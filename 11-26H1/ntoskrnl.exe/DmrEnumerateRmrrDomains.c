/*
 * XREFs of DmrEnumerateRmrrDomains
 * Callers:
 *     HalpIvtProcessDrhdEntry
 * Callees:
 *     DmrCheckPathMatch
 *     DmrFindDrhdForDeviceScope
 *     DmrFreeRmrrTree
 *     DmrGetNextDeviceScope
 *     DmrGetNextRemappingStructure
 *     DmrpRmrrTreeAddNewScope
 *     DmrpRmrrTreeAddRegionToDevice
 */

__int64 __fastcall DmrEnumerateRmrrDomains(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  _QWORD **v3; // r15
  __int64 v4; // rdi
  __int64 v6; // rdx
  _WORD *NextRemappingStructure; // rax
  unsigned __int64 v8; // r11
  _WORD *v9; // rbx
  unsigned __int64 v10; // r13
  unsigned __int64 i; // r8
  char *NextDeviceScope; // rax
  char *v13; // rsi
  unsigned __int64 DrhdForDeviceScope; // rax
  __int16 v15; // r12
  _QWORD *v16; // rdi
  _QWORD *v17; // rax
  __int64 v18; // rbp
  int v19; // edi

  v3 = (_QWORD **)(a3 + 8);
  v4 = a2;
  *(_QWORD *)(a3 + 16) = a3 + 8;
  *(_QWORD *)(a3 + 8) = a3 + 8;
  *(_DWORD *)a3 = 0;
  v6 = 0LL;
  while ( 1 )
  {
    NextRemappingStructure = (_WORD *)DmrGetNextRemappingStructure(a1, v6);
    v9 = NextRemappingStructure;
    if ( !NextRemappingStructure )
    {
      break;
    }
    if ( *NextRemappingStructure == 1 )
    {
      v10 = (unsigned __int64)NextRemappingStructure + (unsigned __int16)NextRemappingStructure[1];
      for ( i = 0LL; ; i = (unsigned __int64)v13 )
      {
        NextDeviceScope = (char *)DmrGetNextDeviceScope((unsigned __int64)(v9 + 12), v10, i);
        v13 = NextDeviceScope;
        if ( !NextDeviceScope )
        {
          break;
        }
        if ( *NextDeviceScope == 1
          && (!v4
           || (DrhdForDeviceScope = DmrFindDrhdForDeviceScope(v8, v9[3], NextDeviceScope)) != 0
           && DrhdForDeviceScope + 4 == v4) )
        {
          v15 = v9[3];
          v16 = *v3;
          while ( v16 != v3 )
          {
            v17 = v16;
            v18 = (__int64)v16;
            v16 = (_QWORD *)*v16;
            if ( *((_WORD *)v17 + 16) == v15 && *((_BYTE *)v17 + 34) == 1 && DmrCheckPathMatch(v13, (char *)v17 + 34) )
            {
              goto LABEL_17;
            }
          }
          v18 = DmrpRmrrTreeAddNewScope(a3, v15, (unsigned __int8 *)v13);
          if ( !v18 )
          {
            v19 = -1073741670;
            goto LABEL_22;
          }
LABEL_17:
          v19 = DmrpRmrrTreeAddRegionToDevice(v18, *((_QWORD *)v9 + 1), *((_QWORD *)v9 + 2));
          if ( v19 >= 0 )
          {
            v4 = a2;
            continue;
          }
LABEL_22:
          DmrFreeRmrrTree(a3);
          return (unsigned int)v19;
        }
      }
    }
    v6 = (__int64)v9;
    a1 = v8;
  }
  return 0;
}

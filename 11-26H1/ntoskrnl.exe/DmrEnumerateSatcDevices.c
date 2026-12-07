/*
 * XREFs of DmrEnumerateSatcDevices
 * Callers:
 *     HalpIvtProcessDmarTable
 * Callees:
 *     DmrGetNextDeviceScope
 *     DmrGetNextRemappingStructure
 *     ExtEnvAllocateMemory
 */

unsigned __int64 __fastcall DmrEnumerateSatcDevices(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax
  __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r8
  _BYTE *NextDeviceScope; // rax
  _BYTE *v8; // rdi
  __int64 v9; // rcx
  __int16 v10; // si
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  for ( result = DmrGetNextRemappingStructure(a1, 0LL); ; result = DmrGetNextRemappingStructure(a1, v4) )
  {
    v4 = result;
    if ( !result )
    {
      break;
    }
    if ( *(_WORD *)result == 5 )
    {
      v5 = result + *(unsigned __int16 *)(result + 2);
      v6 = 0LL;
      while ( 2 )
      {
        NextDeviceScope = (_BYTE *)DmrGetNextDeviceScope(v4 + 8, v5, v6);
        v8 = NextDeviceScope;
        if ( NextDeviceScope )
        {
          if ( *NextDeviceScope != 1 || NextDeviceScope[1] != 8 )
          {
            return 3221225659LL;
          }
          v9 = HalpIommuAtsDeviceList;
          v10 = (unsigned __int8)NextDeviceScope[7] | (unsigned __int16)(8
                                                                       * ((unsigned __int8)NextDeviceScope[6] | (unsigned __int16)(32 * (unsigned __int8)NextDeviceScope[5])));
          while ( (__int64 *)v9 != &HalpIommuAtsDeviceList )
          {
            if ( *(_WORD *)(v9 + 24) == *(_WORD *)(v4 + 6) && *(_WORD *)(v9 + 28) == v10 )
            {
              goto LABEL_16;
            }
            v9 = *(_QWORD *)v9;
          }
          v13 = 0LL;
          ExtEnvAllocateMemory(v9, 0x30u, &v13);
          v11 = v13;
          if ( v13 )
          {
            *(_DWORD *)(v13 + 16) = 1;
            *(_WORD *)(v11 + 28) = v10;
            *(_WORD *)(v11 + 24) = *(_WORD *)(v4 + 6);
            *(_DWORD *)(v11 + 40) = *(unsigned __int8 *)(v4 + 4);
            v12 = (__int64 *)qword_140FBBF18;
            if ( *(__int64 **)qword_140FBBF18 != &HalpIommuAtsDeviceList )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v11 = &HalpIommuAtsDeviceList;
            *(_QWORD *)(v11 + 8) = v12;
            *v12 = v11;
            qword_140FBBF18 = v11;
LABEL_16:
            v6 = (unsigned __int64)v8;
            continue;
          }
          return 3221225626LL;
        }
        break;
      }
    }
  }
  return result;
}

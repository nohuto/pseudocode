/*
 * XREFs of HvHiveStartFileBacked
 * Callers:
 *     CmpCreateHive
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpTraceHiveMountStart
 *     CmpTraceHiveMountStop
 *     HvLoadHive
 *     HvMarkBaseBlockDirty
 *     HvpFillFileName
 *     HvpHeaderCheckSum
 *     memset_0
 *     SetFailureLocation
 */

__int64 __fastcall HvHiveStartFileBacked(
        ULONG_PTR a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        int a6,
        int a7,
        unsigned __int16 *a8,
        int a9,
        _OWORD *a10,
        _OWORD *a11,
        _BYTE *a12,
        _DWORD *a13,
        __int64 a14)
{
  unsigned int v15; // esi
  int v16; // eax
  int Hive; // edi
  void *v19; // rax
  __int64 v20; // rdi
  int v21; // esi
  int v22; // eax

  if ( *(_DWORD *)a1 != -1092567328 || (a3 & 0xF5617EEC) != 0 || a4 > 2 || (unsigned int)(a6 - 1) > 7 )
  {
    __fastfail(5u);
  }
  v15 = a3 & 0xFFFDFFFF;
  if ( !(_BYTE)a2 )
  {
    v15 = a3;
  }
  *(_DWORD *)(a1 + 160) = v15;
  if ( a5 )
  {
    *(_QWORD *)(a1 + 24) = *a5;
    *(_QWORD *)(a1 + 32) = a5[1];
    *(_QWORD *)(a1 + 40) = a5[3];
    *(_QWORD *)(a1 + 48) = a5[4];
  }
  if ( a4 )
  {
    v16 = 4;
    if ( a4 == 1 )
    {
      v16 = 1;
    }
    *(_DWORD *)(a1 + 168) = v16;
  }
  else
  {
    *(_DWORD *)(a1 + 168) = 0;
  }
  *(_DWORD *)(a1 + 132) = 4096;
  *(_QWORD *)(a1 + 8) = HvpGetCellPaged;
  *(_DWORD *)(a1 + 136) = a6;
  *(_QWORD *)(a1 + 16) = HvpReleaseCellPaged;
  *(_DWORD *)(a1 + 216) = 2;
  if ( (_BYTE)a2 )
  {
    LOBYTE(a2) = 1;
    v19 = (void *)guard_dispatch_icall_no_overrides(*(unsigned int *)(a1 + 132), a2, 825314627LL);
    v20 = (__int64)v19;
    if ( !v19 )
    {
      Hive = -1073741670;
      SetFailureLocation(a14, 0, 24, -1073741670, 16);
      return (unsigned int)Hive;
    }
    memset_0(v19, 0, *(unsigned int *)(a1 + 132));
    *(_DWORD *)v20 = 1718052210;
    *(_DWORD *)(v20 + 4) = 1;
    *(_DWORD *)(v20 + 8) = 1;
    *(_DWORD *)(v20 + 28) = 0;
    *(_DWORD *)(v20 + 32) = 1;
    *(_DWORD *)(v20 + 36) = -1;
    *(_DWORD *)(v20 + 40) = 0;
    *(_DWORD *)(v20 + 44) = 1;
    HvpFillFileName(v20, a8);
    *(_DWORD *)(v20 + 144) = 0;
    v21 = v15 & 0x80000;
    if ( v21 )
    {
      *(_DWORD *)(v20 + 144) = 2;
    }
    *(_DWORD *)(v20 + 20) = 1;
    v22 = v21 != 0 ? 6 : 3;
    *(_DWORD *)(v20 + 24) = v22;
    *(_DWORD *)(a1 + 220) = v22;
    *(_DWORD *)(v20 + 164) = 1836346738;
    *(_QWORD *)(v20 + 12) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( a10 )
    {
      *(_OWORD *)(v20 + 112) = *a10;
      *(_OWORD *)(v20 + 128) = *a10;
    }
    if ( a11 )
    {
      *(_OWORD *)(v20 + 148) = *a11;
    }
    *(_DWORD *)(v20 + 508) = HvpHeaderCheckSum(v20);
    *(_QWORD *)(a1 + 64) = v20;
    *(_DWORD *)(a1 + 184) = 1;
    *(_DWORD *)(a1 + 172) = 1;
    *(_DWORD *)(a1 + 176) = 1;
    *(_BYTE *)(a1 + 194) = 1;
    if ( a13 )
    {
      *a13 = 825314627;
    }
  }
  else
  {
    CmpTraceHiveMountStart();
    Hive = HvLoadHive(a1, (__int64)&CmpRegistryProcess, a9, a14);
    CmpTraceHiveMountStop(Hive);
    if ( Hive < 0 )
    {
      SetFailureLocation(a14, 0, 24, Hive, 64);
      return (unsigned int)Hive;
    }
    if ( Hive == 1073741833 && a12 )
    {
      *a12 = 1;
    }
    if ( a13 )
    {
      *a13 = 825445699;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 144LL) & 1) != 0 )
    {
      HvMarkBaseBlockDirty(a1);
      if ( a12 )
      {
        *a12 = 1;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 144LL) &= ~1u;
    }
    HvpFillFileName(*(_QWORD *)(a1 + 64), a8);
  }
  return 0;
}

/*
 * XREFs of MiInsertProtectedStandbyPage
 * Callers:
 *     MiHardFaultPageRelease
 *     MiPfnShareCountIsZero
 *     MiWalkImageReleasePage
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAddPageToInsertList
 *     MiGetPfnSlabType
 *     MiInsertPagesInList
 *     MiPfnReferenceCountIsZero
 */

void __fastcall MiInsertProtectedStandbyPage(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // r8
  _QWORD v5[3]; // [rsp+20h] [rbp-98h] BYREF
  int v6; // [rsp+3Ch] [rbp-7Ch]
  int v7; // [rsp+40h] [rbp-78h]
  __int64 v8; // [rsp+78h] [rbp-40h]
  int v9; // [rsp+90h] [rbp-28h]

  memset_0(v5, 0, 0x78uLL);
  v4 = (a2 + 0x220000000000LL) / 48;
  if ( (*(_QWORD *)(a2 + 40) & 0x20000000000000LL) != 0
    || (unsigned int)MiGetPfnSlabType(a2) != 9
    || !a1
    || (*(_BYTE *)(a2 + 35) & 0x10) != 0
    || (*(_DWORD *)(a2 + 32) & 0x40000000) != 0
    || ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FF) != ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FF)
    || (*(_DWORD *)(a2 + 32) & 0x7000000u) >= 0x5000000 )
  {
    MiPfnReferenceCountIsZero(a2, v4);
  }
  else
  {
    v5[2] = 0LL;
    v6 = 0;
    v5[0] = 0x3FFFFFFFFFLL;
    v5[1] = 0x3FFFFFFFFFLL;
    v7 = 0;
    v9 = 3;
    v8 = a1;
    MiAddPageToInsertList((__int64)v5, 0LL, v4);
    MiInsertPagesInList(v5);
  }
}

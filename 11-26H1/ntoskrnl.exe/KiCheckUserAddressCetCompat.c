/*
 * XREFs of KiCheckUserAddressCetCompat
 * Callers:
 *     KiProcessControlProtection
 * Callees:
 *     MmGetImageInformation
 *     RtlFindDynamicEnforcedAddressInRanges
 */

bool __fastcall KiCheckUserAddressCetCompat(__int64 a1, const void *a2)
{
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9
  char v6; // di
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  v9 = 0;
  v8[0] = 0LL;
  v6 = 1;
  if ( (int)MmGetImageInformation(a2, &v10, v8, &v9) < 0
    || !v10
    || !v8[0]
    || (v9 & 1) == 0 && v10 != *(_QWORD *)(a1 + 688) )
  {
    return RtlFindDynamicEnforcedAddressInRanges((_QWORD **)(a1 + 1936), (__int64)a2, v4, v5);
  }
  return v6;
}

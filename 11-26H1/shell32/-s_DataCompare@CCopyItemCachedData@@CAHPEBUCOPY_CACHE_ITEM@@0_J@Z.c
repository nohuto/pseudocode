/*
 * XREFs of ?s_DataCompare@CCopyItemCachedData@@CAHPEBUCOPY_CACHE_ITEM@@0_J@Z @ 0x18034DF5C
 * Callers:
 *     ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z @ 0x1801E9DA4 (-Search@-$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCopyItemCachedData::s_DataCompare(
        const struct COPY_CACHE_ITEM *a1,
        const struct COPY_CACHE_ITEM *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)a2;
  v7 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned int *))(*(_QWORD *)v2 + 56LL))(
         v2,
         v3,
         0x10000000LL,
         &v7);
  v5 = v7;
  if ( v4 < 0 )
    return 1;
  return v5;
}

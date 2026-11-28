/*
 * XREFs of SHBreakText @ 0x1804FED14
 * Callers:
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x1802A34DC (-MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x180460044 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x180519CF0 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetCachedWordBreakerFromLCID @ 0x1804FEC08 (GetCachedWordBreakerFromLCID.c)
 */

__int64 __fastcall SHBreakText(const struct _GUID *a1, __int64 a2, __int64 a3)
{
  int CachedWordBreakerFromLCID; // esi
  __int64 v7; // [rsp+68h] [rbp+20h]

  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(a1, a2, a3);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(
                                  v7,
                                  a2,
                                  a3,
                                  0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)CachedWordBreakerFromLCID;
}

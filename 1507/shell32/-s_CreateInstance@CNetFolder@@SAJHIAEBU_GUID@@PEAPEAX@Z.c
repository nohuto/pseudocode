/*
 * XREFs of ?s_CreateInstance@CNetFolder@@SAJHIAEBU_GUID@@PEAPEAX@Z @ 0x180307DE0
 * Callers:
 *     ?s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z @ 0x180307CCC (-s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z.c)
 *     CNetwork_CreateInstance @ 0x180307F20 (CNetwork_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CNetFolder@@QEAA@HI@Z @ 0x1803014B0 (--0CNetFolder@@QEAA@HI@Z.c)
 *     ?_IsInnerRequired@CNetFolder@@AEAAHXZ @ 0x180305FB0 (-_IsInnerRequired@CNetFolder@@AEAAHXZ.c)
 */

__int64 __fastcall CNetFolder::s_CreateInstance(int a1, int a2, const struct _GUID *a3, void **a4)
{
  CNetFolder *v8; // rax
  CNetFolder *v9; // rsi
  int Instance; // ebp

  *a4 = 0LL;
  v8 = (CNetFolder *)DirectUI::HAllocAndZero((DirectUI *)0xE8);
  if ( v8 )
    v9 = CNetFolder::CNetFolder(v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    Instance = 0;
    if ( CNetFolder::_IsInnerRequired(v9) )
      Instance = CRegFolder_CreateInstance(
                   (char *)v9 + 48,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   (char *)v9 + 136);
    if ( Instance >= 0 )
      Instance = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v9 + 3))(
                   *((_QWORD *)v9 + 3),
                   a3,
                   a4);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 3) + 16LL))(*((_QWORD *)v9 + 3));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}

/*
 * XREFs of SHWriteClassesOfCategories @ 0x180290C80
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CComCatCacheTask@@QEAA@XZ @ 0x18028FC1C (--0CComCatCacheTask@@QEAA@XZ.c)
 *     ?Go@CComCatCacheTask@@QEAAJXZ @ 0x18028FDB8 (-Go@CComCatCacheTask@@QEAAJXZ.c)
 *     ?Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z @ 0x18028FE84 (-Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x180290760 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 */

__int64 __fastcall SHWriteClassesOfCategories(
        unsigned int a1,
        struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        int a5,
        int a6,
        HANDLE hEvent)
{
  int v11; // esi
  CComCatCacheTask *v12; // rax
  CComCatCacheTask *v13; // rdi

  if ( a6 )
  {
    v11 = _WriteClassesOfCategories(a1, a2, a3, a4, a5);
    if ( hEvent )
      SetEvent(hEvent);
  }
  else
  {
    v12 = (CComCatCacheTask *)DirectUI::HAllocAndZero((DirectUI *)0x70);
    if ( v12 )
      v13 = CComCatCacheTask::CComCatCacheTask(v12);
    else
      v13 = 0LL;
    if ( v13 )
    {
      v11 = CComCatCacheTask::Initialize(v13, a1, a2, a3, a4, a5, hEvent);
      if ( v11 >= 0 )
        v11 = CComCatCacheTask::Go(v13);
      (*(void (__fastcall **)(CComCatCacheTask *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v11;
}

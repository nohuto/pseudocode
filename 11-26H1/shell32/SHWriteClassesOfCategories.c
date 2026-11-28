/*
 * XREFs of SHWriteClassesOfCategories @ 0x180180350
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z @ 0x180180450 (-Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_574c3c783637071ad914655338e7d31d___ @ 0x18018059C (Windows--Internal--ComTaskPool--QueueTask__lambda_574c3c783637071ad914655338e7d31d___.c)
 *     ??$make_shared@VCComCatCacheTask@@$$V@std@@YA?AV?$shared_ptr@VCComCatCacheTask@@@0@XZ @ 0x180228E60 (--$make_shared@VCComCatCacheTask@@$$V@std@@YA-AV-$shared_ptr@VCComCatCacheTask@@@0@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18035AE90 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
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
  int v11; // eax
  __int64 v12; // rcx
  std::_Ref_count_base *v13; // rbx
  unsigned int v14; // edi
  CComCatCacheTask *v16[2]; // [rsp+40h] [rbp-48h] BYREF

  if ( a6 )
  {
    v14 = _WriteClassesOfCategories(a1, a2, a3, a4, a5);
    if ( hEvent )
      SetEvent(hEvent);
  }
  else
  {
    std::make_shared<CComCatCacheTask,>(v16);
    v11 = CComCatCacheTask::Initialize(v16[0], a1, a2, a3, a4, a5, hEvent);
    v13 = v16[1];
    v14 = v11;
    if ( v11 >= 0 )
    {
      if ( v16[1] )
        _InterlockedIncrement((volatile signed __int32 *)v16[1] + 2);
      Windows::Internal::ComTaskPool::QueueTask__lambda_574c3c783637071ad914655338e7d31d___(v12, v16);
      if ( v16[1] )
        std::_Ref_count_base::_Decref(v16[1]);
    }
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
  }
  return v14;
}

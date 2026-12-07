/*
 * XREFs of ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z
 * Callers:
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemThumbnail::_SyncPrefetch(CItemThumbnail *this, int a2, int a3)
{
  int PrefetchTask; // ebx
  struct IFrameWorkItem *v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  PrefetchTask = CItemThumbnail::GetPrefetchTask(this, a2, a3, 0LL, &v5);
  if ( PrefetchTask >= 0 )
  {
    PrefetchTask = (*(__int64 (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v5 + 24LL))(v5);
    if ( PrefetchTask >= 0 )
    {
      PrefetchTask = (*(__int64 (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v5 + 48LL))(v5);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
  return (unsigned int)PrefetchTask;
}

/*
 * XREFs of ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z
 * Callers:
 *     ?SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPreviewThumbnailInner::_ConnectToView(CPreviewThumbnailInner *this, int a2)
{
  HRESULT v3; // esi
  IUnknown *v5; // rbx
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v7 = 0LL;
    v3 = IUnknown_QueryService(
           *((IUnknown **)this + 27),
           &IID_IFolderView,
           &GUID_000214e3_0000_0000_c000_000000000046,
           &v7);
    if ( v3 >= 0 )
    {
      punkTarget = 0LL;
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v7 + 120LL))(
             v7,
             0LL,
             &GUID_00020400_0000_0000_c000_000000000046,
             &punkTarget);
      if ( v3 >= 0 )
      {
        v3 = ConnectToConnectionPoint(
               (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
               &DIID_DShellFolderViewEvents,
               1,
               punkTarget,
               (DWORD *)this + 79,
               0LL);
        if ( v3 >= 0 )
        {
          IUnknown_Set((IUnknown **)this + 40, punkTarget);
        }
      }
      if ( punkTarget )
      {
        ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      }
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    v5 = (IUnknown *)((char *)this + 320);
    v3 = ConnectToConnectionPoint(
           (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 40),
           (DWORD *)this + 79,
           0LL);
    SafeRelease<IUpdatableItemSet>(v5);
    v5->lpVtbl = 0LL;
  }
  return (unsigned int)v3;
}

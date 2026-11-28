/*
 * XREFs of ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x180193C80
 * Callers:
 *     ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x180193950 (-SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ViewControl::_ConnectToView(ViewControl *this, BOOL a2)
{
  IUnknown *v4; // rcx
  HRESULT v5; // ebp
  __int64 *v6; // rbx
  _DWORD *v7; // rdi
  IUnknown *punkTarget; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  if ( a2 )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 27);
    ppvOut = 0LL;
    v5 = IUnknown_QueryService(v4, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
    if ( v5 >= 0 )
    {
      punkTarget = 0LL;
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             0LL,
             &GUID_00020400_0000_0000_c000_000000000046,
             &punkTarget);
      if ( v5 >= 0 )
      {
        v5 = ConnectToConnectionPoint(
               (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
               &DIID_DShellFolderViewEvents,
               a2,
               punkTarget,
               (DWORD *)this + 60,
               0LL);
        if ( v5 >= 0 )
          IUnknown_Set((IUnknown **)this + 31, punkTarget);
        ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    v6 = (__int64 *)((char *)this + 248);
    v7 = (_DWORD *)((char *)this + 240);
    v5 = ConnectToConnectionPoint(
           (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 31),
           (DWORD *)this + 60,
           0LL);
    SafeRelease<IUpdatableItemSet>(v6);
    *v7 = 0;
  }
  return (unsigned int)v5;
}

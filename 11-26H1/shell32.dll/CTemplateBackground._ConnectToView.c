/*
 * XREFs of ?_ConnectToView@CTemplateBackground@@AEAAJH@Z
 * Callers:
 *     ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTemplateBackground::_ConnectToView(CTemplateBackground *this, BOOL a2)
{
  IUnknown *v4; // rbx
  HRESULT v5; // esi
  IUnknown *v7; // rcx
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v7 = (IUnknown *)*((_QWORD *)this + 27);
    ppvOut = 0LL;
    v5 = IUnknown_QueryService(v7, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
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
               (IUnknown *)(((unsigned __int64)this + 232) & -(__int64)(this != 0LL)),
               &DIID_DShellFolderViewEvents,
               a2,
               punkTarget,
               (DWORD *)this + 60,
               0LL);
        if ( v5 >= 0 )
        {
          IUnknown_Set((IUnknown **)this + 31, (IUnknown *)ppvOut);
          IUnknown_Set((IUnknown **)this + 32, punkTarget);
        }
        ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    v4 = (IUnknown *)((char *)this + 256);
    v5 = ConnectToConnectionPoint(
           (IUnknown *)(((unsigned __int64)this + 232) & -(__int64)(this != 0LL)),
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 32),
           (DWORD *)this + 60,
           0LL);
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 31);
    SafeRelease<IUpdatableItemSet>(v4);
  }
  return (unsigned int)v5;
}

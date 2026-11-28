/*
 * XREFs of ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1801809D0
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180071C80 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x1803B24B0 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 * Callees:
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18006E4C4 (-_SaveExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x180180AE4 (-_ConnectToView@CProperTreeHost@@AEAAJH@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistorySettings@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035B560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearch.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeHost::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown **v2; // rbx
  IUnknown *v5; // rcx
  _QWORD *v6; // rbx
  __int64 v8; // rcx

  v2 = this + 16;
  IUnknown_Set(this + 16, a2);
  CProperTreeHost::_ConnectToView((CProperTreeHost *)(this - 40), a2 != 0LL);
  v5 = *v2;
  v6 = this + 17;
  if ( v5 )
  {
    if ( IUnknown_QueryService(
           v5,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
           (void **)this + 17) >= 0 )
      (*(void (__fastcall **)(_QWORD, GUID *, unsigned __int64, char *))(*(_QWORD *)*v6 + 24LL))(
        *v6,
        &IID_INameSpaceTreeControl,
        (unsigned __int64)(this + 7) & -(__int64)(this != (IUnknown **)320),
        (char *)this + 116);
  }
  else
  {
    if ( *v6 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 32LL))(*v6, *((unsigned int *)this + 29));
      v8 = *v6;
      *v6 = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( this[21] )
    {
      this[21] = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release();
    }
    CProperTreeHost::_SaveExpandedState((CProperTreeHost *)(this - 40));
  }
  IUnknown_SetSite(this[12], a2);
  return 0LL;
}

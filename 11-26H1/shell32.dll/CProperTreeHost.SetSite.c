/*
 * XREFs of ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_ConnectToView@CProperTreeHost@@AEAAJH@Z
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistorySettings@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProperTreeHost::SetSite(CProperTreeHost *this, struct IUnknown *a2)
{
  IUnknown **v2; // rbx
  volatile int *v5; // rdx
  IUnknown *v6; // rcx
  _QWORD *v7; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx

  v2 = (IUnknown **)((char *)this + 128);
  IUnknown_Set((IUnknown **)this + 16, a2);
  CProperTreeHost::_ConnectToView((CProperTreeHost *)((char *)this - 320), a2 != 0LL);
  v6 = *v2;
  v7 = (_QWORD *)((char *)this + 136);
  if ( v6 )
  {
    if ( IUnknown_QueryService(
           v6,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
           (void **)this + 17) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, GUID *, unsigned __int64, char *))(*(_QWORD *)*v7 + 24LL))(
        *v7,
        &IID_INameSpaceTreeControl,
        ((unsigned __int64)this + 56) & -(__int64)(this != (CProperTreeHost *)320),
        (char *)this + 116);
    }
  }
  else
  {
    if ( *v7 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v7 + 32LL))(*v7, *((unsigned int *)this + 29));
      v10 = *v7;
      *v7 = 0LL;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    v9 = *((_QWORD *)this + 21);
    if ( v9 )
    {
      *((_QWORD *)this + 21) = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release(
        v9,
        v5);
    }
    CProperTreeHost::_SaveExpandedState((CProperTreeHost *)((char *)this - 320));
  }
  IUnknown_SetSite(*((IUnknown **)this + 12), a2);
  return 0LL;
}

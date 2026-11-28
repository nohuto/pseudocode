/*
 * XREFs of ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C4814
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C3994 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1801CE390 (-_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_InitRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v4; // edi
  UINT v5; // r8d
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF
  int v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+34h] [rbp-34h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF
  DirectUI::Element *v11; // [rsp+40h] [rbp-28h]
  unsigned int v12; // [rsp+48h] [rbp-20h] BYREF

  v11 = this;
  v12 = 0;
  DirectUI::Element::StartDefer(this, &v12);
  DirectUI::Element::RemoveLocalValue(
    this,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  DirectUI::Element::RemoveLocalValue(
    this,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 27),
         &IID_IFolderView,
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) >= 0 )
  {
    v4 = 1;
    v8 = 0;
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 1LL, &v8) >= 0 && !v8 )
    {
      v6 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
             ppvOut,
             &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
             &v6) >= 0 )
      {
        v9 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v9) >= 0 && (v9 & 2) != 0 )
        {
          v10 = 0;
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 32LL))(v6, &v10) >= 0 )
          {
            if ( v10 == *((_DWORD *)this + 90) )
              v4 = 0;
            else
              *((_DWORD *)this + 90) = v10;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( !v4 )
    {
      if ( *((_DWORD *)this + 91) && a2 && !*((_DWORD *)this + 92) )
        SetTimer(*((HWND *)this + 33), 1uLL, 0, 0LL);
      goto LABEL_11;
    }
  }
  if ( !a2 )
  {
LABEL_15:
    v5 = 100;
LABEL_16:
    SetTimer(*((HWND *)this + 33), 1uLL, v5, 0LL);
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 91) )
  {
    v5 = 20;
    if ( !*((_DWORD *)this + 92) )
      goto LABEL_16;
    goto LABEL_15;
  }
  PostMessageW(*((HWND *)this + 33), 0x113u, 1uLL, 0LL);
LABEL_17:
  if ( !*((_DWORD *)this + 91) )
  {
    *((_DWORD *)this + 91) = 1;
    CCommandModuleInner::_StartRefreshEvent(this);
  }
LABEL_11:
  if ( v12 )
    DirectUI::Element::EndDefer(v11, v12);
}

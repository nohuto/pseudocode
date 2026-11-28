/*
 * XREFs of ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x18007BBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x18007BD40 (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18007BEB4 (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiInput::SetSite(CEdgeUiInput *this, struct IUnknown *a2)
{
  __int64 v4; // rax
  char v5; // si
  __int64 v6; // rcx
  unsigned int v8; // eax
  IUnknown **v9; // rdi
  __int64 v10; // rdx
  int Instance; // eax
  HWND v12; // rcx
  IUnknown *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 2);
  if ( !v4 && a2 )
  {
    v5 = 1;
    goto LABEL_3;
  }
  v5 = 0;
  if ( a2 || !v4 )
  {
LABEL_3:
    if ( !v5 )
      return 0LL;
    goto LABEL_4;
  }
  v12 = (HWND)*((_QWORD *)this + 18);
  if ( v12 )
  {
    DestroyWindow(v12);
    *((_QWORD *)this + 18) = 0LL;
    v13 = (IUnknown *)*((_QWORD *)this + 15);
    if ( v13 )
      IUnknown_SetSite(v13, 0LL);
  }
LABEL_4:
  if ( *((struct IUnknown **)this + 2) != a2 )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    v6 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a2;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 )
  {
    CEdgeUiInput::_CreateInputWindow(this);
    v8 = *((_DWORD *)this + 34);
    if ( v8 == 3 || v8 <= 2 )
    {
      v9 = (IUnknown **)((char *)this + 120);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
      Instance = EdgeUiHint_CreateInstance(*((unsigned int *)this + 34), v10, (char *)this + 120);
      if ( Instance < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF6,
          (int)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
          (const char *)(unsigned int)Instance);
      if ( *v9 )
        IUnknown_SetSite(*v9, (IUnknown *)this);
    }
  }
  return 0LL;
}

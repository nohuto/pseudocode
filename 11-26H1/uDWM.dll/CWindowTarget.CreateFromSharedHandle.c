/*
 * XREFs of ?CreateFromSharedHandle@CWindowTarget@@SAJPEAXPEAPEAV1@@Z
 * Callers:
 *     ?CreateWindowTarget@CTopLevelWindow@@QEAAJPEAX@Z
 * Callees:
 *     ??0CWindowTarget@@IEAA@XZ
 *     ??2CWindowTarget@@KAPEAX_K@Z
 *     ?Attach@?$ComPtr@VCWindowTarget@@@WRL@Microsoft@@QEAAXPEAVCWindowTarget@@@Z
 *     ?InitializeFromSharedHandle@CVisual@@MEAAJPEAX@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowTarget::CreateFromSharedHandle(__int64 a1, struct CWindowTarget **a2)
{
  CWindowTarget *v4; // rax
  CWindowTarget *v5; // rbx
  __int64 v6; // rdx
  CVisual *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CVisual *v14; // [rsp+40h] [rbp+18h] BYREF
  CWindowTarget *v15; // [rsp+48h] [rbp+20h]

  v14 = 0LL;
  v4 = (CWindowTarget *)CWindowTarget::operator new();
  v5 = v4;
  v15 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x88uLL);
    v4 = CWindowTarget::CWindowTarget(v5);
  }
  Microsoft::WRL::ComPtr<CWindowTarget>::Attach(&v14, v4);
  v6 = a1;
  v7 = v14;
  v10 = CVisual::InitializeFromSharedHandle((struct CVisualProxy **)v14, v6, v8, v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v14 = 0LL;
    *a2 = v7;
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      41LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowtarget.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v14);
  return v11;
}

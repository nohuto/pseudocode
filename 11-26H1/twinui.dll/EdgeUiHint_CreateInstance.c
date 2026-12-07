/*
 * XREFs of ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$Make@VEdgeUiHint@@AEAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEdgeUiHint@@@12@AEAW4EDGEUI_INDEX@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EdgeUiHint_CreateInstance(int a1, volatile signed __int32 *a2, _QWORD *a3)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v9 = a1;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<EdgeUiHint,enum EDGEUI_INDEX &>(&v10, &v9);
  v4 = v10;
  if ( v10 )
  {
    *a3 = v10 + 6;
    (*(void (**)(void))(*((_QWORD *)v4 + 3) + 8LL))();
    v5 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Release(v5);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      633LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
      (const char *)0x8007000ELL);
    v7 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Release(v7);
    }
    return 2147942414LL;
  }
}

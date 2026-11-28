/*
 * XREFs of ?GetHint@CEdgeUiInput@@UEAAJPEAPEAUIEdgeUiHint@@@Z @ 0x1800A1BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CEdgeUiInput::GetHint(CEdgeUiInput *this, struct IEdgeUiHint **a2)
{
  struct IEdgeUiHint **v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct IEdgeUiHint **)((char *)this + 96);
  *a2 = 0LL;
  if ( *((_QWORD *)this + 12) )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 12);
    *a2 = *v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x300,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}

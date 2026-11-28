/*
 * XREFs of ?GetProvider@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18028F890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::GetProvider(
        CFileSavePickerActivatedEventArgs *this,
        struct IUnknown **a2)
{
  struct IUnknown **v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct IUnknown **)((char *)this + 80);
  *a2 = 0LL;
  if ( *((_QWORD *)this + 10) )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 10);
    *a2 = *v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC,
      (int)"shell\\twinui\\picker\\apptoapp\\FileSavePickerUI.h",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}

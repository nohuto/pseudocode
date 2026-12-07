/*
 * XREFs of ?GetProvider@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
      172LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\FileSavePickerUI.h",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}

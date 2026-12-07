/*
 * XREFs of ?SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
        HSTRING *newString,
        HSTRING string)
{
  HRESULT v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = WindowsDeleteString(*newString);
  if ( v4 < 0 )
  {
    v5 = 154LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\softlanding\\lib\\WindowsTipPresenter.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = WindowsDuplicateString(string, newString);
  if ( v4 < 0 )
  {
    v5 = 155LL;
    goto LABEL_3;
  }
  return 0LL;
}

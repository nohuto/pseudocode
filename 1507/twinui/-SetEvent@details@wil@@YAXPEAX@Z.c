/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1804F3290
 * Callers:
 *     ?_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x1804F36F0 (-_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inte.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BF988 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 1080LL, (__int64)"internal\\sdk\\inc\\wil\\resource.h", v2);
    __debugbreak();
  }
}

/*
 * XREFs of wil::RunWhenComplete_IUnknown_IInspectable____lambda_1e9c5a6bd2abe7350e189927b7debfec__IInspectable___
 * Callers:
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_1e9c5a6bd2abe7350e189927b7debfec___
 */

__int64 __fastcall wil::RunWhenComplete_IUnknown_IInspectable____lambda_1e9c5a6bd2abe7350e189927b7debfec__IInspectable___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_1e9c5a6bd2abe7350e189927b7debfec___(
             a1,
             a2);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1723LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)result,
      v3);
  }
  return result;
}

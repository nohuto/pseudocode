/*
 * XREFs of ?ReportViewDragGesture@?$produce@UEdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@UIEdgeAnimationRelationshipManager@34567@@impl@winrt@@UEAAHHHUstruct_WindowsUdk_UI_Input_GestureAnimationData@23@UPoint@Foundation@Windows@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportViewDragGesture@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXW4EdgeLocation@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager,winrt::Windows::Internal::Shell::Animations::IEdgeAnimationRelationshipManager>::ReportViewDragGesture(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rcx
  __int64 result; // rax
  _DWORD v7[6]; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  v5 = (a1 - 16) & -(__int64)(a1 != 0);
  try
  {
    winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::ReportViewDragGesture(
      v5,
      a2,
      &v8,
      a4,
      a5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(v7);
  }
  return result;
}

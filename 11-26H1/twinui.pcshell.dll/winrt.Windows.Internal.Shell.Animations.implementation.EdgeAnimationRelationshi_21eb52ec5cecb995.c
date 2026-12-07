/*
 * XREFs of ?ReportViewDragGesture@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXW4EdgeLocation@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 * Callers:
 *     ?ReportViewDragGesture@?$produce@UEdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@UIEdgeAnimationRelationshipManager@34567@@impl@winrt@@UEAAHHHUstruct_WindowsUdk_UI_Input_GestureAnimationData@23@UPoint@Foundation@Windows@3@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?AnimateViewHelper@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?ClassifyTaskbarEdgeSubZone@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4TaskbarEdgeSubZone@1234567@W4EdgeLocation@34567@AEBUPoint@Foundation@67@@Z
 *     ?get@?$weak_ref@UShellAnimationCoordinator@Animations@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?GetTaskbarEdgeLocation@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4EdgeLocation@34567@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=1
void winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::ReportViewDragGesture(
        __int64 a1,
        int a2,
        _DWORD *a3,
        __int64 a4,
        ...)
{
  __int64 v8; // rbx
  POINT v9; // rcx
  int TaskbarEdgeLocation; // eax
  __int64 v11; // rcx
  bool v12; // zf
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  int v16; // [rsp+70h] [rbp+30h] BYREF
  va_list va; // [rsp+80h] [rbp+40h] BYREF

  va_start(va, a4);
  if ( *a3 == 2 || *a3 == 16 || *a3 == 6 )
  {
    winrt::weak_ref<winrt::Windows::Internal::Shell::Animations::ShellAnimationCoordinator>::get(
      (__int64 *)(a1 + 240),
      &v15);
    v8 = v15;
    if ( v15 )
    {
      if ( *a3 == 2 || *a3 == 6 )
      {
        v16 = 16;
        goto LABEL_19;
      }
      if ( *a3 == 16 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
          && (TaskbarEdgeLocation = winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::GetTaskbarEdgeLocation(v9),
              TaskbarEdgeLocation != 3) )
        {
          if ( a2 != TaskbarEdgeLocation )
          {
            goto LABEL_20;
          }
          v13 = winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::ClassifyTaskbarEdgeSubZone(
                  v11,
                  TaskbarEdgeLocation,
                  (float *)va);
          if ( !v13 )
          {
            goto LABEL_11;
          }
          v12 = v13 == 1;
        }
        else
        {
          if ( a2 == 3 )
          {
LABEL_11:
            v16 = 2;
LABEL_19:
            v14 = v8;
            Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v14);
            winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateViewHelper(
              a1,
              &v14,
              &v16,
              a4,
              (__int64)va);
            goto LABEL_20;
          }
          v12 = a2 == 4;
        }
        if ( v12 )
        {
          v16 = 6;
          goto LABEL_19;
        }
      }
    }
LABEL_20:
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  }
}

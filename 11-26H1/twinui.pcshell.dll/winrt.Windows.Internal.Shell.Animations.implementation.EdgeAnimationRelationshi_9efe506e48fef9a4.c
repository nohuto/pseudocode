/*
 * XREFs of ?AnimateViewsForEdge@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@W4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 * Callers:
 *     ?ReportEdgeGesture@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXW4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?AnimateDefaultEdgeViews@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@W4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?AnimateTaskbarAndCompanion@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?ClassifyTaskbarEdgeSubZone@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4TaskbarEdgeSubZone@1234567@W4EdgeLocation@34567@AEBUPoint@Foundation@67@@Z
 *     ?GetTaskbarEdgeLocation@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4EdgeLocation@34567@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateViewsForEdge(
        __int64 a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2,
        int a3,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **a4,
        __int64 *a5)
{
  int TaskbarEdgeLocation; // edx
  __int64 v10; // rcx
  __int64 *v11; // rdx
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h] BYREF

  TaskbarEdgeLocation = winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::GetTaskbarEdgeLocation((POINT)a1);
  if ( TaskbarEdgeLocation == 3 )
  {
    v13 = *(_QWORD *)a2;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v13);
    v11 = &v13;
LABEL_11:
    winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateDefaultEdgeViews(
      a1,
      (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v11,
      a3,
      a4,
      a5);
    goto LABEL_12;
  }
  if ( (unsigned int)(a3 - 3) > 1 )
  {
    if ( a3 != TaskbarEdgeLocation )
    {
      v14 = *(_QWORD *)a2;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v14);
      v11 = &v14;
      goto LABEL_11;
    }
    v12 = winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::ClassifyTaskbarEdgeSubZone(
            v10,
            TaskbarEdgeLocation,
            (float *)a5);
    if ( !v12 )
    {
      LODWORD(v13) = 2;
      goto LABEL_8;
    }
    if ( v12 == 1 )
    {
      LODWORD(v13) = 6;
LABEL_8:
      v14 = *(_QWORD *)a2;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v14);
      winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateTaskbarAndCompanion(
        a1,
        (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14,
        (int *)&v13,
        a4,
        a5);
    }
  }
LABEL_12:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
}

/*
 * XREFs of ?AnimateDefaultEdgeViews@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@W4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 * Callers:
 *     ?AnimateViewsForEdge@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@W4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 * Callees:
 *     ??$_Find_last@I@?$_Hash@V?$_Umap_traits@IV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBIV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@PEAX@std@@@1@AEBI_K@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 *     ?AnimateViewHelper@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?at@?$unordered_map@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@8@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@@std@@QEAAAEAUShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@AEBW4ShellView@4567@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?SetupTaskbarOffsetTrigger@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXAEBUGestureAnimationData@Input@UI@WindowsUdk@7@W4ShellView@4UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 *     ?Visibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateDefaultEdgeViews(
        __int64 a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2,
        int a3,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **a4,
        __int64 *a5)
{
  int v5; // esi
  __int64 appended; // rax
  __int64 v9; // rcx
  int *v10; // rbx
  int *v11; // r15
  __int64 *v12; // r12
  __int64 *v13; // rax
  char v14; // al
  bool v15; // zf
  __int64 *v16; // rax
  __int64 *v17; // rax
  _QWORD v18[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v19; // [rsp+90h] [rbp+48h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v20; // [rsp+98h] [rbp+50h]
  int v21; // [rsp+A0h] [rbp+58h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **v22; // [rsp+A8h] [rbp+60h]

  v22 = a4;
  v21 = a3;
  v20 = a2;
  v5 = a3;
  appended = std::_Fnv1a_append_bytes(a1, (const unsigned __int8 *const)&v21, 4uLL);
  v9 = std::_Hash<std::_Umap_traits<unsigned int,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::HostProcessData>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::HostProcessData>>>,0>>::_Find_last<unsigned int>(
         (_QWORD *)(a1 + 24),
         v18,
         &v21,
         appended)[1];
  if ( !v9 )
  {
    v9 = *(_QWORD *)(a1 + 32);
  }
  if ( v9 != *(_QWORD *)(a1 + 32) )
  {
    v10 = *(int **)(v9 + 24);
    v11 = *(int **)(v9 + 32);
    if ( v10 != v11 )
    {
      v12 = a5;
      do
      {
        if ( *v10 == 2 || *v10 == 6 )
        {
          LODWORD(v19) = 16;
          v13 = (__int64 *)std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                             (_QWORD *)(a1 + 152),
                             (unsigned __int8 *)&v19);
          if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v13) )
          {
            winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::SetupTaskbarOffsetTrigger(
              a1,
              v22,
              *v10,
              *v12);
            break;
          }
        }
        if ( v5 == 2 )
        {
          v14 = *(_BYTE *)(a1 + 264);
          if ( *v10 == 30 )
          {
            if ( !v14 )
            {
              goto LABEL_21;
            }
LABEL_20:
            v19 = *(_QWORD *)a2;
            Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v19);
            winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateViewHelper(
              a1,
              &v19,
              v10,
              (__int64)v22,
              (__int64)v12);
            goto LABEL_21;
          }
          v15 = v14 == 0;
        }
        else
        {
          if ( v5 )
          {
            goto LABEL_20;
          }
          if ( *v10 != 30 )
          {
            LODWORD(v19) = 30;
            v16 = (__int64 *)std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                               (_QWORD *)(a1 + 152),
                               (unsigned __int8 *)&v19);
            if ( !(unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v16) )
            {
              goto LABEL_21;
            }
            if ( *v10 != 30 )
            {
              goto LABEL_20;
            }
          }
          LODWORD(v19) = 30;
          v17 = (__int64 *)std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                             (_QWORD *)(a1 + 152),
                             (unsigned __int8 *)&v19);
          v15 = (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v17) == 0;
        }
        if ( v15 )
        {
          goto LABEL_20;
        }
LABEL_21:
        ++v10;
        v5 = v21;
      }
      while ( v10 != v11 );
    }
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
}

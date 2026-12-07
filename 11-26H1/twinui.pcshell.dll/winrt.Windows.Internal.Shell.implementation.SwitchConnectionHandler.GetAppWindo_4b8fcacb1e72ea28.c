/*
 * XREFs of ?GetAppWindowRemoteDesktopProperties@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEBA?AUAppWindowRemoteDesktopProperties@3456@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$_Hash@V?$_Umap_traits@Uhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@@std@@@5@$0A@@std@@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetAll@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AV?$unordered_map@Uhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@5@V?$allocator@U?$pair@$$CBUhstring@winrt@@U?$com_ptr@UIVirtualDesktop@@@2@@std@@@5@@std@@XZ
 *     ?GetRemoteSystem@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSystem@3456@AEBUhstring@6@@Z
 *     ?HasWindow@RemoteSystem@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUWindowId@UI@56@@Z
 *     ?InternalAddRef@?$ComPtr@UITaskDataArbiter@DataEngine@TaskFlow@Shell@Internal@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     __security_check_cookie
 *     _lambda_f1fc4fadd08d5270ea19fa0c05bc5da7_::operator()_winrt::com_ptr_IVirtualDesktop___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::GetAppWindowRemoteDesktopProperties(
        __int64 a1,
        __int64 a2,
        HWND a3)
{
  HANDLE PropW; // r15
  _QWORD *v7; // rdi
  _QWORD *i; // rbx
  _QWORD *RemoteSystem; // rax
  RTL_SRWLOCK *v10; // rsi
  __int64 v11; // rcx
  _OWORD *v12; // rax
  char v13; // r8
  char v14; // r9
  char v15; // r10
  char v16; // r11
  char v17; // bl
  char v18; // di
  char v19; // si
  char v20; // r14
  __int16 v21; // dx
  __int16 v22; // cx
  __int64 v23; // rcx
  _OWORD *v24; // rax
  char v25; // r9
  char v26; // r10
  char v27; // r11
  char v28; // bl
  char v29; // di
  char v30; // si
  char v31; // r14
  char v32; // r15
  __int16 v33; // r8
  __int16 v34; // dx
  volatile signed __int32 *v36; // [rsp+20h] [rbp-49h] BYREF
  __int64 v37; // [rsp+28h] [rbp-41h] BYREF
  RTL_SRWLOCK v38; // [rsp+30h] [rbp-39h] BYREF
  _QWORD *v39; // [rsp+38h] [rbp-31h]
  __int128 v40; // [rsp+70h] [rbp+7h] BYREF

  *(_BYTE *)a2 = 0;
  *(_WORD *)(a2 + 1) = 0;
  *(_BYTE *)(a2 + 3) = 0;
  *(_OWORD *)(a2 + 4) = 0LL;
  *(_BYTE *)(a2 + 20) = 1;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  PropW = GetPropW(a3, L"RemoteDesktopWindow");
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::GetAll(*(RTL_SRWLOCK **)(a1 + 136), &v38);
  v7 = v39;
  for ( i = (_QWORD *)*v39; i != v7; i = (_QWORD *)*i )
  {
    if ( PropW )
    {
      v36 = (volatile signed __int32 *)i[3];
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::TaskFlow::DataEngine::ITaskDataArbiter>::InternalAddRef((__int64 *)&v36);
      v24 = lambda_f1fc4fadd08d5270ea19fa0c05bc5da7_::operator()_winrt::com_ptr_IVirtualDesktop___(
              v23,
              &v40,
              (__int64 *)&v36);
      v25 = *((_BYTE *)v24 + 8);
      v26 = *((_BYTE *)v24 + 9);
      v27 = *((_BYTE *)v24 + 10);
      v28 = *((_BYTE *)v24 + 11);
      v29 = *((_BYTE *)v24 + 12);
      v30 = *((_BYTE *)v24 + 13);
      v31 = *((_BYTE *)v24 + 14);
      v32 = *((_BYTE *)v24 + 15);
      v33 = *((_WORD *)v24 + 3);
      v34 = *((_WORD *)v24 + 2);
      *(_DWORD *)(a2 + 4) = *(_DWORD *)v24;
      *(_WORD *)(a2 + 8) = v34;
      *(_WORD *)(a2 + 10) = v33;
      *(_BYTE *)(a2 + 12) = v25;
      *(_BYTE *)(a2 + 13) = v26;
      *(_BYTE *)(a2 + 14) = v27;
      *(_BYTE *)(a2 + 15) = v28;
      *(_BYTE *)(a2 + 16) = v29;
      *(_BYTE *)(a2 + 17) = v30;
      *(_BYTE *)(a2 + 18) = v31;
      *(_BYTE *)(a2 + 19) = v32;
      *(_BYTE *)a2 = 1;
      if ( !GetPropW(a3, L"AllowOnLocalDesktops") )
      {
        *(_BYTE *)(a2 + 20) = 0;
      }
      break;
    }
    winrt::hstring::hstring((winrt::hstring *)&v36, (const struct winrt::hstring *)(i + 2));
    RemoteSystem = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetRemoteSystem(&v37, &v36);
    v10 = (RTL_SRWLOCK *)((*RemoteSystem - 16LL) & -(__int64)(*RemoteSystem != 0LL));
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v37);
    if ( v10 )
    {
      *(_QWORD *)&v40 = a3;
      if ( winrt::Windows::Internal::Shell::implementation::RemoteSystem::HasWindow(
             v10,
             (const struct winrt::Windows::UI::WindowId *)&v40) )
      {
        v37 = i[3];
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::TaskFlow::DataEngine::ITaskDataArbiter>::InternalAddRef(&v37);
        v12 = lambda_f1fc4fadd08d5270ea19fa0c05bc5da7_::operator()_winrt::com_ptr_IVirtualDesktop___(v11, &v40, &v37);
        v13 = *((_BYTE *)v12 + 8);
        v14 = *((_BYTE *)v12 + 9);
        v15 = *((_BYTE *)v12 + 10);
        v16 = *((_BYTE *)v12 + 11);
        v17 = *((_BYTE *)v12 + 12);
        v18 = *((_BYTE *)v12 + 13);
        v19 = *((_BYTE *)v12 + 14);
        v20 = *((_BYTE *)v12 + 15);
        v21 = *((_WORD *)v12 + 3);
        v22 = *((_WORD *)v12 + 2);
        *(_DWORD *)(a2 + 4) = *(_DWORD *)v12;
        *(_WORD *)(a2 + 8) = v22;
        *(_WORD *)(a2 + 10) = v21;
        *(_BYTE *)(a2 + 12) = v13;
        *(_BYTE *)(a2 + 13) = v14;
        *(_BYTE *)(a2 + 14) = v15;
        *(_BYTE *)(a2 + 15) = v16;
        *(_BYTE *)(a2 + 16) = v17;
        *(_BYTE *)(a2 + 17) = v18;
        *(_BYTE *)(a2 + 18) = v19;
        *(_BYTE *)(a2 + 19) = v20;
        *(_BYTE *)a2 = 1;
        *(_BYTE *)(a2 + 20) = 0;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
        break;
      }
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
  }
  std::_Hash<std::_Umap_traits<winrt::hstring,winrt::com_ptr<IVirtualDesktop>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,winrt::com_ptr<IVirtualDesktop>>>,0>>::~_Hash<std::_Umap_traits<winrt::hstring,winrt::com_ptr<IVirtualDesktop>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,winrt::com_ptr<IVirtualDesktop>>>,0>>((__int64 *)&v38);
  return a2;
}

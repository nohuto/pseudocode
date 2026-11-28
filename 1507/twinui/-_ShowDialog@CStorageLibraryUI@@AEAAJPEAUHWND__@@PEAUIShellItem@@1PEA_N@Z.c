/*
 * XREFs of ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1804BB354
 * Callers:
 *     _lambda_fa3970137b42e84e76d0fd183012e306_::operator() @ 0x1804BA55C (_lambda_fa3970137b42e84e76d0fd183012e306_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1801EA018 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1801EA018.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801EA754 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801EA7E8 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1801EA87C (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x1804BB284 (-_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ.c)
 */

__int64 __fastcall CStorageLibraryUI::_ShowDialog(
        CStorageLibraryUI *this,
        HWND a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        bool *a5)
{
  CMessageDialogHelper **v8; // rdi
  int v9; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  struct IShellItemVtbl *v11; // rax
  enum tagCOWAIT_FLAGS v12; // edx
  __int64 v14; // [rsp+30h] [rbp-51h] BYREF
  __int64 v15; // [rsp+38h] [rbp-49h]
  __int64 v16; // [rsp+40h] [rbp-41h]
  __int64 v17; // [rsp+48h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-31h]
  __int64 v19; // [rsp+58h] [rbp-29h]
  _RTL_CRITICAL_SECTION *v20; // [rsp+60h] [rbp-21h] BYREF
  unsigned __int16 *v21[3]; // [rsp+68h] [rbp-19h] BYREF
  unsigned __int16 *v22[10]; // [rsp+80h] [rbp-1h] BYREF
  unsigned int v23; // [rsp+E0h] [rbp+5Fh] BYREF
  HWND v24; // [rsp+E8h] [rbp+67h] BYREF

  v24 = a2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 64, (__int64)&v20);
  v8 = (CMessageDialogHelper **)((char *)this + 104);
  v23 = 1;
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)this + 13,
         &v24,
         &v23);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v20);
  if ( v9 >= 0 )
  {
    memset(v22, 0, 24);
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (__int64)v22,
           (HINSTANCE)&_ImageBase,
           996LL);
    if ( v9 >= 0 )
    {
      v9 = CMessageDialogHelper::SetTitle(*v8, (const WCHAR *)v22[0]);
      if ( v9 >= 0 )
      {
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        lpVtbl = a4->lpVtbl;
        v15 = -1LL;
        v16 = -1LL;
        v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))lpVtbl->GetDisplayName)(
               a4,
               2148007937LL,
               &v14);
        if ( v9 >= 0 )
        {
          v17 = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          v11 = a3->lpVtbl;
          v18 = -1LL;
          v19 = -1LL;
          v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))v11->GetDisplayName)(
                 a3,
                 2148007937LL,
                 &v17);
          if ( v9 >= 0 )
          {
            memset(v21, 0, sizeof(v21));
            v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                   (__int64)v21,
                   (HINSTANCE)&_ImageBase,
                   1000LL,
                   v14,
                   v17);
            if ( v9 >= 0 )
            {
              v9 = CMessageDialogHelper::SetContent(*v8, (const WCHAR *)v21[0]);
              if ( v9 >= 0 )
              {
                v9 = CStorageLibraryUI::_AddDialogButtons(this);
                if ( v9 >= 0 )
                {
                  v9 = CMessageDialogHelper::ShowMessageDialogAndWait(*v8, v12);
                  if ( v9 >= 0 )
                    *a5 = *((_DWORD *)*v8 + 10) == 998;
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  }
  return (unsigned int)v9;
}

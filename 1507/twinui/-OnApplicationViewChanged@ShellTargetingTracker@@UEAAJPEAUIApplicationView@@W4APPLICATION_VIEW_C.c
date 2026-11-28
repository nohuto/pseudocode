/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180042390
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18001C75C (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180037274 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??$QueueTask@V_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@Z @ 0x180040F14 (--$QueueTask@V_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180041F40 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180042658 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTr.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     _lambda_1c9c69440c2b549f9790d13c067d95f3_::_lambda_1c9c69440c2b549f9790d13c067d95f3_ @ 0x18005CD98 (_lambda_1c9c69440c2b549f9790d13c067d95f3_--_lambda_1c9c69440c2b549f9790d13c067d95f3_.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007AA24 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ShellTargetingTracker::OnApplicationViewChanged(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, struct IObjectArray **),
        int a3)
{
  __int64 v5; // rbx
  int CallbackArray; // eax
  IUnknown_vtbl **v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int (__fastcall ***v10)(_QWORD, GUID *, struct IObjectArray **); // r14
  int (__fastcall **v11)(_QWORD, GUID *, struct IObjectArray **); // rax
  int v12; // r14d
  int v14; // edx
  __int64 v15; // rbx
  struct IObjectArray *v16; // [rsp+20h] [rbp-30h] BYREF
  struct IObjectArray *v17; // [rsp+28h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v19[16]; // [rsp+38h] [rbp-18h] BYREF
  char v20[8]; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v22; // [rsp+80h] [rbp+30h] BYREF

  if ( a3 > 0 )
  {
    if ( a3 <= 2 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, a1 + 120);
      v10 = *(int (__fastcall ****)(_QWORD, GUID *, struct IObjectArray **))(a1 + 168);
      if ( v10 && a2 )
      {
        if ( v10 == (int (__fastcall ***)(_QWORD, GUID *, struct IObjectArray **))a2 )
          goto LABEL_27;
        v11 = *v10;
        v16 = 0LL;
        v17 = 0LL;
        if ( (*v11)(v10, &GUID_00000000_0000_0000_c000_000000000046, &v16) >= 0 )
        {
          v12 = (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v17);
          if ( v12 >= 0 )
            ((void (__fastcall *)(struct IObjectArray *))v17->lpVtbl->Release)(v17);
          ((void (__fastcall *)(struct IObjectArray *))v16->lpVtbl->Release)(v16);
          if ( v12 >= 0 && v16 == v17 )
          {
LABEL_27:
            v14 = *(_DWORD *)(a1 + 176);
            if ( v14 == 1 )
            {
              *(_DWORD *)(a1 + 176) = 0;
              v15 = *(_QWORD *)(a1 + 168);
              if ( v15 )
              {
                *(_QWORD *)(a1 + 168) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
              ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 96));
            }
            else
            {
              ShellTargetingTracker::UpdateTarget(a1 - 96, v14, 0LL);
            }
          }
        }
      }
    }
    else
    {
      if ( a3 != 7 )
        return 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, a1 + 120);
      if ( *(_DWORD *)(a1 + 176) != 1 || !(unsigned int)SHIsSameObject(*(_QWORD *)(a1 + 168), a2) )
      {
        *(_DWORD *)(a1 + 176) = 1;
        if ( *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IObjectArray **))(a1 + 168) != a2 )
        {
          if ( a2 )
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IObjectArray **)))(*a2)[1])(a2);
          v5 = *(_QWORD *)(a1 + 168);
          *(_QWORD *)(a1 + 168) = a2;
          if ( v5 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        v22 = *(_DWORD *)(a1 + 176);
        v17 = 0LL;
        if ( v22 == 1 )
          Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v17, a1 + 168);
        v16 = 0LL;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
        CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 72), &v16);
        if ( CallbackArray < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x100,
            (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
            (const char *)(unsigned int)CallbackArray);
        }
        else
        {
          v7 = (IUnknown_vtbl **)lambda_1c9c69440c2b549f9790d13c067d95f3_::_lambda_1c9c69440c2b549f9790d13c067d95f3_(
                                   v19,
                                   &v16,
                                   &v22,
                                   &v17);
          Windows::Internal::ComTaskPool::QueueTask<_lambda_1c9c69440c2b549f9790d13c067d95f3_>(
            v9,
            v8,
            *(_DWORD *)(a1 + 68),
            v7);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v19);
        }
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    return 0LL;
  }
  return 0LL;
}

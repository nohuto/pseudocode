/*
 * XREFs of ?StartUninstall@DeviceUninstaller@@UEAAJXZ @ 0x1804849F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??$Initialize@UIUnknown@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Z @ 0x1800F34F4 (--$Initialize@UIUnknown@@@AgileGitPtr@@QEAAJAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ??$QueueTaskWithDelay@V_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@Z @ 0x1804846E0 (--$QueueTaskWithDelay@V_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@ComTaskPool@Internal@Windows@.c)
 */

__int64 __fastcall DeviceUninstaller::StartUninstall(DeviceUninstaller *this)
{
  HRESULT ObjectQueryFromId; // eax
  int v3; // edi
  _QWORD *v4; // rcx
  unsigned __int16 v5; // dx
  volatile int *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  volatile int *v9; // rdx
  volatile int *v10; // rdx
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  int v13; // r9d
  int v14; // eax
  volatile int *v15; // rdx
  CEdgeUiInput *v17[3]; // [rsp+50h] [rbp-18h] BYREF
  IUnknown *v18; // [rsp+A0h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+40h] BYREF
  CEdgeUiInput *v20; // [rsp+B0h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+B8h] [rbp+50h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xBu,
      (__int64)&WPP_1d1a42d7cf9a1263c5280f9b54526930_Traceguids,
      *((const wchar_t **)this + 10));
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 40, (__int64)&v21);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ObjectQueryFromId = CoCreateInstance(
                        &GUID_e4785230_0e43_47dc_826a_07dbc3aa63d8,
                        0LL,
                        1u,
                        &GUID_46147e3d_0380_450d_b48e_cca7f77d1c69,
                        &ppv);
  v3 = ObjectQueryFromId;
  if ( ObjectQueryFromId >= 0 )
  {
    ObjectQueryFromId = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, *((_QWORD *)this + 10));
    v3 = ObjectQueryFromId;
    if ( ObjectQueryFromId < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
      {
        goto LABEL_33;
      }
      v5 = 13;
      goto LABEL_20;
    }
    ObjectQueryFromId = DevCreateObjectQueryFromId(2LL, *((_QWORD *)this + 10), 1LL);
    v3 = ObjectQueryFromId;
    if ( ObjectQueryFromId < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
      {
        goto LABEL_33;
      }
      v5 = 14;
      goto LABEL_20;
    }
    v18 = 0LL;
    v20 = this;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v20);
    v17[0] = this;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)v17);
    v17[1] = this;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v18, v6);
    v3 = Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_067d1c00a219d1e8cac6026210d5ac6e_>(
           v8,
           v7,
           &v18,
           v17);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v17, v9);
    if ( v3 >= 0 )
    {
      v14 = AgileGitPtr::Initialize<IUnknown>((IAgileReference **)this + 16, &v18);
      v3 = v14;
      if ( v14 < 0 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
        {
          v12 = 16;
          v13 = v14;
          goto LABEL_31;
        }
      }
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        v12 = 15;
        v13 = v3;
LABEL_31:
        WPP_SF_d(v11[12], v12, (__int64)&WPP_1d1a42d7cf9a1263c5280f9b54526930_Traceguids, v13);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20, v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v18, v15);
    if ( v3 >= 0 )
      goto LABEL_34;
    goto LABEL_33;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
  {
    goto LABEL_33;
  }
  v5 = 12;
LABEL_20:
  WPP_SF_d(v4[12], v5, (__int64)&WPP_1d1a42d7cf9a1263c5280f9b54526930_Traceguids, ObjectQueryFromId);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v21);
  if ( v3 < 0 )
    (*(void (__fastcall **)(DeviceUninstaller *))(*(_QWORD *)this + 24LL))(this);
  return (unsigned int)v3;
}

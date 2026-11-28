/*
 * XREFs of ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180040530
 * Callers:
 *     ?OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x180040860 (-OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180040900 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18002B410 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1801F8EA8 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_UpdateAppTimestamp(
        CBackstackManager *this,
        struct IImmersiveApplication *a2,
        const struct _FILETIME *a3)
{
  int v3; // r14d
  __int64 v6; // rax
  _FILETIME v7; // rdi
  __int64 v8; // rax
  _FILETIME v9; // rdi
  __int64 v10; // rbx
  void (__fastcall *v11)(_QWORD, struct IImmersiveApplication *, __int64); // rdi
  IUnknown *v12; // rcx
  _FILETIME v13; // rdi
  void *v14; // rdi
  const struct _FILETIME *v16; // r8
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+28h] [rbp-38h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  int v21; // [rsp+50h] [rbp-10h]
  ULONG v22; // [rsp+A0h] [rbp+40h] BYREF
  _FILETIME v23; // [rsp+A8h] [rbp+48h] BYREF

  v3 = 0;
  if ( (_BYTE)a3 )
  {
    if ( !*((_DWORD *)this + 34) )
    {
      v6 = *(_QWORD *)a2;
      v23 = 0LL;
      v3 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, _FILETIME *))(v6 + 48))(
             a2,
             0LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v23);
      if ( v3 >= 0 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v18, *(struct IPropertyStore **)&v23);
        LOWORD(v20) = 64;
        *((FILETIME *)&v20 + 1) = BackstackHelpers::s_FILETIME_MAX;
        v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v18 + 48LL))(
               v18,
               &PKEY_ImmersiveApplication_VisibleTime,
               &v20);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v18);
      }
      v7 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v7 + 16LL))(v7);
      }
      if ( v3 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v8 = *(_QWORD *)a2;
        v23 = 0LL;
        v3 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, _FILETIME *))(v8 + 48))(
               a2,
               0LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v23);
        if ( v3 >= 0 )
        {
          CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v18, *(struct IPropertyStore **)&v23);
          LOWORD(v20) = 64;
          *((_FILETIME *)&v20 + 1) = SystemTimeAsFileTime;
          v3 = (*(__int64 (__fastcall **)(__int64, void *, __int128 *))(*(_QWORD *)v18 + 48LL))(
                 v18,
                 &PKEY_ImmersiveApplication_ActivationTime,
                 &v20);
          CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v18);
        }
        v9 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v9 + 16LL))(v9);
        }
      }
      v10 = *((_QWORD *)this + 15);
      if ( v10 )
      {
        v11 = *(void (__fastcall **)(_QWORD, struct IImmersiveApplication *, __int64))(*(_QWORD *)v10 + 24LL);
        if ( (char *)v11 == (char *)&CSwitcherNotificationService::OnAppAddedToSwitcher )
        {
          v23 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
          if ( (*(int (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, _FILETIME *))(*(_QWORD *)a2 + 48LL))(
                 a2,
                 0LL,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v23) >= 0 )
          {
            CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v18, *(struct IPropertyStore **)&v23);
            v21 = 10;
            v20 = PKEY_ImmersiveApplication_KnownToSwitchers;
            CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(&v18, &v20, 0, &v22);
            LOWORD(v20) = 19;
            v22 |= 1u;
            DWORD2(v20) = v22;
            (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v18 + 48LL))(
              v18,
              &PKEY_ImmersiveApplication_KnownToSwitchers,
              &v20);
            CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v18);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
        }
        else
        {
          v11(*((_QWORD *)this + 15), a2, 1LL);
        }
      }
    }
    v12 = (IUnknown *)*((_QWORD *)this + 1);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v12,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &ppvOut) >= 0 )
    {
      v23 = 0LL;
      if ( (*(int (__fastcall **)(void *, struct IImmersiveApplication *, _FILETIME *))(*(_QWORD *)ppvOut + 56LL))(
             ppvOut,
             a2,
             &v23) >= 0 )
        (*(void (__fastcall **)(_FILETIME, __int64))(**(_QWORD **)&v23 + 200LL))(v23, 1LL);
      v13 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&v13 + 16LL))(v13);
      }
    }
    v14 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else if ( BackstackHelpers::IsBackstackTimestampForApp(
              a2,
              (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
              a3) )
  {
    GetSystemTimeAsFileTime(&v23);
    return (unsigned int)BackstackHelpers::SetBackstackTimestampForApp(a2, (struct IImmersiveApplication *)&v23, v16);
  }
  return (unsigned int)v3;
}

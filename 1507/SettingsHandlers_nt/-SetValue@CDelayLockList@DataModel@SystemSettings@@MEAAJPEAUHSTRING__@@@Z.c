/*
 * XREFs of ?SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801D73E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800B7BE4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$DelayLockTimeSet@_NAEBK@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_NAEBK@Z @ 0x1801D5DC8 (--$DelayLockTimeSet@_NAEBK@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_NAEBK@Z.c)
 *     ??$DelayLockTimeSet@_NI@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_N$$QEAI@Z @ 0x1801D5E68 (--$DelayLockTimeSet@_NI@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_N$$QEAI@Z.c)
 *     ??$Start@$$$V@DelayLockListSetValue@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D610C (--$Start@$$$V@DelayLockListSetValue@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801D72A0 (-SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801D733C (-SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_IsInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D9878 (-_IsInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_StringFromPropertyValue@CDelayLockList@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x1801D9B80 (-_StringFromPropertyValue@CDelayLockList@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@PEAPEA.c)
 *     SHRegSetDWORDW @ 0x1801F7B50 (SHRegSetDWORDW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::SetValue(
        SystemSettings::DataModel::CDelayLockList *this,
        HSTRING string1)
{
  HRESULT ResourceStringById; // edi
  HSTRING v5; // rbx
  char v6; // r12
  unsigned __int64 v7; // r14
  struct IInspectable **v8; // r15
  SystemSettings::DataModel::CDelayLockList *v9; // rcx
  unsigned __int64 v10; // r14
  __int64 v11; // r15
  HSTRING *v12; // r8
  HSTRING *v13; // r8
  SystemSettings::DataModel::CMachineLockSingleton *v14; // rcx
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  INT32 result[2]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string2[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v19[40]; // [rsp+58h] [rbp-B0h] BYREF

  string2[1] = (HSTRING)-2LL;
  SignInOptionsPageTelemetry::DelayLockListSetValue::Start<>(
    (struct wil::details::IFailureCallback *)v19,
    (char)string1);
  ResourceStringById = 0;
  if ( SystemSettings::DataModel::CDelayLockList::_IsInitialized(this) )
  {
    string = 0LL;
    v5 = 0LL;
    string2[0] = 0LL;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    if ( unk_180374EE9 )
    {
      v6 = 0;
      v7 = 0LL;
      if ( *((_DWORD *)this + 64) )
      {
        v8 = (struct IInspectable **)((char *)this + 264);
        while ( ResourceStringById >= 0 )
        {
          if ( !*v8 )
            goto LABEL_21;
          WindowsDeleteString(string);
          string = 0LL;
          ResourceStringById = SystemSettings::DataModel::CDelayLockList::_StringFromPropertyValue(v9, *v8, &string);
          if ( ResourceStringById >= 0 )
          {
            ResourceStringById = WindowsCompareStringOrdinal(string1, string, result);
            if ( ResourceStringById >= 0 && !result[0] )
            {
              v6 = 1;
              *((_QWORD *)this + 39) = v7;
              v10 = 0LL;
              if ( *((_DWORD *)this + 64) )
              {
                v11 = 0LL;
                while ( 1 )
                {
                  WindowsDeleteString(v5);
                  string2[0] = 0LL;
                  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                         *(SystemSettings::DataModel **)(v11 + *((_QWORD *)this + 31) + 8),
                                         string2,
                                         v12);
                  v5 = string2[0];
                  if ( ResourceStringById >= 0 )
                  {
                    ResourceStringById = WindowsCompareStringOrdinal(string, string2[0], result);
                    if ( ResourceStringById >= 0 && !result[0] )
                      break;
                  }
                  ++v10;
                  v11 += 16LL;
                  if ( v10 >= *((unsigned int *)this + 64) )
                    goto LABEL_21;
                }
                ResourceStringById = SHRegSetDWORDW(
                                       -2147483647LL,
                                       L"Control Panel\\Desktop",
                                       L"DelayLockInterval",
                                       *(unsigned int *)(16 * v10 + *((_QWORD *)this + 31)));
                if ( ResourceStringById < 0 )
                  break;
                SignInOptionsPageTelemetry::DelayLockListSetValue::DelayLockTimeSet<bool,unsigned long const &>((__int64)v19);
              }
LABEL_21:
              if ( ResourceStringById < 0 || v6 )
                break;
              goto LABEL_23;
            }
          }
          ++v7;
          ++v8;
          if ( v7 >= *((unsigned int *)this + 64) )
            goto LABEL_21;
        }
      }
      else
      {
LABEL_23:
        ResourceStringById = -2147023728;
      }
    }
    else
    {
      WindowsDeleteString(string);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Users_DelayLock_Require_Password_On_Wake",
                             &string,
                             v13);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = WindowsCompareStringOrdinal(string1, string, result);
        if ( ResourceStringById >= 0 )
        {
          if ( result[0] )
          {
            ResourceStringById = SystemSettings::DataModel::CMachineLockSingleton::SetPasswordOnWakeNotRequired(v14);
            if ( ResourceStringById >= 0 )
            {
              result[1] = -1;
              SignInOptionsPageTelemetry::DelayLockListSetValue::DelayLockTimeSet<bool,unsigned int>((__int64)v19);
              *((_BYTE *)this + 329) = 0;
            }
          }
          else
          {
            ResourceStringById = SystemSettings::DataModel::CMachineLockSingleton::SetPasswordOnWakeRequired(v14);
            if ( ResourceStringById >= 0 )
            {
              result[1] = 0;
              SignInOptionsPageTelemetry::DelayLockListSetValue::DelayLockTimeSet<bool,unsigned int>((__int64)v19);
              *((_BYTE *)this + 329) = 1;
            }
          }
        }
      }
    }
    WindowsDeleteString(v5);
    string2[0] = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v19, ResourceStringById);
  v19[0] = &SignInOptionsPageTelemetry::DelayLockListSetValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v19);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v19);
  return (unsigned int)ResourceStringById;
}

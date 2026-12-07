/*
 * XREFs of ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ
 *     CAsyncCallbackWithLambda__lambda_06811c311222a30c0586e81edf2718d5___::Invoke
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ
 *     ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ
 */

__int64 __fastcall EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(
        EnterpriseChromeServiceProvider *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  int IsManaged; // eax
  int v6; // esi
  char v7; // di
  int PolicyInt; // eax
  char v9; // al
  int started; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+48h] [rbp+10h] BYREF

  if ( !InitFromRegistryValue((__int64)this, a2, a3, a4) )
  {
    return 0LL;
  }
  IsManaged = EdpGetIsManaged();
  v14 = 0;
  v6 = IsManaged;
  v7 = IsManaged != 0;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"DataProtection", (__int64)L"EDPShowIcons", (__int64)&v14);
  if ( PolicyInt >= 0 )
  {
    if ( v14 )
    {
      v9 = 1;
      goto LABEL_5;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      155LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)PolicyInt);
  }
  v9 = 0;
LABEL_5:
  if ( v7 != *((_BYTE *)this + 224) || v9 != *((_BYTE *)this + 225) )
  {
    *((_BYTE *)this + 225) = v9;
    *((_BYTE *)this + 224) = v7;
    if ( v6 && v9 )
    {
      started = EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(this);
      v11 = started;
      if ( started < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          165LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
          (const char *)(unsigned int)started);
        return v11;
      }
    }
    else
    {
      EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(this);
    }
  }
  return 0LL;
}

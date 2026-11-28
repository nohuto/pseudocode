/*
 * XREFs of ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1800A7550
 * Callers:
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x1800734C0 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     CAsyncCallbackWithLambda__lambda_06811c311222a30c0586e81edf2718d5___::Invoke @ 0x1800F80E0 (CAsyncCallbackWithLambda__lambda_06811c311222a30c0586e81edf2718d5___--Invoke.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z @ 0x1800A7648 (-InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z.c)
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1801D4E2C (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ @ 0x1801D5024 (-StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(
        EnterpriseChromeServiceProvider *this)
{
  int IsManaged; // eax
  int v3; // esi
  char v4; // di
  int PolicyInt; // eax
  char v6; // al
  int started; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+48h] [rbp+10h] BYREF

  if ( !(unsigned __int8)InitFromRegistryValue() )
    return 0LL;
  IsManaged = EdpGetIsManaged();
  v11 = 0;
  v3 = IsManaged;
  v4 = IsManaged != 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v11);
  if ( PolicyInt >= 0 )
  {
    if ( v11 )
    {
      v6 = 1;
      goto LABEL_5;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9B,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)PolicyInt);
  }
  v6 = 0;
LABEL_5:
  if ( v4 != *((_BYTE *)this + 224) || v6 != *((_BYTE *)this + 225) )
  {
    *((_BYTE *)this + 225) = v6;
    *((_BYTE *)this + 224) = v4;
    if ( v3 && v6 )
    {
      started = EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(this);
      v8 = started;
      if ( started < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA5,
          (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
          (const char *)(unsigned int)started);
        return v8;
      }
    }
    else
    {
      EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(this);
    }
  }
  return 0LL;
}

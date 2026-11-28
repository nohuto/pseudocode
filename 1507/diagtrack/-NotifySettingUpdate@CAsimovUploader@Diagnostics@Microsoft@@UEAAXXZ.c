/*
 * XREFs of ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x180060DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180029D34 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180051314 (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::NotifySettingUpdate(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  int v1; // eax
  void *v3; // rdx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  signed __int32 v6; // eax
  const struct Microsoft::Diagnostics::CConditionalTimer::Config *v7; // r8
  _DWORD v8[4]; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+30h] [rbp-40h]
  int v10; // [rsp+34h] [rbp-3Ch]
  _DWORD v11[6]; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v12[8]; // [rsp+50h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 5);
  v10 = 0;
  v8[0] = v1;
  v9 = -1;
  v8[1] = v1;
  v8[3] = v1;
  v8[2] = v1;
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"RealtimeTimer",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v8,
    1);
  v3 = (void *)*((_QWORD *)this + 6);
  v9 = *((_DWORD *)this + 5);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    qword_180143780,
    v3,
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v8);
  _m_prefetchw((char *)this + 80);
  v4 = *((_DWORD *)this + 20);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 20, v4, v4);
  }
  while ( v5 != v4 );
  v6 = v4 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return;
    v11[0] = *((_DWORD *)this + 3);
    v11[5] = *((_DWORD *)this + 4);
    v11[4] = -1;
    v11[1] = 14400000;
    v11[3] = -1;
    v11[2] = -1;
    Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
      L"NormalTimer",
      (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v11,
      1);
    v7 = (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v11;
  }
  else
  {
    v12[0] = *((_DWORD *)this + 3);
    v12[5] = *((_DWORD *)this + 4);
    v12[4] = -1;
    v12[1] = 3600000;
    v12[3] = -1;
    v12[2] = -1;
    Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
      L"PhaseShiftTimer",
      (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v12,
      1);
    v7 = (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v12;
  }
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(qword_180143780, *((void **)this + 4), v7);
}

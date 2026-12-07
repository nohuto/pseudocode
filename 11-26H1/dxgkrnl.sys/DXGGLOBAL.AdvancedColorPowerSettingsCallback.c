/*
 * XREFs of ?AdvancedColorPowerSettingsCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 *     ?FindDisplayModeResetNeededDueToHdrPowerPolicy@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?HdrPowerPolicyChangeCallout@DXGGLOBAL@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 *     memcmp
 */

__int64 __fastcall DXGGLOBAL::AdvancedColorPowerSettingsCallback(
        LPCGUID SettingGuid,
        _DWORD *Value,
        __int64 ValueLength,
        PVOID Context)
{
  char v6; // bl
  struct DXGGLOBAL *Global; // r14
  int DisplayModeResetNeededDueToHdrPowerPolicy; // edi
  __int64 v9; // rdx
  DXGGLOBAL *v10; // rax
  struct DXGSESSIONDATA *SessionData; // rbp
  struct DXGADAPTER **v12; // r14
  struct DXGADAPTER *v13; // rbx
  struct DXGADAPTER *v14; // rdx
  struct DXGADAPTER *v15; // rsi
  struct DXGADAPTER *v16; // r8
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  DXGGLOBAL *v19; // rcx
  DXGADAPTERLISTLOCK *v21[9]; // [rsp+50h] [rbp-48h] BYREF
  char v22; // [rsp+B0h] [rbp+18h] BYREF

  if ( (unsigned int)ValueLength < 4 )
  {
    WdLogSingleEntry0(1LL, Value, ValueLength, Context);
    WdLogGlobalForLineNumber = 7671;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ValueLength >= sizeof(DWORD)", 7671LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *Value >= 2u )
  {
    WdLogSingleEntry0(1LL, Value, ValueLength, Context);
    WdLogGlobalForLineNumber = 7672;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(*(DWORD*)pValue == 0) || (*(DWORD*)pValue == 1)",
      7672LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !memcmp(SettingGuid, &GUID_ADVANCED_COLOR_QUALITY_BIAS, 0x10uLL) )
  {
    v6 = *Value != 0;
    if ( v6 != *((_BYTE *)DXGGLOBAL::GetGlobal() + 305220) )
    {
      *((_BYTE *)DXGGLOBAL::GetGlobal() + 305220) = v6;
      v22 = 0;
      Global = DXGGLOBAL::GetGlobal();
      DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK(
        (DXGAUTOADAPTERLISTLOCK *)v21,
        (struct DXGGLOBAL *)((char *)Global + 680));
      DisplayModeResetNeededDueToHdrPowerPolicy = 0;
      if ( (PEPROCESS)PsGetCurrentProcess(PsInitialSystemProcess, v9) == PsInitialSystemProcess )
      {
        SessionData = 0LL;
      }
      else
      {
        v10 = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(v10);
      }
      DXGAUTOADAPTERLISTLOCK::AcquireShared(v21);
      v12 = (struct DXGADAPTER **)((char *)Global + 808);
      v13 = *v12;
LABEL_11:
      while ( v13 != (struct DXGADAPTER *)v12 && v13 && !DisplayModeResetNeededDueToHdrPowerPolicy )
      {
        v14 = v13;
        v15 = v13;
        v16 = v13;
        v13 = *(struct DXGADAPTER **)v13;
        _m_prefetchw((char *)v14 + 24);
        v17 = *((_QWORD *)v14 + 3);
        while ( v17 )
        {
          v18 = v17;
          v17 = _InterlockedCompareExchange64((volatile signed __int64 *)v14 + 3, v17 + 1, v17);
          if ( v18 == v17 )
          {
            if ( *((_QWORD *)v16 + 404) )
            {
              if ( DxgkpCanEnumerateAdapter(SessionData, v14) )
              {
                DisplayModeResetNeededDueToHdrPowerPolicy = FindDisplayModeResetNeededDueToHdrPowerPolicy(v15, &v22);
              }
            }
            DXGADAPTER::ReleaseReference(v15);
            goto LABEL_11;
          }
        }
      }
      DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v21);
      if ( DisplayModeResetNeededDueToHdrPowerPolicy == -2147483622 && v22 )
      {
        DXGGLOBAL::GetGlobal();
        DXGGLOBAL::HdrPowerPolicyChangeCallout(v19);
      }
    }
  }
  return 0LL;
}

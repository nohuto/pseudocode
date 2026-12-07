/*
 * XREFs of ?ProcessAnimationTick@CDesktopManager@@CAJPEAT_LARGE_INTEGER@@0PEA_N@Z
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateGlobalTime@CDesktopManager@@AEAAJNPEA_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopManager::ProcessAnimationTick(union _LARGE_INTEGER *a1, union _LARGE_INTEGER *a2, bool *a3)
{
  signed __int32 v6; // ebx
  __int64 v7; // r8
  CDesktopManager *QuadPart; // rcx
  LARGE_INTEGER v9; // rax
  double v10; // xmm6_8
  signed __int32 updated; // eax
  signed __int32 LastError; // eax
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp-68h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+38h] [rbp-60h]
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+40h] [rbp-58h] BYREF

  v15 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = 0;
  if ( CDesktopManager::s_pDesktopManagerInstance )
  {
    PerformanceCount.QuadPart = 0LL;
    SetLastError(0);
    if ( QueryPerformanceCounter(&PerformanceCount) )
    {
      QuadPart = (CDesktopManager *)a1->QuadPart;
      v9 = PerformanceCount;
      if ( a1->QuadPart == -1 )
      {
        *a1 = PerformanceCount;
        QuadPart = (CDesktopManager *)v9.QuadPart;
      }
      v10 = (double)(v9.LowPart - (int)QuadPart) / (double)(int)a2->QuadPart;
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          &Microsoft_Windows_Dwm_Udwm_Provider_Context,
          &UdwmAnimation_Info,
          v7,
          1u,
          &v16);
      }
      updated = CDesktopManager::UpdateGlobalTime(QuadPart, v10, a3);
      v6 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x7FFu, 0LL);
      }
      else
      {
        *a1 = PerformanceCount;
      }
    }
    else
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
      {
        v6 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v6 >= 0 )
      {
        v6 = -2003304445;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x7F5u, 0LL);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return (unsigned int)v6;
}

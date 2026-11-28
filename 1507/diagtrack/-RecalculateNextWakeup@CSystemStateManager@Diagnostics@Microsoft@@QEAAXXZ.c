/*
 * XREFs of ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002A000
 * Callers:
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x180029C20 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180029D34 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x180029DB8 (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18002A220 (-EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEA.c)
 * Callees:
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?DeviceOnAC@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18002A2D4 (-DeviceOnAC@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z @ 0x180051574 (-GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  unsigned int v2; // r15d
  unsigned int v3; // r14d
  bool v4; // r13
  __int64 ***v5; // rdi
  __int64 **i; // rbx
  bool v7; // r8
  bool v8; // dl
  unsigned int v9; // ecx
  _FILETIME *p_pftDueTime; // rdx
  DWORD v11; // r9d
  DWORD v12; // r15d
  _FILETIME FileTimeAsULL; // rax
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  _FILETIME pftDueTime; // [rsp+50h] [rbp-18h] BYREF
  int v16; // [rsp+B0h] [rbp+48h]
  int v17; // [rsp+B8h] [rbp+50h]
  unsigned int v18; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v19; // [rsp+C8h] [rbp+60h] BYREF

  v2 = -1;
  v16 = -1;
  v3 = -1;
  v17 = -1;
  v4 = Microsoft::Diagnostics::CSystemStateManager::DeviceOnAC(this);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v5 = (__int64 ***)*((_QWORD *)this + 6);
  for ( i = *v5; i != (__int64 **)v5; i = (__int64 **)*i )
  {
    if ( *((_BYTE *)i[3] + 64) )
    {
      v19 = 0;
      v18 = 0;
      if ( *((_BYTE *)this + 132) )
      {
        v7 = 1;
      }
      else
      {
        _m_prefetchw((char *)this + 124);
        v2 = v16;
        v3 = v17;
        v7 = _InterlockedOr((volatile signed __int32 *)this + 31, 0) != 0;
      }
      if ( *((_BYTE *)this + 132) )
      {
        v8 = 0;
      }
      else
      {
        _m_prefetchw((char *)this + 120);
        v2 = v16;
        v3 = v17;
        v8 = _InterlockedOr((volatile signed __int32 *)this + 30, 0) != 0;
      }
      Microsoft::Diagnostics::CConditionalTimer::GetTimeToWakeup(
        (Microsoft::Diagnostics::CConditionalTimer *)i[3],
        v8,
        !v4,
        !v7,
        0,
        &v18,
        &v19);
      if ( !v18 )
      {
        v3 = 0;
        v2 = 0;
        break;
      }
      v9 = v18 + v19;
      if ( v18 + v19 < v18 )
        v9 = -1;
      if ( v9 < v2 )
        v2 = v9;
      v16 = v2;
      if ( v18 < v3 )
        v3 = v18;
      v17 = v3;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( v3 )
  {
    if ( v3 == -1 )
      return;
    v12 = v2 - v3;
    if ( v3 < 0x20 )
      v3 = 32;
    FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
    v11 = v12;
    p_pftDueTime = &pftDueTime;
    pftDueTime = (_FILETIME)(10000LL * v3 + *(_QWORD *)&FileTimeAsULL);
  }
  else
  {
    p_pftDueTime = (_FILETIME *)&v14;
    v11 = 0;
    v14 = 0LL;
  }
  SetThreadpoolTimer(*((PTP_TIMER *)this + 14), p_pftDueTime, 0, v11);
}

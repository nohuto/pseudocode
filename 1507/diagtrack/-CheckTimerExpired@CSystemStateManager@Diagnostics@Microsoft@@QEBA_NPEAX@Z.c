/*
 * XREFs of ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x180029E50
 * Callers:
 *     ?EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18002A220 (-EventTimerCallback@CSystemStateManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEA.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeviceOnAC@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18002A2D4 (-DeviceOnAC@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z @ 0x180051574 (-GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CSystemStateManager::CheckTimerExpired(
        Microsoft::Diagnostics::CSystemStateManager *this,
        void *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  bool v5; // r9
  unsigned __int64 v6; // rcx
  unsigned __int64 i; // rdx
  unsigned __int64 v8; // rdx
  __int64 v9; // r10
  __int64 *v10; // rax
  __int64 *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  Microsoft::Diagnostics::CConditionalTimer *v14; // r15
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  bool v17; // r14
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  bool v20; // bl
  bool v21; // al
  bool v22; // bl
  _RTL_CRITICAL_SECTION *v24; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]
  unsigned int v26; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int v27; // [rsp+A8h] [rbp+40h] BYREF
  void *v28; // [rsp+B0h] [rbp+48h]
  __int64 v29; // [rsp+B8h] [rbp+50h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  v24 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v5 = 1;
  v28 = a2;
  v6 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 8; ++i )
    v6 = 0x100000001B3LL * (*((unsigned __int8 *)&v28 + i) ^ v6);
  v8 = (HIDWORD(v6) ^ v6) & *((_QWORD *)this + 11);
  if ( *((_QWORD *)this + 12) <= v8 )
    v8 += -1LL - (*((_QWORD *)this + 11) >> 1);
  v9 = *((_QWORD *)this + 8);
  v10 = *(__int64 **)(v9 + 16 * v8);
  v11 = (__int64 *)*((_QWORD *)this + 6);
  v12 = 2 * v8;
  while ( 1 )
  {
    v13 = *(__int64 **)(v9 + 8 * v12) == v11 ? (__int64)v11 : **(_QWORD **)(v9 + 8 * v12 + 8);
    v29 = v13;
    if ( v10 == (__int64 *)v13 )
      break;
    if ( a2 == (void *)v10[2] )
      goto LABEL_14;
    v10 = (__int64 *)*v10;
  }
  v10 = v11;
LABEL_14:
  if ( v10 == v11 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      448LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v14 = (Microsoft::Diagnostics::CConditionalTimer *)v10[3];
  v27 = 0;
  v26 = 0;
  if ( *((_BYTE *)this + 132) )
    goto LABEL_20;
  _m_prefetchw((char *)this + 124);
  v15 = *((_DWORD *)this + 31);
  do
  {
    v16 = v15;
    v15 = _InterlockedCompareExchange((volatile signed __int32 *)this + 31, v15, v15);
  }
  while ( v16 != v15 );
  v5 = v15 != 0;
  v4 = v24;
  if ( *((_BYTE *)this + 132) )
  {
LABEL_20:
    v17 = 0;
  }
  else
  {
    _m_prefetchw((char *)this + 120);
    v18 = *((_DWORD *)this + 30);
    do
    {
      v19 = v18;
      v18 = _InterlockedCompareExchange((volatile signed __int32 *)this + 30, v18, v18);
    }
    while ( v19 != v18 );
    v17 = v18 != 0;
    v4 = v24;
  }
  v20 = !v5;
  v21 = Microsoft::Diagnostics::CSystemStateManager::DeviceOnAC(this);
  Microsoft::Diagnostics::CConditionalTimer::GetTimeToWakeup(v14, v17, !v21, v20, 0, &v26, &v27);
  v22 = v26 == 0;
  LeaveCriticalSection(v4);
  return v22;
}

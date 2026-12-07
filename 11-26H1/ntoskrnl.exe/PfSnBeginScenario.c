/*
 * XREFs of PfSnBeginScenario
 * Callers:
 *     PfSnBeginAppLaunch
 *     PfSnOperationProcess
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     PfSnBeginTrace
 *     PfSnCheckActionsNeeded
 *     PfSnGetPrefetchInstructions
 *     PfSnLogIdentifier
 *     PfSnLogScenarioDecision
 *     PfSnLogScenarioMeasures
 *     PfSnPrefetchScenario
 *     PfSnStartTraceTimer
 *     PsGetIoPriorityThread
 */

__int64 __fastcall PfSnBeginScenario(void *a1, WCHAR *a2, int a3, char a4, const void **a5, _OWORD *a6)
{
  char v6; // si
  UCHAR *v7; // r13
  _EX_RUNDOWN_REF *v8; // r15
  unsigned int v9; // ebx
  struct _KTHREAD *CurrentThread; // rcx
  char v11; // r14
  __int64 v12; // rdi
  __int64 v13; // r10
  char v14; // r12
  unsigned int started; // r14d
  bool v16; // zf
  int v18; // eax
  UCHAR *v19; // rcx
  char v20; // dl
  int PrefetchInstructions; // eax
  char PreviousMode; // [rsp+40h] [rbp-38h]
  char v23; // [rsp+44h] [rbp-34h]
  int v24; // [rsp+48h] [rbp-30h] BYREF
  int v25; // [rsp+4Ch] [rbp-2Ch] BYREF
  int v26; // [rsp+50h] [rbp-28h]
  UCHAR *v27; // [rsp+58h] [rbp-20h] BYREF
  _EX_RUNDOWN_REF *v28; // [rsp+60h] [rbp-18h] BYREF
  struct _KTHREAD *v29; // [rsp+68h] [rbp-10h]

  v6 = 0;
  v25 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v24 = 0;
  CurrentThread = KeGetCurrentThread();
  v27 = 0LL;
  v11 = a4;
  v28 = 0LL;
  v12 = -1LL;
  PreviousMode = CurrentThread->PreviousMode;
  v26 = -1;
  v29 = CurrentThread;
  CurrentThread->PreviousMode = 0;
  if ( (int)PsGetIoPriorityThread((__int64)CurrentThread) < 2 )
  {
    v14 = 0;
    started = 1075380276;
    goto LABEL_17;
  }
  v14 = 1;
  if ( _InterlockedIncrement(dword_140E67660) < (unsigned int)dword_140E672D8 )
  {
    v9 = PfSnCheckActionsNeeded(a2, a3, v13, &v24, &v25);
    if ( (v11 & 2) != 0 )
    {
      v9 &= ~2u;
      v23 = 9;
    }
    else
    {
      v23 = v25;
      v11 = a4;
    }
    if ( (v9 & 2) != 0 )
    {
      PrefetchInstructions = PfSnGetPrefetchInstructions((__int64)a2, a3, &v27);
      v7 = v27;
      if ( PrefetchInstructions >= 0 )
      {
        v6 = v24;
        v12 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)v27 + 16);
        if ( v12 < *((_QWORD *)v27 + 24) && v24 != 22 )
        {
          v9 &= ~1u;
          v6 = 11;
        }
        v26 = *((_DWORD *)v27 + 50);
LABEL_7:
        if ( (v11 & 4) != 0 )
        {
          v9 &= ~1u;
          v6 = 8;
        }
        if ( (v9 & 1) != 0 )
        {
          v18 = PfSnBeginTrace(
                  a2,
                  a3,
                  a1,
                  (struct _KTHREAD *)((unsigned __int64)v29 & -(__int64)((v11 & 1) != 0)),
                  (v11 & 8) != 0,
                  (__int64 *)&v28);
          if ( v18 < 0 )
          {
            switch ( v18 )
            {
              case -1073741618:
                v6 = 16;
                break;
              case -1073741670:
                v6 = 17;
                break;
              case -1072037882:
                v6 = 18;
                break;
              case -1073741791:
                v6 = 19;
                break;
              default:
                v6 = (v18 != -1073741661) + 20;
                break;
            }
          }
          v8 = v28;
          if ( v28 )
          {
            if ( a5 )
            {
              PfSnLogIdentifier((__int64)v28, a5);
            }
            if ( a6 )
            {
              PfSnLogScenarioMeasures((__int64)v8, a6);
            }
          }
        }
        if ( (v9 & 2) != 0 )
        {
          v19 = v7;
          v20 = v11 | 0x10;
          if ( (v7[208] & 3) == 0 )
          {
            v20 = v11;
          }
          v7 = 0LL;
          v14 = (int)PfSnPrefetchScenario(v19, v20) < 0;
        }
        started = 0;
        v16 = v14 == 0;
        v14 = v23;
        if ( v16 )
        {
          goto LABEL_13;
        }
        goto LABEL_12;
      }
      v9 &= ~2u;
      v23 = 10;
    }
    v6 = v24;
    goto LABEL_7;
  }
  v6 = 1;
  started = -1073741631;
LABEL_12:
  _InterlockedDecrement(dword_140E67660);
LABEL_13:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v8 )
  {
    started = PfSnStartTraceTimer(v8);
    ExReleaseRundownProtection_0(v8 + 45);
  }
LABEL_17:
  PfSnLogScenarioDecision((__int64)a1, a2, a3, v9, v6, v14, v26, v12);
  v29->PreviousMode = PreviousMode;
  return started;
}

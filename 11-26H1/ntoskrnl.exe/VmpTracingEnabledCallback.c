/*
 * XREFs of VmpTracingEnabledCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsGetNextProcess
 *     PsGetProcessId
 */

__int64 *__fastcall VmpTracingEnabledCallback(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 *result; // rax
  __int64 *v5; // rdi
  _EX_RUNDOWN_REF *v6; // r14
  struct _KTHREAD *CurrentThread; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  _QWORD *v12; // rax
  unsigned __int64 v13; // rax
  struct _KLOCK_ENTRIES *v14; // r9
  _QWORD *v15; // r15
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r14
  unsigned int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r8
  __int64 *i; // r14
  __int64 v25; // r13
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // r8
  int v31; // [rsp+20h] [rbp-E0h]
  int v32; // [rsp+28h] [rbp-D8h]
  unsigned int ProcessId; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h] BYREF
  __int64 v39; // [rsp+70h] [rbp-90h] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v41[3]; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v42[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *p_ProcessId; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  __int64 *v45; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v46; // [rsp+E8h] [rbp-18h]
  __int64 *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int64 *v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  __int64 *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  __int64 *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  unsigned int *v55; // [rsp+130h] [rbp+30h]
  __int64 v56; // [rsp+138h] [rbp+38h]
  __int64 *v57; // [rsp+140h] [rbp+40h]
  __int64 v58; // [rsp+148h] [rbp+48h]

  result = (__int64 *)(unsigned int)(a2 - 1);
  memset(v41, 0, sizeof(v41));
  if ( (unsigned int)result <= 1 && a4 < 0 )
  {
    result = PsGetNextProcess(0LL);
    v5 = result;
    if ( result )
    {
      while ( 1 )
      {
        if ( !v5[206] )
        {
          goto LABEL_7;
        }
        v6 = (_EX_RUNDOWN_REF *)(v5 + 61);
        if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v5 + 61) )
        {
          goto LABEL_7;
        }
        KiStackAttachProcess((_KPROCESS *)v5, 0, (__int64)v41);
        v15 = (_QWORD *)v5[206];
        if ( v15 )
        {
          break;
        }
LABEL_20:
        KiUnstackDetachProcess((__int64)v41, 0);
        ExReleaseRundownProtection_0(v6);
LABEL_7:
        result = PsGetNextProcess(v5);
        v5 = result;
        if ( !result )
        {
          return result;
        }
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v9 = (AutoBoost *)KeAbPreAcquire((__int64)(v15 + 17), 0LL, 0LL, v14);
      if ( _InterlockedCompareExchange64(v15 + 17, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v15 + 17, 0, v9, (struct _KLOCK_ENTRIES *)(v15 + 17));
      }
      if ( v9 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v9, v8);
        }
        else
        {
          *((_BYTE *)v9 + 10) = 1;
        }
      }
      v16 = *(_QWORD *)&VmpTraceLoggingProvider;
      if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 128LL) )
      {
        ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)v5);
        v44 = 4LL;
        p_ProcessId = &ProcessId;
        tlgCreate1Sz_char((__int64)&v45, (const CHAR *)v5 + 824);
        v17 = v15[15];
        v47 = &v34;
        v34 = v17;
        v48 = 8LL;
        tlgWriteEx_EtwWriteEx(v16, (unsigned __int8 *)&byte_140056633, v18, 0, v31, v32, 5u, v42);
      }
      v10 = v15[4];
      if ( (v10 & 1) != 0 )
      {
        if ( v10 == 1 )
        {
LABEL_17:
          if ( _InterlockedCompareExchange64(v15 + 17, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v15 + 17);
          }
          KeAbPostRelease((ULONG_PTR)(v15 + 17));
          KeLeaveCriticalRegion();
          goto LABEL_20;
        }
        v11 = v10 ^ ((unsigned __int64)(v15 + 3) | 1);
      }
      else
      {
        v11 = v15[4];
      }
      if ( v11 )
      {
        do
        {
          v19 = *(_QWORD *)&VmpTraceLoggingProvider;
          if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 128LL) )
          {
            v20 = (unsigned int)PsGetProcessId((PEPROCESS)v5);
            v21 = *(_QWORD *)(v11 + 24);
            ProcessId = v20;
            v35 = v21;
            p_ProcessId = &ProcessId;
            v45 = &v35;
            v36 = *(_QWORD *)(v11 + 32);
            v47 = &v36;
            v37 = v36 - v21 + 1;
            v44 = 4LL;
            v49 = &v37;
            v38 = *(_QWORD *)(v11 + 56);
            v51 = &v38;
            v22 = *(_DWORD *)(v11 + 72) & 1;
            v46 = 8LL;
            LODWORD(v34) = v22;
            v53 = &v34;
            v39 = v15[15];
            v55 = (unsigned int *)&v39;
            v48 = 8LL;
            v50 = 8LL;
            v52 = 8LL;
            v54 = 4LL;
            v56 = 8LL;
            tlgWriteEx_EtwWriteEx(v19, (unsigned __int8 *)&word_1400562A6, v23, 0, v31, v32, 9u, v42);
          }
          for ( i = *(__int64 **)(v11 + 40); i != (__int64 *)(v11 + 40); i = (__int64 *)*i )
          {
            v25 = *(_QWORD *)&VmpTraceLoggingProvider;
            if ( **(_DWORD **)&VmpTraceLoggingProvider > 5u && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 128LL) )
            {
              v26 = (unsigned int)PsGetProcessId((PEPROCESS)v5);
              v27 = i[6];
              v28 = i[7];
              LODWORD(v34) = v26;
              p_ProcessId = (unsigned int *)&v34;
              v45 = &v39;
              v47 = &v38;
              v37 = *(_QWORD *)(v11 + 24);
              v49 = &v37;
              v36 = *(_QWORD *)(v11 + 32);
              v51 = &v36;
              v53 = &v35;
              v29 = i[8] & 1;
              v38 = v28;
              ProcessId = v29;
              v39 = v27;
              v35 = v28 - v27 + 1;
              v55 = &ProcessId;
              v40 = v15[15];
              v57 = &v40;
              v44 = 4LL;
              v46 = 8LL;
              v48 = 8LL;
              v50 = 8LL;
              v52 = 8LL;
              v54 = 8LL;
              v56 = 4LL;
              v58 = 8LL;
              tlgWriteEx_EtwWriteEx(v25, (unsigned __int8 *)&dword_1400561CC, v30, 0, v31, v32, 0xAu, v42);
            }
          }
          v12 = *(_QWORD **)(v11 + 8);
          if ( v12 )
          {
            v11 = *(_QWORD *)(v11 + 8);
            if ( *v12 )
            {
              do
              {
                v11 = *(_QWORD *)v11;
              }
              while ( *(_QWORD *)v11 );
            }
          }
          else
          {
            do
            {
              v13 = v11;
              v11 = *(_QWORD *)(v11 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            }
            while ( v11 && *(_QWORD *)v11 != v13 );
          }
        }
        while ( v11 );
        v6 = (_EX_RUNDOWN_REF *)(v5 + 61);
      }
      goto LABEL_17;
    }
  }
  return result;
}

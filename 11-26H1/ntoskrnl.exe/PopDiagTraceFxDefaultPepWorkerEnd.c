/*
 * XREFs of PopDiagTraceFxDefaultPepWorkerEnd
 * Callers:
 *     PopPepWork
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     EtwEventEnabled
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

void __fastcall PopDiagTraceFxDefaultPepWorkerEnd(__int64 a1, int a2, char a3, int a4, int a5)
{
  int v5; // r14d
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const EVENT_DESCRIPTOR *v13; // rdx
  signed __int32 v14; // eax
  __int64 v15; // r8
  unsigned __int8 *v16; // rdx
  signed __int32 v17; // ett
  int ActivityId; // [rsp+20h] [rbp-B1h]
  int RelatedActivityId; // [rsp+28h] [rbp-A9h]
  ULONG UserDataCount; // [rsp+30h] [rbp-A1h]
  char v21; // [rsp+40h] [rbp-91h] BYREF
  char v22; // [rsp+41h] [rbp-90h] BYREF
  char v23; // [rsp+42h] [rbp-8Fh] BYREF
  int v24; // [rsp+44h] [rbp-8Dh] BYREF
  __int64 v25; // [rsp+48h] [rbp-89h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-81h] BYREF
  char *v27; // [rsp+60h] [rbp-71h]
  __int64 v28; // [rsp+68h] [rbp-69h]
  char *v29; // [rsp+70h] [rbp-61h]
  __int64 v30; // [rsp+78h] [rbp-59h]
  char *v31; // [rsp+80h] [rbp-51h]
  __int64 v32; // [rsp+88h] [rbp-49h]
  struct _EVENT_DATA_DESCRIPTOR v33; // [rsp+90h] [rbp-41h] BYREF
  int *v34; // [rsp+B0h] [rbp-21h]
  __int64 v35; // [rsp+B8h] [rbp-19h]
  __int64 *v36; // [rsp+C0h] [rbp-11h]
  __int64 v37; // [rsp+C8h] [rbp-9h]
  __int64 v38; // [rsp+130h] [rbp+5Fh] BYREF

  v38 = a1;
  v5 = a5;
  v23 = 0;
  v22 = 0;
  v21 = 0;
  if ( a4 == 2 )
  {
    if ( (unsigned int)dword_140E075F8 <= 5 || !tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      goto LABEL_3;
    }
    v34 = &v24;
    v16 = (unsigned __int8 *)word_14004D49A;
    UserDataCount = 3;
  }
  else
  {
    if ( a4 != 3 )
    {
      goto LABEL_3;
    }
    _m_prefetchw(&PopLogFxDefaultPepWorkerOrphaned);
    v14 = PopLogFxDefaultPepWorkerOrphaned;
    do
    {
      v17 = v14;
      v14 = _InterlockedCompareExchange(&PopLogFxDefaultPepWorkerOrphaned, 0, v14);
    }
    while ( v17 != v14 );
    if ( !v14 || (unsigned int)dword_140E075F8 <= 5 || !tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      goto LABEL_3;
    }
    v25 = 0x1000000LL;
    v34 = &v24;
    v16 = (unsigned __int8 *)&dword_14004D44C;
    v37 = 8LL;
    v36 = &v25;
    UserDataCount = 4;
  }
  v24 = v5;
  v35 = 4LL;
  tlgWriteEx_EtwWriteEx((__int64)&dword_140E075F8, v16, v15, 1u, ActivityId, RelatedActivityId, UserDataCount, &v33);
LABEL_3:
  if ( PopDiagHandleRegistered )
  {
    if ( (v9 = 256LL, PopDiagHandle)
      && ((v10 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v10 + 96))
       && (unsigned __int8)(*(_BYTE *)(v10 + 100) - 1) > 2u
       && (*(_DWORD *)(v10 + 112) & 0x100LL) != 0
       && (*(_QWORD *)(v10 + 120) & 0x100LL) == *(_QWORD *)(v10 + 120)
       || *(_WORD *)(PopDiagHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 4u, 256LL))
      || PopDiagHandle
      && ((v11 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v11 + 96))
       && (*(_DWORD *)(v11 + 112) & (unsigned int)v9) != 0
       && (v9 & *(_QWORD *)(v11 + 120)) == *(_QWORD *)(v11 + 120)
       || *(_WORD *)(PopDiagHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 1u, v9))
      || PopDiagHandle
      && ((v12 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v12 + 96))
       && (*(_DWORD *)(v12 + 112) & (unsigned int)v9) != 0
       && (v9 & *(_QWORD *)(v12 + 120)) == *(_QWORD *)(v12 + 120)
       || *(_WORD *)(PopDiagHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 1u, v9)) )
    {
      if ( a2 )
      {
        if ( a2 == 1 )
        {
          a3 = -1;
        }
        else if ( a2 == 3 )
        {
          a3 = -2;
        }
      }
      else
      {
        a3 = -3;
      }
      UserData.Ptr = (ULONGLONG)&v38;
      v21 = a3;
      v27 = &v21;
      v29 = &v22;
      v31 = &v23;
      v22 = a4;
      v23 = v5;
      *(_QWORD *)&UserData.Size = 8LL;
      v28 = 1LL;
      v30 = 1LL;
      v32 = 1LL;
      if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DEFAULT_PEP_WORKER_END) )
      {
        EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_DEFAULT_PEP_WORKER_END, 0LL, 1u, 0LL, 0LL, 4u, &UserData);
      }
      if ( a4 == 2 )
      {
        if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DEFAULT_PEP_WORKER_DEVICE_RECOVERED) )
        {
          v13 = &POP_ETW_EVENT_DEFAULT_PEP_WORKER_DEVICE_RECOVERED;
          goto LABEL_29;
        }
      }
      else if ( a4 == 3 && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DEFAULT_PEP_WORKER_DEVICE_ORPHANED) )
      {
        v13 = &POP_ETW_EVENT_DEFAULT_PEP_WORKER_DEVICE_ORPHANED;
LABEL_29:
        EtwWriteEx(PopDiagHandle, v13, 0LL, 1u, 0LL, 0LL, 4u, &UserData);
      }
    }
  }
}

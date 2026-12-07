/*
 * XREFs of TppCleanupGroupMemberCallbackProlog
 * Callers:
 *     TppExecuteWaitCallback
 *     TppIopExecuteCallback
 *     TppJobpExecuteCallback
 * Callees:
 *     __security_check_cookie
 *     NtAlpcSetInformation
 *     NtSetInformationThread
 *     NtSetInformationWorkerFactory
 *     NtTraceEvent
 *     RtlActivateActivationContextUnsafeFast
 *     RtlGetCurrentServiceSessionId
 *     TppRaiseInvalidParameter
 */

int __fastcall TppCleanupGroupMemberCallbackProlog(__int64 a1, __int64 a2)
{
  bool v4; // zf
  __int64 v5; // rdi
  __int64 v6; // rdi
  signed __int32 v7; // r14d
  signed __int64 v8; // rax
  signed __int64 v9; // r8
  __int64 v10; // rbp
  void *v11; // rcx
  unsigned __int8 *v12; // rdi
  struct _TEB *v13; // rax
  void *SubProcessTag; // r8
  _DWORD *SharedData; // rdx
  _BYTE *v16; // rdx
  struct _TEB *v17; // rax
  struct _TEB **v18; // rdi
  signed __int32 v19; // r8d
  __int64 v20; // rax
  unsigned int ActiveProcessorCount; // eax
  signed __int32 v22; // ecx
  signed __int32 v23; // edx
  void *v24; // rcx
  int WorkerFactoryInformation; // [rsp+20h] [rbp-58h] BYREF
  signed __int64 PortInformation; // [rsp+28h] [rbp-50h] BYREF
  _OWORD Fields[2]; // [rsp+30h] [rbp-48h] BYREF
  int v29; // [rsp+50h] [rbp-28h]
  int v30; // [rsp+54h] [rbp-24h]

  if ( (unsigned __int64)(*(_QWORD *)(a2 + 96) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    *(_QWORD *)a1 = 72LL;
    *(_DWORD *)(a1 + 8) = 1;
    RtlActivateActivationContextUnsafeFast(a1, *(_QWORD *)(a2 + 96));
    *(_BYTE *)(a1 + 76) |= 1u;
  }
  *(_DWORD *)(a1 + 144) |= 0x240u;
  *(_QWORD *)(a1 + 184) = a2;
  if ( (*(_DWORD *)(a2 + 168) & 3) == 1 )
  {
    v4 = *(_DWORD *)(a1 + 72) == 0;
    WorkerFactoryInformation = 0;
    if ( v4 )
    {
      v5 = *(_QWORD *)(a1 + 184);
      if ( v5 )
      {
        v6 = *(_QWORD *)(v5 + 144);
      }
      else
      {
        v6 = *(_QWORD *)(a1 + 128);
      }
      if ( v6 && TppPoolpSerializedPool != (PVOID)v6 )
      {
        v7 = _InterlockedDecrement((volatile signed __int32 *)(v6 + 416));
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 420));
        _m_prefetchw((const void *)(v6 + 8));
        v8 = *(_QWORD *)(v6 + 8);
        PortInformation = v8;
        do
        {
          v9 = v8;
          LODWORD(PortInformation) = ((__int16)v8 + 1) ^ (v8 ^ ((__int16)v8 + 1)) & 0xFFFF0000;
          v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 8), PortInformation, v8);
          PortInformation = v8;
        }
        while ( v8 != v9 );
        *(_DWORD *)(a1 + 144) |= 0x10u;
        v10 = *(_QWORD *)(a1 + 136);
        *(_DWORD *)(a1 + 72) = 1;
        if ( v10 && (*(_BYTE *)(v10 + 288) & 3) == 3 )
        {
          while ( 1 )
          {
            v19 = *(_DWORD *)(v10 + 284);
            v20 = *(_QWORD *)(v10 + 216);
            if ( !v20 || (ActiveProcessorCount = *(_DWORD *)(v20 + 440)) == 0 )
            {
              ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
            }
            v22 = ActiveProcessorCount + *(_DWORD *)(*(_QWORD *)(v10 + 216) + 420LL);
            v23 = ActiveProcessorCount + v22;
            if ( v19 >= v22 && v19 <= (int)(ActiveProcessorCount + v23) )
            {
              break;
            }
            if ( v19 == _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 284), v23, v19) )
            {
              v24 = *(void **)(v10 + 272);
              LODWORD(PortInformation) = v23;
              NtAlpcSetInformation(v24, AlpcAdjustCompletionListConcurrencyCountInformation, &PortInformation, 4u);
            }
          }
        }
        if ( !v7 )
        {
          WorkerFactoryInformation = 1;
          NtSetInformationWorkerFactory(*(HANDLE *)(v6 + 56), WorkerFactoryCallbackType, &WorkerFactoryInformation, 4u);
        }
      }
    }
    else
    {
      TppRaiseInvalidParameter();
    }
  }
  v11 = *(void **)(a2 + 104);
  if ( v11 )
  {
    *(_QWORD *)(a1 + 80) = v11;
    v12 = (_BYTE *)(&SharedUserData + 912);
    v13 = NtCurrentTeb();
    SubProcessTag = v13->SubProcessTag;
    v13->SubProcessTag = v11;
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v16 = (char *)NtCurrentPeb()->SharedData + 566;
    }
    else
    {
      v16 = (_BYTE *)(&SharedUserData + 912);
    }
    if ( *v16 && v11 != SubProcessTag )
    {
      memset(Fields, 0, sizeof(Fields));
      WORD3(Fields[0]) = 1349;
      v29 = (int)SubProcessTag;
      v30 = (int)v11;
      if ( RtlGetCurrentServiceSessionId() )
      {
        v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 566;
      }
      NtTraceEvent((HANDLE)*v12, 0x402u, 8u, Fields);
    }
  }
  v17 = NtCurrentTeb();
  v18 = (struct _TEB **)(a2 + 128);
  v17->ActivityId = *(_GUID *)(a2 + 112);
  if ( a2 != -128 )
  {
    if ( *(struct _TEB **)NtCurrentTeb()->WorkingOnBehalfTicket == *v18 )
    {
LABEL_23:
      v17 = *v18;
      *(_QWORD *)(a1 + 248) = *v18;
      return (int)v17;
    }
    LODWORD(v17) = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadWorkOnBehalfTicket, v18, 8u);
    if ( (int)v17 >= 0 )
    {
      *(_QWORD *)NtCurrentTeb()->WorkingOnBehalfTicket = *v18;
      goto LABEL_23;
    }
  }
  return (int)v17;
}

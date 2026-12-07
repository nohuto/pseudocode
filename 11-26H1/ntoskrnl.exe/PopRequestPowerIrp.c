/*
 * XREFs of PopRequestPowerIrp
 * Callers:
 *     DifPoRequestPowerIrpWrapper
 *     PopFxReleasePowerIrp
 *     PopScanIdleList
 *     PoRequestPowerIrp
 * Callees:
 *     IofCallDriverSpecifyReturn
 *     PopAllocateIrp
 *     PopDiagTraceIrpStart
 *     PopFxDereferenceDevice
 *     PopFxGetDeviceDStateReason
 *     PopFxNotifyPreDIrpIssue
 *     PopLogNotifyDevice
 *     PopPepUpdateConstraints
 *     PopQueueQuerySetIrp
 */

__int64 __fastcall PopRequestPowerIrp(_QWORD *Object, __int64 a2, int a3, __int64 a4, __int64 a5, char a6, PIRP Irp)
{
  volatile __int64 *p_Type; // rbp
  char v9; // r14
  char v11; // cl
  __int64 result; // rax
  PIRP v13; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  volatile signed __int32 *v15; // rcx
  __int64 v16; // rsi
  struct _IO_STACK_LOCATION *v17; // rbp
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rdx
  signed __int32 v23; // ecx
  bool v24; // zf
  signed __int32 v25; // eax
  __int64 v26[9]; // [rsp+60h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+A8h] [rbp+0h]

  p_Type = (volatile __int64 *)&Irp->Type;
  v26[0] = 0LL;
  v9 = a2;
  if ( Irp )
  {
    _InterlockedExchange64((volatile __int64 *)&Irp->Type, 0LL);
  }
  Irp = 0LL;
  if ( !(_BYTE)a2 )
  {
    goto LABEL_4;
  }
  if ( (unsigned __int8)(a2 - 2) > 1u )
  {
    return 3221225712LL;
  }
  if ( (_BYTE)PopCurrentBroadcast )
  {
    v11 = 1;
  }
  else
  {
LABEL_4:
    v11 = 0;
  }
  result = PopAllocateIrp(Object, a2, a2, (_BYTE)a2 != 0, a3, v11, a6, a4, a5, &Irp, v26);
  if ( (int)result >= 0 && (_DWORD)result != 259 )
  {
    v13 = Irp;
    if ( Irp )
    {
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      v15 = (volatile signed __int32 *)&PopRequestCompletion;
      v16 = v26[0];
      CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&PopRequestCompletion;
      CurrentStackLocation[-1].Context = (PVOID)v16;
      CurrentStackLocation[-1].Control = -32;
      if ( p_Type )
      {
        _InterlockedExchange64(p_Type, (__int64)v13);
      }
      v17 = v13->Tail.Overlay.CurrentStackLocation;
      if ( v9 )
      {
        v17[-1].Parameters.Create.Options = 1;
        v17[-1].Parameters.Read.ByteOffset.LowPart = a3;
        if ( (_BYTE)PopCurrentBroadcast )
        {
          v19 = *(_QWORD *)(v16 + 200);
          if ( !v19 || (unsigned int)PopFxGetDeviceDStateReason(v19) == 1 )
          {
            v20 = 3;
            v21 = WORD2(PopCurrentBroadcast) >> 12;
            if ( DWORD2(PopCurrentBroadcast) == 7 )
            {
              v20 = 3 - (v21 != 5);
            }
            else if ( v21 != 5 )
            {
              v20 = DWORD2(PopCurrentBroadcast);
            }
            v17[-1].Parameters.Create.EaLength = v20;
            v17[-1].Parameters.Read.Length = DWORD1(PopCurrentBroadcast);
          }
        }
        if ( (xmmword_140FC1C10 & 0x8000) != 0 )
        {
          PopLogNotifyDevice((__int64)Object, 0LL, (__int64)v13);
        }
        v18 = *(_QWORD *)(v16 + 200);
        if ( !v18 || v9 != 2 || PopFxNotifyPreDIrpIssue(v18, (__int64)v13) )
        {
          PopQueueQuerySetIrp(v13);
        }
      }
      else
      {
        v22 = *(_QWORD *)(v16 + 200);
        if ( v22 )
        {
          _m_prefetchw((const void *)(v22 + 32));
          v23 = *(_DWORD *)(v22 + 32);
          do
          {
            v25 = _InterlockedCompareExchange((volatile signed __int32 *)(v22 + 32), v23, v23);
            v24 = v23 == v25;
            v23 = v25;
          }
          while ( !v24 );
          *(_BYTE *)(v16 + 208) = v25 & 1;
          *(_BYTE *)(v16 + 209) = !(v25 & 1);
          if ( (v25 & 1) != 0 )
          {
            PopFxDereferenceDevice(*(_QWORD *)(v16 + 200), 0);
            *(_QWORD *)(v16 + 200) = 0LL;
          }
          else
          {
            v15 = *(volatile signed __int32 **)(*(_QWORD *)(v16 + 200) + 56LL);
            if ( _InterlockedIncrement(v15 + 32) == 1 )
            {
              PopPepUpdateConstraints((__int64)v15, 5, 0);
            }
          }
        }
        v17[-1].Parameters.Read.Length = a3;
        PopDiagTraceIrpStart((__int64)v15, (__int64)v13);
        IofCallDriverSpecifyReturn((__int64 *)&v17[-1].DeviceObject->Type, v13, retaddr);
      }
      return 259LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}

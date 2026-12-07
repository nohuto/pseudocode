/*
 * XREFs of TcpRequestReceive
 * Callers:
 *     TcpTlConnectionReceiveCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     memset
 *     PplAllocateFromLookasideListProcessor
 *     PplpLazyInitializeLookasideList
 *     TcpAllocateUrgentTcbDelivery
 *     TcpDeliverInput
 *     TcpDereferenceTcb
 */

__int64 __fastcall TcpRequestReceive(LARGE_INTEGER *SpinLock, __int64 a2)
{
  KIRQL v4; // r12
  int v5; // ecx
  PKSPIN_LOCK p_QuadPart; // rsi
  PKSPIN_LOCK v7; // rcx
  ULONG v8; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int LockArray_high; // r15d
  unsigned __int64 v11; // rdx
  _LOOKASIDE_LIST_EX *v12; // rbx
  _WORD *v13; // rax
  _WORD *v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  ULONG LowPart; // eax
  unsigned int v19; // ebp
  __int64 v20; // [rsp+30h] [rbp-88h]
  int v21; // [rsp+38h] [rbp-80h]
  ULONG v22; // [rsp+60h] [rbp-58h]
  GUID v23; // [rsp+70h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
  v5 = *(_DWORD *)(a2 + 16) & 1;
  if ( (SpinLock[99].u.LowPart & 0x80000) != 0 )
  {
    if ( v5 )
    {
      goto LABEL_34;
    }
    goto LABEL_3;
  }
  if ( !v5 )
  {
LABEL_3:
    p_QuadPart = (PKSPIN_LOCK)&SpinLock[69].QuadPart;
    v7 = (PKSPIN_LOCK)&SpinLock[69].QuadPart;
    goto LABEL_4;
  }
  if ( !SpinLock[82].QuadPart && !TcpAllocateUrgentTcbDelivery((__int64)SpinLock) )
  {
LABEL_37:
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v4);
    return 3221225495LL;
  }
  p_QuadPart = (PKSPIN_LOCK)SpinLock[82].QuadPart;
  v7 = (PKSPIN_LOCK)&SpinLock[69].QuadPart;
LABEL_4:
  if ( !p_QuadPart )
  {
LABEL_34:
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v4);
    return 3221225485LL;
  }
  if ( (SpinLock[15].HighPart & 2) != 0 )
  {
    LowPart = SpinLock[15].LowPart;
    if ( (LowPart & 0x100) != 0 )
    {
      v19 = -1073741299;
    }
    else if ( (LowPart & 0x200) != 0 || (LowPart & 0x80u) == 0 )
    {
      v19 = -1073741247;
    }
    else
    {
      v19 = 0;
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v4);
    return v19;
  }
  if ( !p_QuadPart[3] )
  {
    v8 = SpinLock[15].LowPart;
    if ( (v8 & 0x80u) != 0 )
    {
      goto LABEL_39;
    }
    if ( p_QuadPart == v7 )
    {
      if ( (v8 & 0x100000) != 0 )
      {
        goto LABEL_11;
      }
LABEL_10:
      if ( (v8 & 0x40) == 0 )
      {
        goto LABEL_11;
      }
LABEL_39:
      KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v4);
      *(_QWORD *)(a2 + 48) = 0LL;
      return 0LL;
    }
    if ( (v8 & 0x200000) == 0 )
    {
      goto LABEL_10;
    }
  }
LABEL_11:
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v13 = PplAllocateFromLookasideListProcessor(TcpReceiveRequestPool, (unsigned __int16)LockArray_high);
  }
  else
  {
    LOWORD(LockArray_high) = 0;
    v11 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v12 = (_LOOKASIDE_LIST_EX *)(TcpReceiveRequestPool + (v11 | 0x40));
    if ( !*(_BYTE *)(v11 + TcpReceiveRequestPool + 176) )
    {
      PplpLazyInitializeLookasideList(TcpReceiveRequestPool, (__int64)v12);
    }
    v13 = ExAllocateFromLookasideListEx(v12);
  }
  v14 = v13;
  if ( !v13 )
  {
    goto LABEL_37;
  }
  memset(v13, 0, 0x48uLL);
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
  {
    v15 = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  }
  else
  {
    v15 = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v15 )
  {
    v14[16] = LockArray_high;
  }
  *(_QWORD *)v14 = *(_QWORD *)a2;
  *((_QWORD *)v14 + 1) = *(_QWORD *)(a2 + 8);
  *((_DWORD *)v14 + 6) = *(_DWORD *)(a2 + 16);
  *((_QWORD *)v14 + 2) = *(_QWORD *)(a2 + 24);
  *((_DWORD *)v14 + 7) = *(_DWORD *)(a2 + 32);
  *((_QWORD *)v14 + 5) = *(_QWORD *)(a2 + 40);
  *((_QWORD *)v14 + 7) = 0LL;
  if ( dword_14022C424
    && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
    && (unk_140236823 & 1) != 0 )
  {
    v22 = SpinLock[66].LowPart;
    v21 = *(_DWORD *)(a2 + 16);
    v20 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)v23.Data4 = 0LL;
    *(_QWORD *)&v23.Data1 = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RECEIVE_REQUEST,
      &v23,
      SpinLock,
      p_QuadPart,
      v14,
      v20,
      v21,
      0LL,
      0,
      0,
      0,
      v22);
  }
  if ( p_QuadPart[1] )
  {
    *(_QWORD *)(p_QuadPart[2] + 64) = v14;
  }
  else
  {
    p_QuadPart[1] = (KSPIN_LOCK)v14;
  }
  p_QuadPart[2] = (KSPIN_LOCK)v14;
  if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
  {
    __fastfail(0xEu);
  }
  TcpDeliverInput(SpinLock, p_QuadPart, 1, v4);
  TcpDereferenceTcb((__int64)SpinLock, v16);
  return 259LL;
}

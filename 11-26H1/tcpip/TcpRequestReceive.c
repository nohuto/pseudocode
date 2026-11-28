/*
 * XREFs of TcpRequestReceive @ 0x14002C2E0
 * Callers:
 *     TcpTlConnectionReceiveCalloutRoutine @ 0x14002C2B0 (TcpTlConnectionReceiveCalloutRoutine.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     PplAllocateFromLookasideListProcessor @ 0x140014CE0 (PplAllocateFromLookasideListProcessor.c)
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     TcpDeliverInput @ 0x14002C668 (TcpDeliverInput.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x14002C9E8 (TcpAllocateUrgentTcbDelivery.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x14002CA38 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpRequestReceive(__int64 SpinLock, __int64 a2)
{
  KIRQL v4; // r12
  int v5; // ecx
  PKSPIN_LOCK v6; // rsi
  PKSPIN_LOCK v7; // rcx
  int v8; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int LockArray_high; // r15d
  unsigned __int64 v11; // rdx
  struct _LOOKASIDE_LIST_EX *v12; // rbx
  _WORD *v13; // rax
  _WORD *v14; // rbx
  __int64 v15; // rcx
  int v16; // eax
  int v18; // eax
  unsigned int v19; // ebp
  __int64 v20; // [rsp+30h] [rbp-88h]
  char v21; // [rsp+38h] [rbp-80h]
  int v22; // [rsp+60h] [rbp-58h]
  _QWORD v23[2]; // [rsp+70h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *(_DWORD *)(a2 + 16) & 1;
  if ( (*(_BYTE *)(SpinLock + 794) & 8) != 0 )
  {
    if ( v5 )
      goto LABEL_34;
    goto LABEL_3;
  }
  if ( !v5 )
  {
LABEL_3:
    v6 = (PKSPIN_LOCK)(SpinLock + 552);
    v7 = (PKSPIN_LOCK)(SpinLock + 552);
    goto LABEL_4;
  }
  if ( !*(_QWORD *)(SpinLock + 656) && !TcpAllocateUrgentTcbDelivery(SpinLock) )
  {
LABEL_37:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225495LL;
  }
  v6 = *(PKSPIN_LOCK *)(SpinLock + 656);
  v7 = (PKSPIN_LOCK)(SpinLock + 552);
LABEL_4:
  if ( !v6 )
  {
LABEL_34:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(SpinLock + 124) & 2) != 0 )
  {
    v18 = *(_DWORD *)(SpinLock + 120);
    if ( (v18 & 0x100) != 0 )
    {
      v19 = -1073741299;
    }
    else if ( (v18 & 0x200) != 0 || (v18 & 0x80u) == 0 )
    {
      v19 = -1073741247;
    }
    else
    {
      v19 = 0;
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return v19;
  }
  if ( !v6[3] )
  {
    v8 = *(_DWORD *)(SpinLock + 120);
    if ( (v8 & 0x80u) != 0 )
      goto LABEL_39;
    if ( v6 == v7 )
    {
      if ( (v8 & 0x100000) != 0 )
        goto LABEL_11;
LABEL_10:
      if ( (v8 & 0x40) == 0 )
        goto LABEL_11;
LABEL_39:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      *(_QWORD *)(a2 + 48) = 0LL;
      return 0LL;
    }
    if ( (v8 & 0x200000) == 0 )
      goto LABEL_10;
  }
LABEL_11:
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v7);
  if ( IsEnabledDeviceUsageNoInline )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v13 = PplAllocateFromLookasideListProcessor(TcpReceiveRequestPool, (unsigned __int16)LockArray_high);
  }
  else
  {
    LOWORD(LockArray_high) = 0;
    v11 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v12 = (struct _LOOKASIDE_LIST_EX *)(TcpReceiveRequestPool + (v11 | 0x40));
    if ( !*(_BYTE *)(v11 + TcpReceiveRequestPool + 176) )
      PplpLazyInitializeLookasideList(TcpReceiveRequestPool, (__int64)v12);
    v13 = ExAllocateFromLookasideListEx(v12);
  }
  v14 = v13;
  if ( !v13 )
    goto LABEL_37;
  memset(v13, 0, 0x48uLL);
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
    v16 = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  else
    v16 = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v15);
  if ( v16 )
    v14[16] = LockArray_high;
  *(_QWORD *)v14 = *(_QWORD *)a2;
  *((_QWORD *)v14 + 1) = *(_QWORD *)(a2 + 8);
  *((_DWORD *)v14 + 6) = *(_DWORD *)(a2 + 16);
  *((_QWORD *)v14 + 2) = *(_QWORD *)(a2 + 24);
  *((_DWORD *)v14 + 7) = *(_DWORD *)(a2 + 32);
  *((_QWORD *)v14 + 5) = *(_QWORD *)(a2 + 40);
  *((_QWORD *)v14 + 7) = 0LL;
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_140236823 & 1) != 0 )
  {
    v22 = *(_DWORD *)(SpinLock + 528);
    v21 = *(_DWORD *)(a2 + 16);
    v20 = *(_QWORD *)(a2 + 40);
    v23[1] = 0LL;
    v23[0] = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RECEIVE_REQUEST,
      (unsigned int)v23,
      SpinLock,
      (char)v6,
      (char)v14,
      v20,
      v21,
      0,
      0,
      0,
      0,
      v22);
  }
  if ( v6[1] )
    *(_QWORD *)(v6[2] + 64) = v14;
  else
    v6[1] = (KSPIN_LOCK)v14;
  v6[2] = (KSPIN_LOCK)v14;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
    __fastfail(0xEu);
  TcpDeliverInput((PKSPIN_LOCK)SpinLock);
  TcpDereferenceTcb(SpinLock);
  return 259LL;
}

/*
 * XREFs of NdisAllocateNetBufferListPool
 * Callers:
 *     ?ndisInitializePeriodicReceives@@YAHXZ
 *     DriverEntry
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisPplConfigureVerifier@@YAXPEAU_NDIS_POOL_HEADER@@PEAX_N@Z
 *     ?ndisPplCreatePool@@YAPEAUPPL_POOL_HANDLE__@@K_KKGE@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_PP
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 */

NDIS_HANDLE __stdcall NdisAllocateNetBufferListPool(
        NDIS_HANDLE NdisHandle,
        PNET_BUFFER_LIST_POOL_PARAMETERS Parameters)
{
  struct PPL_POOL_HANDLE__ *v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  UCHAR Revision; // al
  unsigned __int8 fAllocateNetBuffer; // di
  int ContextSize; // r15d
  SIZE_T DataSize; // r12
  int v14; // r14d
  unsigned int v15; // r14d
  struct PPL_POOL_HANDLE__ *Pool; // rax
  KIRQL v17; // al
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  unsigned int Flags; // eax
  int v21; // ebx
  char v22[8]; // [rsp+28h] [rbp-60h]
  PVOID CallersAddress; // [rsp+40h] [rbp-48h] BYREF
  PVOID CallersCaller; // [rsp+48h] [rbp-40h] BYREF
  int v25; // [rsp+A0h] [rbp+18h]
  char v26; // [rsp+A8h] [rbp+20h]

  v2 = 0LL;
  CallersAddress = 0LL;
  CallersCaller = 0LL;
  v25 = 0;
  v26 = 0;
  RtlGetCallersAddress(&CallersAddress, &CallersCaller);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0xAu,
      (LPGUID)&WPP_36a745c202a83a4a454afaf507a1e2bb_Traceguids,
      NdisHandle);
  }
  if ( Parameters->Header.Type != 0x80 )
  {
    goto LABEL_4;
  }
  Revision = Parameters->Header.Revision;
  if ( !Revision )
  {
    goto LABEL_4;
  }
  if ( Revision >= 2u )
  {
    Flags = Parameters->Flags;
    if ( (Flags & 0xFFFFFFFE) != 0 )
    {
      ndisBugCheckEx(0x2DuLL, 4uLL, Flags, 0LL);
    }
    v26 = Flags & 1;
  }
  fAllocateNetBuffer = Parameters->fAllocateNetBuffer;
  ContextSize = Parameters->ContextSize;
  DataSize = Parameters->DataSize;
  v14 = 560;
  if ( !fAllocateNetBuffer )
  {
    v14 = 384;
  }
  if ( (_WORD)ContextSize )
  {
    if ( (ContextSize & 7) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v2;
      }
      *(_DWORD *)v22 = Parameters->ContextSize;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0xBu,
        (LPGUID)&WPP_36a745c202a83a4a454afaf507a1e2bb_Traceguids,
        *(_QWORD *)v22);
      goto LABEL_4;
    }
    v14 += ContextSize + 16;
  }
  if ( (_DWORD)DataSize )
  {
    if ( !fAllocateNetBuffer )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v2;
      }
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0xCu,
        (LPGUID)&WPP_36a745c202a83a4a454afaf507a1e2bb_Traceguids);
      goto LABEL_4;
    }
    if ( (unsigned int)DataSize > 0x100000 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v2;
      }
      WPP_RECORDER_SF_PP(
        WPP_GLOBAL_Control->AutoLogContext,
        v5,
        v7,
        0xDu,
        (LPGUID)&WPP_36a745c202a83a4a454afaf507a1e2bb_Traceguids,
        Parameters->DataSize);
      goto LABEL_4;
    }
    v21 = 7 - (((unsigned __int8)MmSizeOfMdl((PVOID)0xFFF, Parameters->DataSize) - 1) & 7);
    v25 = v21 + MmSizeOfMdl((PVOID)0xFFF, DataSize);
    v14 += DataSize + v25;
  }
  v15 = (v14 + 7) & 0xFFFFFFF8;
  Pool = ndisPplCreatePool(v6, v15, Parameters->PoolTag, v8, 1u);
  v2 = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = 25166093;
    *((_QWORD *)Pool + 6) = NdisHandle;
    *((_DWORD *)Pool + 9) = Parameters->PoolTag;
    *((_BYTE *)Pool + 40) = Parameters->ProtocolId;
    if ( fAllocateNetBuffer )
    {
      *((_DWORD *)Pool + 11) |= 1u;
    }
    if ( (_WORD)ContextSize )
    {
      *((_DWORD *)Pool + 11) |= 2u;
      *((_WORD *)Pool + 21) = ContextSize;
    }
    if ( (_DWORD)DataSize )
    {
      *((_DWORD *)Pool + 11) |= 4u;
      *((_DWORD *)Pool + 23) = v25;
      *((_DWORD *)Pool + 22) = DataSize;
    }
    ndisPplConfigureVerifier((struct _NDIS_POOL_HEADER *)Pool, CallersAddress, v26);
    *((_DWORD *)v2 + 8) = v15;
    KeInitializeSpinLock((PKSPIN_LOCK)v2 + 8);
    *((_QWORD *)v2 + 3) = (char *)v2 + 16;
    *((_QWORD *)v2 + 2) = (char *)v2 + 16;
    v17 = KeAcquireSpinLockRaiseToDpc(&qword_140124920);
    v18 = qword_1401252A0;
    v19 = (_QWORD *)((char *)v2 + 72);
    if ( *(__int64 **)(qword_1401252A0 + 8) != &qword_1401252A0 )
    {
      __fastfail(3u);
    }
    *v19 = qword_1401252A0;
    *((_QWORD *)v2 + 10) = &qword_1401252A0;
    *(_QWORD *)(v18 + 8) = v19;
    qword_1401252A0 = (__int64)v2 + 72;
    KeReleaseSpinLock(&qword_140124920, v17);
    *((_QWORD *)v2 + 7) = CallersAddress;
  }
LABEL_4:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0xEu,
      (LPGUID)&WPP_36a745c202a83a4a454afaf507a1e2bb_Traceguids,
      NdisHandle,
      v2);
  }
  return v2;
}

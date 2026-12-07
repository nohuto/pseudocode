/*
 * XREFs of PfGetCompletedTrace
 * Callers:
 *     PfQuerySuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     PfFbBufferListFlushStandby
 *     PfpPartitionDereferenceParent
 *     PfpPartitionFindByHandle
 *     PfpPartitionRundownProtectionRelease
 *     PfpTraceLogPfPartitionId
 *     PfTAccessTracingStart
 *     PfTFreeTraceDump
 *     ProbeForRead
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall PfGetCompletedTrace(_WORD *Destination, unsigned int a2, char a3, unsigned int *a4)
{
  __int64 v7; // rsi
  int v8; // edi
  _DWORD *v9; // r15
  unsigned int v10; // r11d
  unsigned int i; // eax
  _QWORD *v12; // r12
  _DWORD *v13; // rdi
  _DWORD *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rax
  ULONG_PTR *v18; // rcx
  char *v19; // rcx
  size_t v20; // r8
  volatile void *v21; // rdx
  int v22; // r13d
  unsigned int v25; // [rsp+34h] [rbp-104h]
  unsigned int v26; // [rsp+38h] [rbp-100h] BYREF
  int v27; // [rsp+3Ch] [rbp-FCh] BYREF
  __int64 v28; // [rsp+40h] [rbp-F8h] BYREF
  SIZE_T Length; // [rsp+48h] [rbp-F0h]
  unsigned int *v30; // [rsp+50h] [rbp-E8h]
  _QWORD *v31; // [rsp+58h] [rbp-E0h]
  _DWORD *v32; // [rsp+60h] [rbp-D8h]
  _DWORD *v33; // [rsp+68h] [rbp-D0h]
  __int64 v34; // [rsp+70h] [rbp-C8h] BYREF
  __int128 Destinationa; // [rsp+78h] [rbp-C0h] BYREF
  ULONG_PTR v36; // [rsp+88h] [rbp-B0h]
  __int64 v37; // [rsp+90h] [rbp-A8h]
  PKGUARDED_MUTEX Mutex; // [rsp+98h] [rbp-A0h]
  unsigned int *v39; // [rsp+A0h] [rbp-98h]
  struct _EVENT_DATA_DESCRIPTOR v40[2]; // [rsp+B0h] [rbp-88h] BYREF
  int *v41; // [rsp+D0h] [rbp-68h]
  __int64 v42; // [rsp+D8h] [rbp-60h]
  unsigned int *v43; // [rsp+E0h] [rbp-58h]
  __int64 v44; // [rsp+E8h] [rbp-50h]

  v30 = a4;
  LODWORD(Length) = a2;
  v39 = a4;
  Destinationa = 0LL;
  v36 = 0LL;
  v34 = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  if ( (unsigned int)dword_140E07388 > 4 && (byte_140E07398 & 2) != 0 && (qword_140E073A0 & 2) == qword_140E073A0 )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07388, (unsigned __int8 *)byte_14004AC13, 0LL, 0LL, 2u, v40);
    a4 = v30;
  }
  if ( a2 < 0x18 )
  {
    *a4 = 24;
    v8 = -1073741789;
    v22 = 0;
    goto LABEL_40;
  }
  if ( a3 )
  {
    v37 = 1LL;
    ProbeForRead(Destination, 1uLL, 8u);
    RtlCopyFromUser(&Destinationa, Destination, 0x18uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destinationa, Destination, 0x18uLL);
  }
  if ( (_WORD)Destinationa != 2 )
  {
    v8 = -1073741735;
    goto LABEL_54;
  }
  v8 = PfpPartitionFindByHandle(&v28, &v34, v36, a3);
  v7 = v28;
  if ( v8 < 0 )
  {
LABEL_54:
    v22 = 0;
    goto LABEL_40;
  }
  v9 = 0LL;
  v33 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v26 = 0;
  v27 = 0;
  while ( 1 )
  {
    ExAcquireFastMutex((PKGUARDED_MUTEX)(v7 + 624));
    if ( !*(_DWORD *)(v7 + 616) )
    {
      break;
    }
    *(_DWORD *)(v7 + 616) = 0;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 624));
    PfFbBufferListFlushStandby(v7, v7 + 288);
  }
  v10 = *(_DWORD *)(v7 + 600);
  v25 = *(_DWORD *)(v7 + 604);
  for ( i = 0; i < 2; ++i )
  {
    if ( i )
    {
      v12 = (_QWORD *)(v7 + 568);
      v13 = (_DWORD *)(v7 + 600);
    }
    else
    {
      v12 = (_QWORD *)(v7 + 584);
      v13 = (_DWORD *)(v7 + 608);
    }
    v32 = v13;
    v31 = v12;
    v14 = (_DWORD *)*v12;
    if ( (_QWORD *)*v12 != v12 )
    {
      v15 = v14[6] + 24;
      v26 = v15;
      if ( v15 > (unsigned int)Length )
      {
        v22 = 1;
        *v30 = v15;
        v8 = -1073741789;
        goto LABEL_40;
      }
      if ( *((_QWORD **)v14 + 1) != v12 || (v16 = *(_QWORD *)v14, *(_DWORD **)(*(_QWORD *)v14 + 8LL) != v14) )
      {
        __fastfail(3u);
      }
      v27 = v15;
      v9 = v14;
      v33 = v14;
      *v12 = v16;
      *(_QWORD *)(v16 + 8) = v12;
      --*v13;
      break;
    }
  }
  Mutex = (PKGUARDED_MUTEX)(v7 + 624);
  if ( v10 >= v25 && *(_DWORD *)(v7 + 600) < *(_DWORD *)(v7 + 604) )
  {
    PfTAccessTracingStart(v7, 2);
    KeSetEvent((PRKEVENT)(v7 + 736), 0, 0);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 624));
  if ( !v9 )
  {
    v8 = -2147483622;
    goto LABEL_54;
  }
  if ( a3 )
  {
    ProbeForWrite(Destination, (unsigned int)Length, 8u);
    RtlSetUserMemory(Destination, 0, 0x18uLL);
  }
  else
  {
    RtlSetVolatileMemory(Destination, 0, 0x18uLL);
  }
  if ( a3 )
  {
    RtlWriteUShortToUser(Destination, 2);
  }
  else
  {
    *Destination = 2;
  }
  if ( a3 )
  {
    RtlWriteUShortToUser(Destination + 1, 24);
  }
  else
  {
    Destination[1] = 24;
  }
  Length = *(_QWORD *)&dword_140E67578;
  v17 = (SharedUserData.TickCountMultiplier * HIDWORD(*(_QWORD *)&dword_140E67578)) << 8;
  if ( a3 )
  {
    RtlWriteULong64ToUser(
      (_QWORD *)Destination + 1,
      v17 + ((SharedUserData.TickCountMultiplier * (unsigned __int64)(unsigned int)dword_140E67578) >> 24));
  }
  else
  {
    *((_QWORD *)Destination + 1) = v17
                                 + ((SharedUserData.TickCountMultiplier * (unsigned __int64)(unsigned int)dword_140E67578) >> 24);
  }
  v18 = (ULONG_PTR *)(Destination + 8);
  if ( a3 )
  {
    RtlWriteULong64ToUser(v18, v36);
  }
  else
  {
    *v18 = v36;
  }
  v19 = (char *)(Destination + 12);
  v20 = (unsigned int)v9[6];
  v21 = v9 + 4;
  if ( a3 )
  {
    RtlCopyToUser(v19, v21, v20);
  }
  else
  {
    RtlCopyVolatileMemory(v19, v21, v20);
  }
  v22 = 0;
  *v30 = v26;
  PfTFreeTraceDump((_SLIST_ENTRY *)v7, v9);
  v8 = 0;
LABEL_40:
  if ( v22 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 624));
  }
  if ( (unsigned int)dword_140E07388 > 4 && (byte_140E07398 & 2) != 0 && (qword_140E073A0 & 2) == qword_140E073A0 )
  {
    v27 = PfpTraceLogPfPartitionId((__int64 *)v7);
    v41 = &v27;
    v42 = 4LL;
    v26 = v8;
    v43 = &v26;
    v44 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07388, (unsigned __int8 *)word_14004ABB2, 0LL, 0LL, 4u, v40);
  }
  if ( v7 )
  {
    PfpPartitionRundownProtectionRelease(v7);
  }
  if ( v34 )
  {
    PfpPartitionDereferenceParent(v34);
  }
  return (unsigned int)v8;
}

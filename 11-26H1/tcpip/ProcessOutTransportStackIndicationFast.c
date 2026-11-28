/*
 * XREFs of ProcessOutTransportStackIndicationFast @ 0x1400BBE10
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1400BC3E4 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1400BC498 (MarshalOutTransportLayerAuditV2.c)
 *     WfpReportInetAction @ 0x1400C9210 (WfpReportInetAction.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall ProcessOutTransportStackIndicationFast(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int32 a5,
        int a6,
        unsigned __int64 a7)
{
  unsigned __int64 v7; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rax
  int v14; // eax
  __int64 v16; // rcx
  __int128 v17; // [rsp+20h] [rbp-A1h] BYREF
  __int128 v18; // [rsp+30h] [rbp-91h]
  __int128 v19; // [rsp+40h] [rbp-81h]
  __m256i v20; // [rsp+50h] [rbp-71h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-51h] BYREF
  __int128 v22; // [rsp+88h] [rbp-39h] BYREF
  __int128 v23; // [rsp+98h] [rbp-29h]
  int v24; // [rsp+A8h] [rbp-19h]

  v7 = a7;
  memset(&v20, 0, 26);
  v24 = 0;
  v22 = 0LL;
  v23 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(79LL) )
    return 1LL;
  *((_QWORD *)&v17 + 1) = *(_QWORD *)(a1 + 48);
  v12 = 0;
  v20.m256i_i32[0] = a5;
  *(_DWORD *)((char *)&v17 + 2) = 0;
  WORD3(v17) = 0;
  memset((char *)v20.m256i_i64 + 4, 0, 28);
  v18 = a7;
  *(_QWORD *)&v19 = a1;
  LOWORD(v17) = 79;
  WORD4(v19) = a2;
  WORD5(v19) = a3;
  HIDWORD(v19) = a4;
  if ( a7 )
  {
    if ( *(_DWORD *)(a7 + 40) == 6 )
    {
      if ( (*(_DWORD *)(a7 + 48) & 0x10) == 0 )
      {
        v13 = v18;
LABEL_6:
        if ( v13 && *(_DWORD *)(v13 + 680) == 1 )
          v20.m256i_i32[4] |= 2u;
        goto LABEL_9;
      }
      v7 = v18;
    }
    v13 = *(_QWORD *)(v7 + 496);
    goto LABEL_6;
  }
LABEL_9:
  v14 = KfdClassify2(&v17, &v22);
  if ( !v14 )
  {
    if ( (_DWORD)v22 == 4097 )
      v12 = 2 * (BYTE12(v23) & 1);
    else
      v12 = 1;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v14 < 0 || (_DWORD)v22 == 4097 )
  {
    WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
    memset(&dword_140233B88, 0, 0x378uLL);
    dword_140233B88 = 1;
    qword_140233CA0 = v23 & 0xFFFFFFFFFFFFLL;
    qword_140233C90 = (unsigned __int16)v17;
    word_140233CE0 = 16;
    dword_140233CA8 = 5152;
    byte_140233E48 = 1;
    if ( (unsigned __int16)v17 == 78 )
    {
      MarshalInTransportLayerAuditV2(&v17, &dword_140233B88);
    }
    else if ( (unsigned __int16)v17 == 79 )
    {
      MarshalOutTransportLayerAuditV2(&v17, &dword_140233B88);
    }
    KfdAuditEvent(&dword_140233B88);
    KfdDiagnoseEvent(&dword_140233B88);
    WfpReleaseSmallWriteLock(v16, &LockHandle);
  }
  if ( v12 != 1 )
    WfpReportInetAction(v12, "ProcessOutTransportStackIndicationFast", 5406LL);
  return v12;
}

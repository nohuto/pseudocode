/*
 * XREFs of WfpProcessInTransportStackIndicationFast @ 0x1400BC0B0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1400BC3E4 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1400BC498 (MarshalOutTransportLayerAuditV2.c)
 *     WfpReportInetAction @ 0x1400C9210 (WfpReportInetAction.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndicationFast(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        int a5,
        int a6,
        __int64 a7)
{
  __int128 v7; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rax
  int v13; // eax
  __int64 v15; // rcx
  __int128 v16; // [rsp+20h] [rbp-A1h] BYREF
  __int128 v17; // [rsp+30h] [rbp-91h]
  __int128 v18; // [rsp+40h] [rbp-81h]
  _BYTE v19[28]; // [rsp+50h] [rbp-71h] BYREF
  int v20; // [rsp+6Ch] [rbp-55h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-51h] BYREF
  __int128 v22; // [rsp+88h] [rbp-39h] BYREF
  __int128 v23; // [rsp+98h] [rbp-29h]
  int v24; // [rsp+A8h] [rbp-19h]

  *(_QWORD *)&v7 = a7;
  *((_QWORD *)&v7 + 1) = a1;
  memset(v19, 0, 26);
  v24 = 0;
  v22 = 0LL;
  v23 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
    return 1LL;
  *((_QWORD *)&v16 + 1) = *(_QWORD *)(*((_QWORD *)&v7 + 1) + 8LL);
  v11 = 0;
  *(_DWORD *)v19 = a5;
  *(_DWORD *)((char *)&v16 + 2) = 0;
  WORD3(v16) = 0;
  *(_QWORD *)&v18 = 0LL;
  *(_QWORD *)&v19[4] = 0LL;
  *(_DWORD *)&v19[12] = 0;
  *(_QWORD *)&v19[20] = 0LL;
  v20 = 0;
  v17 = v7;
  *(_DWORD *)&v19[16] = 1;
  LOWORD(v16) = 78;
  WORD4(v18) = a2;
  WORD5(v18) = a3;
  HIDWORD(v18) = a4;
  if ( a7 )
  {
    if ( *(_DWORD *)(a7 + 40) == 6 )
    {
      if ( (*(_DWORD *)(a7 + 48) & 0x10) == 0 )
      {
        v12 = v17;
LABEL_6:
        if ( v12 && *(_DWORD *)(v12 + 680) == 1 )
          *(_DWORD *)&v19[16] |= 2u;
        goto LABEL_9;
      }
      *(_QWORD *)&v7 = v17;
    }
    v12 = *(_QWORD *)(v7 + 496);
    goto LABEL_6;
  }
LABEL_9:
  v13 = KfdClassify2(&v16, &v22);
  if ( !v13 )
  {
    if ( (_DWORD)v22 == 4097 )
      v11 = 2 * (BYTE12(v23) & 1);
    else
      v11 = 1;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v13 < 0 || (_DWORD)v22 == 4097 )
  {
    WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
    memset(&dword_140233B88, 0, 0x378uLL);
    dword_140233B88 = 1;
    qword_140233CA0 = v23 & 0xFFFFFFFFFFFFLL;
    qword_140233C90 = (unsigned __int16)v16;
    word_140233CE0 = 16;
    dword_140233CA8 = 5152;
    byte_140233E48 = 1;
    if ( (unsigned __int16)v16 == 78 )
    {
      MarshalInTransportLayerAuditV2(&v16, &dword_140233B88);
    }
    else if ( (unsigned __int16)v16 == 79 )
    {
      MarshalOutTransportLayerAuditV2(&v16, &dword_140233B88);
    }
    KfdAuditEvent(&dword_140233B88);
    KfdDiagnoseEvent(&dword_140233B88);
    WfpReleaseSmallWriteLock(v15, &LockHandle);
  }
  if ( v11 != 1 )
    WfpReportInetAction(v11, "WfpProcessInTransportStackIndicationFast", 7967LL);
  return v11;
}

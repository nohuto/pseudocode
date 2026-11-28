/*
 * XREFs of WfpAleAcquirePeerInformation @ 0x1C0148F00
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAleHandleSendCompletion @ 0x1C0146518 (WfpAleHandleSendCompletion.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C000359C (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0005CAC (WfpAcquireFastReadLock.c)
 *     WfpAlepLookupPeerInformation @ 0x1C014946C (WfpAlepLookupPeerInformation.c)
 */

__int64 __fastcall WfpAleAcquirePeerInformation(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int8 *a3,
        unsigned __int16 a4,
        __int64 a5)
{
  unsigned int v9; // edx
  unsigned int v10; // r10d
  __int64 v11; // r10
  __int64 v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rcx
  _QWORD v16[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  struct _LOCK_STATE_EX v18; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int16 v19; // [rsp+88h] [rbp+48h] BYREF

  v19 = a4;
  v17 = a1;
  v16[0] = 0LL;
  WfpUpdateHash((unsigned __int8 *)&v17, 8u, v16);
  v9 = 16;
  if ( a2 == 2 )
    v9 = 4;
  WfpUpdateHash(a3, v9, v16);
  WfpUpdateHash((unsigned __int8 *)&v19, v10, v16);
  v16[0] = v11 | (v16[0] << gAleNumHashEntryBits);
  WfpAcquireFastReadLock(&gAleHashtableLock, &v18);
  v12 = a5;
  v13 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, v16, a5);
  if ( !v13 )
  {
    v14 = *(_QWORD *)v12;
    if ( *(_QWORD *)(*(_QWORD *)v12 + 64LL) )
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 24));
    else
      v13 = WfpReportSysErrorAsNtStatus(v14, (int)"WfpAleAcquirePeerInformation", -1073741275);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v18);
  return v13;
}

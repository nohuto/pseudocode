/*
 * XREFs of NtfsReadMftRecord @ 0x14014EF40
 * Callers:
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsQueryMftRecord @ 0x14014E150 (NtfsQueryMftRecord.c)
 *     NtfsReadFileRecord @ 0x14014E9B0 (NtfsReadFileRecord.c)
 *     NtfsRetrieveOtherFileName @ 0x140150490 (NtfsRetrieveOtherFileName.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAddToFileRecordCache @ 0x14001D690 (NtfsAddToFileRecordCache.c)
 *     McTemplateK0pddt_EtwWriteTransfer @ 0x14002E38C (McTemplateK0pddt_EtwWriteTransfer.c)
 *     NtfsReadMftExceptionFilter @ 0x140033320 (NtfsReadMftExceptionFilter.c)
 *     Feature_1285528889__private_IsEnabledDeviceUsageNoInline @ 0x14004B594 (Feature_1285528889__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsCheckFileRecord @ 0x140151BF0 (NtfsCheckFileRecord.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsMapStream @ 0x1401C7390 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsReadMftRecord(
        __int64 a1,
        __int64 a2,
        int *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        void **a7,
        __int64 *a8)
{
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int *v15; // rsi
  __int64 v16; // r15
  _OWORD *v17; // rax
  const GUID *v18; // r8
  _OWORD *ActivityIdThread; // rax
  __int64 result; // rax
  bool v21; // [rsp+6Ch] [rbp-D4h]
  PVOID Bcb; // [rsp+78h] [rbp-C8h]
  __int64 v23; // [rsp+80h] [rbp-C0h] BYREF
  int *v24; // [rsp+88h] [rbp-B8h]
  __int64 v25; // [rsp+90h] [rbp-B0h]
  void *Src; // [rsp+98h] [rbp-A8h]
  void **v27; // [rsp+A0h] [rbp-A0h]
  __int64 v28; // [rsp+A8h] [rbp-98h]
  LARGE_INTEGER Lsn; // [rsp+B0h] [rbp-90h]
  __int64 v30; // [rsp+B8h] [rbp-88h]
  int *v31; // [rsp+C0h] [rbp-80h]
  __int64 v32; // [rsp+C8h] [rbp-78h]
  __int64 v33; // [rsp+D0h] [rbp-70h]
  __int64 *v34; // [rsp+D8h] [rbp-68h]
  int *v35; // [rsp+E0h] [rbp-60h]
  _BYTE v36[24]; // [rsp+E8h] [rbp-58h] BYREF

  v30 = a4;
  v24 = a3;
  v31 = a3;
  v28 = a1;
  v32 = a2;
  v35 = a3;
  v33 = a4;
  v27 = a7;
  v34 = a8;
  Src = 0LL;
  Bcb = 0LL;
  Lsn.QuadPart = 0LL;
  LODWORD(v23) = 0;
  v21 = 0;
  *a7 = 0LL;
  v25 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  NtfsMapStream(a1, *(_QWORD *)(a2 + 48), v25, *(unsigned int *)(a2 + 360), a7, a8);
  v11 = 16LL << *(_BYTE *)(a2 + 492);
  v12 = *(_QWORD *)(a2 + 56);
  v13 = *(_QWORD *)(v12 + 32);
  if ( v13 < v11 )
    v11 = *(_QWORD *)(v12 + 32);
  if ( v25 < v11 )
  {
    v13 = *a8;
    if ( *(_DWORD *)*a8 != FileSignature )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000003E, 0x170196u);
      NtfsRaiseStatusInternal(a1, 3221225534LL, 0LL, 0LL, 1507734LL);
    }
  }
  LOBYTE(v13) = 0;
  if ( (a6 & 8) != 0 )
  {
    v11 = *a8;
    if ( (*(_BYTE *)(*a8 + 22) & 1) != 0 )
    {
      NtfsCheckFileRecord(a1, 1, (__int64)&v23);
      IsEnabledDeviceUsageNoInline = Feature_1285528889__private_IsEnabledDeviceUsageNoInline();
      v11 = 1LL;
      v13 = IsEnabledDeviceUsageNoInline != 0;
      v21 = IsEnabledDeviceUsageNoInline != 0;
    }
  }
  v15 = v24;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
  {
    memset(v36, 0, sizeof(v36));
    v16 = *(_QWORD *)(*a8 + 32);
    if ( !v16 )
      LODWORD(v16) = *v24;
    if ( a1 && (v17 = *(_OWORD **)(a1 + 120)) != 0LL )
    {
      *(_OWORD *)&v36[8] = *v17;
      *(_QWORD *)v36 = &v36[8];
      v18 = (const GUID *)&v36[8];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v13);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v36[8] = *ActivityIdThread;
        v18 = (const GUID *)&v36[8];
        *(_QWORD *)v36 = &v36[8];
      }
      else
      {
        v18 = 0LL;
        *(_QWORD *)v36 = 0LL;
      }
    }
    McTemplateK0pddt_EtwWriteTransfer(v13, v11, v18, v10, v16, *v15, 0);
  }
  result = Feature_1285528889__private_IsEnabledDeviceUsageNoInline();
  if ( !(_DWORD)result || v21 )
  {
    result = *(unsigned int *)(a2 + 256);
    if ( (_DWORD)result )
      return NtfsAddToFileRecordCache(a1, *v15, *a7, *a8);
  }
  return result;
}

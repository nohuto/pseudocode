/*
 * XREFs of NtfsReadMftRecord
 * Callers:
 *     NtfsMountVolume
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsQueryMftRecord
 *     NtfsReadFileRecord
 *     NtfsRetrieveOtherFileName
 *     NtfsSetupUsnJournal
 *     NtfsTryOpenFcb
 * Callees:
 *     __security_check_cookie
 *     Feature_1285528889__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pddt_EtwWriteTransfer
 *     memmove
 *     NtfsAddToFileRecordCache
 *     NtfsCheckFileRecord
 *     NtfsMapStream
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsReadMftExceptionFilter
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsReadMftRecord(
        __int64 a1,
        __int64 a2,
        int *a3,
        __int64 a4,
        int a5,
        char a6,
        PVOID *a7,
        PVOID *a8)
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
  LPCGUID ActivityIdThread; // rax
  __int64 result; // rax
  bool v21; // [rsp+6Ch] [rbp-D4h]
  PVOID Bcb; // [rsp+78h] [rbp-C8h]
  __int64 v23; // [rsp+80h] [rbp-C0h] BYREF
  int *v24; // [rsp+88h] [rbp-B8h]
  LARGE_INTEGER v25; // [rsp+90h] [rbp-B0h]
  void *Src; // [rsp+98h] [rbp-A8h]
  PVOID *v27; // [rsp+A0h] [rbp-A0h]
  __int64 v28; // [rsp+A8h] [rbp-98h]
  LARGE_INTEGER Lsn; // [rsp+B0h] [rbp-90h]
  __int64 v30; // [rsp+B8h] [rbp-88h]
  int *v31; // [rsp+C0h] [rbp-80h]
  __int64 v32; // [rsp+C8h] [rbp-78h]
  __int64 v33; // [rsp+D0h] [rbp-70h]
  PVOID *v34; // [rsp+D8h] [rbp-68h]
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
  v25.QuadPart = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  NtfsMapStream(a1, *(_QWORD *)(a2 + 48), v25, *(unsigned int *)(a2 + 360), a7, a8);
  v11 = 16LL << *(_BYTE *)(a2 + 492);
  v12 = *(_QWORD *)(a2 + 56);
  v13 = *(_QWORD *)(v12 + 32);
  if ( v13 < v11 )
  {
    v11 = *(_QWORD *)(v12 + 32);
  }
  if ( v25.QuadPart < v11 )
  {
    v13 = (__int64)*a8;
    if ( *(_DWORD *)*a8 != FileSignature )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000003E, 0x170196u);
      }
      NtfsRaiseStatusInternal(a1, -1073741762, 0, 0, 1507734LL);
    }
  }
  LOBYTE(v13) = 0;
  if ( (a6 & 8) != 0 )
  {
    v11 = (__int64)*a8;
    if ( (*((_BYTE *)*a8 + 22) & 1) != 0 )
    {
      NtfsCheckFileRecord(a1, v11, (__int64)v35, v30, 1, (int *)&v23);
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
    v16 = *((_QWORD *)*a8 + 4);
    if ( !v16 )
    {
      LODWORD(v16) = *v24;
    }
    if ( a1 && (v17 = *(_OWORD **)(a1 + 120)) != 0LL )
    {
      *(_OWORD *)&v36[8] = *v17;
      *(_QWORD *)v36 = &v36[8];
      v18 = (const GUID *)&v36[8];
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        *(GUID *)&v36[8] = *ActivityIdThread;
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
    {
      return NtfsAddToFileRecordCache(a1, *v15, *a7, (__int64)*a8);
    }
  }
  return result;
}

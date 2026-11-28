/*
 * XREFs of NtfsInitiateFileMetadataOptimization @ 0x1C017D1AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C003F96C (NtfsInitializeIrpContextExtension.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C015EBC8 (NtfsIsFrsConsolidationAllowedOnFile.c)
 */

__int64 __fastcall NtfsInitiateFileMetadataOptimization(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  bool v6; // zf
  __int64 v7; // rsi
  __int64 v8; // r8
  unsigned __int32 v9; // esi
  int v10; // r8d
  __int64 v11; // rcx
  NTSTATUS v12; // eax
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v14,
         &v17,
         (__int64)&v15,
         (__int64)&v16,
         1);
  v5 = 0;
  if ( v4 == 2 )
  {
    v6 = *(_DWORD *)(v15 + 240) == 128;
LABEL_5:
    if ( !v6 )
      goto LABEL_32;
    goto LABEL_8;
  }
  if ( v4 != 3 )
  {
    v6 = v4 == 6;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v15 + 240) != 160 )
    goto LABEL_32;
LABEL_8:
  if ( v4 == 6 && *(_DWORD *)(v15 + 240) != 160
    || !v16
    || (*(_WORD *)(v16 + 104) & 0x300) == 0
    || (v7 = v17, (*(_DWORD *)(v17 + 16) & 2) != 0) && (*(_DWORD *)(v16 + 8) & 0x1000) == 0 )
  {
LABEL_32:
    v9 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1227467);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = 1227468;
      goto LABEL_36;
    }
    return v9;
  }
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(v17 + 8)) )
  {
    v9 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1227473);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = 1227474;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    return v9;
  }
  if ( !*(_QWORD *)(a1 + 440) )
    NtfsInitializeIrpContextExtension(a1);
  v11 = *(_QWORD *)(a1 + 440);
  if ( *(_DWORD *)(v11 + 8) )
  {
LABEL_28:
    v12 = NtfsConsolidateAllFileRecords(a1, 0LL, v8);
    v9 = v12;
    if ( (_BYTE)NtfsStatusDebugFlags && v12 )
      NtfsStatusTraceAndDebugInternal(a1, v12, 1227501);
    LOBYTE(v5) = (v9 & 0x80000000) == 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v9, 1u, v5);
    return v9;
  }
  if ( (*(_DWORD *)(v7 + 16) & 0xC) == 0 )
  {
    *(_QWORD *)v11 = *(_QWORD *)(v7 + 8);
    goto LABEL_28;
  }
  v9 = -1073741397;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741397, 1227492);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741397, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v10 = 1227493;
    goto LABEL_36;
  }
  return v9;
}

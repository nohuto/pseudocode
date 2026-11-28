/*
 * XREFs of NtfsVerifyCorruption @ 0x1402873C0
 * Callers:
 *     NtfsProcessAttachedCorruptions @ 0x1401BFB3C (NtfsProcessAttachedCorruptions.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessPseudoCorruption @ 0x1400B9740 (NtfsProcessPseudoCorruption.c)
 *     NtfsDecideCorruption @ 0x1400BA7C0 (NtfsDecideCorruption.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C79D0 (NtfsCorruptLogPutRecord.c)
 *     NtfsTriggerSpotVerify @ 0x1400CB620 (NtfsTriggerSpotVerify.c)
 */

__int64 __fastcall NtfsVerifyCorruption(__int64 a1, __int64 a2, _OWORD *a3, _QWORD *a4)
{
  char v6; // r13
  __int64 v7; // xmm1_8
  __int64 result; // rax
  int v9; // ebx
  int v10; // ecx
  unsigned int v11; // ebx
  __int64 v12; // r8
  __int16 v13; // cx
  __int64 *v14; // rdx
  int v15; // r9d
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  bool v19; // cf
  int v20; // [rsp+20h] [rbp-88h]
  __int64 v21; // [rsp+50h] [rbp-58h] BYREF
  __int64 v22[10]; // [rsp+58h] [rbp-50h] BYREF
  char v23; // [rsp+C0h] [rbp+18h] BYREF
  _QWORD *v24; // [rsp+C8h] [rbp+20h]

  v24 = a4;
  v6 = 0;
  v23 = 0;
  v21 = 0LL;
  *(_OWORD *)v22 = *a3;
  v7 = v22[0];
  *a3 = 0LL;
  result = NtfsProcessPseudoCorruption(a1, a2, (__int64)v22, 0x10000000, &v23);
  v9 = result;
  if ( v23 )
    return result;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6800), 1u);
    v6 = 1;
  }
  v10 = *(_DWORD *)(a2 + 4);
  if ( (v10 & 0x8000823) != 1 || !*(_QWORD *)(a2 + 192) )
  {
    v11 = (v10 & 0x20) != 0 ? -1073741431 : -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v11, 0x422FF8u);
    NtfsDecideCorruption(a1, a2, v22, 17, v11 | 0x10000000, 0LL, 0);
    goto LABEL_30;
  }
  if ( (v10 & 0x2000000) != 0 )
  {
    v11 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x42300Au);
    NtfsDecideCorruption(a1, a2, v22, 0, -805306206, 0LL, 0);
    goto LABEL_30;
  }
  v12 = v7;
  v13 = *(_WORD *)(v7 + 2);
  if ( (v13 & 0x100) != 0 || (v13 & 0x800) != 0 && _bittest((const signed __int32 *)(a2 + 6904), 0xBu) )
  {
    v17 = a2;
    v20 = 0x10000000;
    v19 = (v13 & 0x1000) != 0;
    v18 = a1;
    v15 = 10;
    if ( !v19 )
      v15 = 3;
    goto LABEL_25;
  }
  if ( (*(_DWORD *)(a2 + 6904) & 0x9000) != 0 )
  {
    v20 = 0x10000000;
    v15 = 2;
    goto LABEL_22;
  }
  v14 = (__int64 *)(a2 + 176);
  if ( !*(_QWORD *)(a2 + 176) )
  {
    v9 = -1073739765;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x42304Eu);
      v14 = (__int64 *)(a2 + 176);
      v12 = v7;
    }
  }
  if ( v9 < 0 || (v9 = NtfsCorruptLogPutRecord(a1, *v14, v12, *(_DWORD *)(v12 + 4), &v21, 0LL), v9 < 0) )
  {
    v20 = v9 | 0x10000000;
    v15 = 4;
LABEL_22:
    v17 = a2;
    v18 = a1;
LABEL_25:
    v16 = NtfsDecideCorruption(v18, v17, v22, v15, v20, 0LL, 0);
    goto LABEL_26;
  }
  NtfsUninitializeCorruptionReference((__int64)v22);
  v16 = NtfsTriggerSpotVerify(a1, a2, dword_140099728);
LABEL_26:
  v11 = v16;
LABEL_30:
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6800));
  if ( v24 )
    *v24 = v21;
  return v11;
}

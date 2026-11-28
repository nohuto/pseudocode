/*
 * XREFs of NtfsPrepareToShrinkFileSize @ 0x14022B9F0
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 */

__int64 NtfsPrepareToShrinkFileSize(__int64 a1, __int64 a2, __int64 a3, ...)
{
  bool v3; // zf
  __int64 v6; // rcx
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  __int128 v13; // [rsp+40h] [rbp-18h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+78h] [rbp+20h] BYREF
  va_list NewFileSizea; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(NewFileSizea, a3);
  NewFileSize.QuadPart = va_arg(va1, _QWORD);
  v3 = *(_DWORD *)(a3 + 216) == 0;
  v13 = 0LL;
  v14 = 0;
  if ( !v3 )
  {
    v10 = -1073740747;
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 998654;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(a2 + 40), (PLARGE_INTEGER)NewFileSizea)
    || (v6 = *(_QWORD *)(a3 + 528)) != 0
    && (*(_DWORD *)(a1 + 436) & 0x80008) == 0
    && (v12 = *(_QWORD *)(v6 + 112)) != 0
    && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v12 + 16LL), (PLARGE_INTEGER)NewFileSizea) )
  {
    v10 = -1073741245;
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 998690;
    goto LABEL_13;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) && NewFileSize.QuadPart % 4096 )
  {
    if ( !*(_QWORD *)(a3 + 280) )
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, (__int64)L"24", 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    LOBYTE(v8) = *(_BYTE *)(a1 + 12);
    v9 = *(_QWORD *)(a3 + 280);
    NewFileSize.QuadPart &= 0xFFFFFFFFFFFFF000uLL;
    LOBYTE(v8) = v8 & 1;
    if ( !(unsigned __int8)CcCopyReadEx(v9, (LARGE_INTEGER *)NewFileSizea, 1LL, v8, &v14, &v13, 0LL) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 998736LL);
    NtfsAcquireExclusiveScbEx(a1, a3, 0);
  }
  return 0LL;
}

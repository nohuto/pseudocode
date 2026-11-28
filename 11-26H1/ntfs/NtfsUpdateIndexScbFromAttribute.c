/*
 * XREFs of NtfsUpdateIndexScbFromAttribute @ 0x1401325F0
 * Callers:
 *     NtfsCleanDirectory @ 0x1400DEB3C (NtfsCleanDirectory.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenRootDirectory @ 0x1401FF758 (NtfsOpenRootDirectory.c)
 *     NtfsPrefetchFile @ 0x1402092E0 (NtfsPrefetchFile.c)
 *     NtfsSetCompression @ 0x140218C74 (NtfsSetCompression.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsQueryCompressedFileSize @ 0x140227AE0 (NtfsQueryCompressedFileSize.c)
 *     NtfsGetCompression @ 0x14023172C (NtfsGetCompression.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsPostVcbIsCorrupt @ 0x140001688 (NtfsPostVcbIsCorrupt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_712232248__private_IsEnabledDeviceUsageNoInline @ 0x14004A584 (Feature_712232248__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsUpdateIndexScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v6; // r13
  __int64 *v7; // r14
  const UNICODE_STRING *v8; // r12
  int *v9; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  _DWORD *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int128 v14; // [rsp+60h] [rbp-88h] BYREF
  PVOID Bcb[2]; // [rsp+70h] [rbp-78h]
  __int128 v16; // [rsp+80h] [rbp-68h]
  __int128 v17; // [rsp+90h] [rbp-58h]
  __int128 v18; // [rsp+A0h] [rbp-48h]
  __int64 v19; // [rsp+B0h] [rbp-38h]

  v14 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v6 = 0;
  v7 = (__int64 *)(a2 + 184);
  v8 = (const UNICODE_STRING *)(a2 + 264);
  if ( !a3 )
  {
    v6 = 1;
    if ( !NtfsLookupInFileRecord(a1, *v7, (_DWORD *)(*v7 + 8), 144, v8, 0LL, 0, 0LL, 0, (__int64)&v14) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_DWORD *)v7 + 8,
        1311133,
        0,
        *v7 + 8,
        *v7,
        *(_DWORD *)(a2 + 256),
        v8->Length >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC60014019DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14019Du);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*v7 + 8), *v7, 1311133LL);
    }
    a3 = v14;
  }
  v9 = (int *)(a3 + *(unsigned __int16 *)(a3 + 20));
  *(_WORD *)(a2 + 460) |= *(_WORD *)(a3 + 12) & 0x40FF;
  IsEnabledDeviceUsageNoInline = Feature_712232248__private_IsEnabledDeviceUsageNoInline();
  v11 = (_DWORD *)(a2 + 512);
  if ( IsEnabledDeviceUsageNoInline && (*v11 & 4) == 0 && (unsigned int)v9[1] >= 4 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_DWORD *)v7 + 8,
      1311166,
      0,
      *v7 + 8,
      *v7,
      *(_DWORD *)(a2 + 256),
      v8->Length >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC001401BELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1401BEu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*v7 + 8), *v7, 1311166LL);
  }
  *(_QWORD *)(a2 + 688) = (unsigned int)v9[1];
  *(_BYTE *)(a2 + 740) = *((_BYTE *)v9 + 12);
  v12 = a4;
  if ( a4 )
    goto LABEL_10;
  if ( (*v11 & 4) == 0 )
  {
    v12 = *v9;
LABEL_10:
    *(_DWORD *)(a2 + 680) = v12;
  }
  if ( *(_DWORD *)(a2 + 680) == 48 && v9[1] != 1 )
  {
    NtfsPostVcbIsCorrupt(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 0xA001401EBLL);
    *(_QWORD *)(a2 + 688) = 1LL;
  }
  v13 = *(_QWORD *)(a2 + 192);
  if ( (unsigned int)v9[2] < *(_DWORD *)(v13 + 356) )
    *(_BYTE *)(a2 + 741) = 9;
  else
    *(_BYTE *)(a2 + 741) = *(_BYTE *)(v13 + 488);
  *(_DWORD *)(a2 + 736) = v9[2];
  if ( v6 )
  {
    if ( Bcb[0] )
    {
      CcUnpinData(Bcb[0]);
      Bcb[0] = 0LL;
    }
    if ( *((_QWORD *)&v16 + 1) )
    {
      CcUnpinData(*((PVOID *)&v16 + 1));
      *((_QWORD *)&v16 + 1) = 0LL;
    }
    if ( *((_QWORD *)&v18 + 1) )
      CcUnpinData(*((PVOID *)&v18 + 1));
  }
}

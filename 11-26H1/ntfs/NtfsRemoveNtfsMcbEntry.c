/*
 * XREFs of NtfsRemoveNtfsMcbEntry @ 0x140024120
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x140003B04 (NtfsRestoreScbSnapshots.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 *     OpenAttributesForRestart @ 0x1401CED6C (OpenAttributesForRestart.c)
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x14003F3B4 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsRemoveNtfsMcbEntry(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // rdi
  unsigned __int64 i; // r14
  unsigned int v8; // ecx
  int v9; // r9d
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r10
  __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  __int64 result; // rax
  __int64 v18; // rcx

  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    McTemplateU0pppi_EtwWriteTransfer(a1, (unsigned int)&mcbsup_c1156, *(_QWORD *)a1, a1, a2, a3);
  ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  v6 = a2;
  for ( i = a3; v6 < (__int64)(a3 + a2); i -= v16 )
  {
    v8 = 0;
    v9 = *(_DWORD *)(a1 + 12) - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v10 = (v9 + v8) >> 1;
        v11 = 32LL * v10;
        v12 = *(_QWORD *)(a1 + 24);
        v13 = *(_QWORD *)(v11 + v12);
        if ( v13 <= v6 || !v10 )
          break;
        v9 = v10 - 1;
      }
      v14 = *(_QWORD *)(v11 + v12 + 8);
      if ( v14 >= v6 || v10 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v8 = v10 + 1;
    }
    v15 = *(_QWORD *)(v11 + v12 + 16);
    v16 = v14 - v6 + 1;
    if ( !v15 || !v16 )
      break;
    if ( v16 > i )
      v16 = i;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v15 + 40), v6 - v13, v16) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C04C2u);
      ExRaiseStatus(-1073741670);
    }
    v6 += v16;
  }
  result = ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    return McTemplateU0p_EtwWriteTransfer(v18, &mcbsup_c1229, a1);
  return result;
}

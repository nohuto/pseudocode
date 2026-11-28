/*
 * XREFs of LfsDeallocateLbcb @ 0x1C00DACC8
 * Callers:
 *     LfsFlushLfcb @ 0x1C001093C (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0011C1C (LfsFlushLfcbPriv.c)
 *     LfsWrite @ 0x1C00C0530 (LfsWrite.c)
 *     LfsDeallocateLfcb @ 0x1C00D8418 (LfsDeallocateLfcb.c)
 *     LfsWriteLfsRestart @ 0x1C00F451C (LfsWriteLfsRestart.c)
 *     LfsWriteRestartArea @ 0x1C00F4C1C (LfsWriteRestartArea.c)
 *     LfsCloseLogFile @ 0x1C01E4B34 (LfsCloseLogFile.c)
 * Callees:
 *     LfsDeallocateRestartArea @ 0x1C00DA690 (LfsDeallocateRestartArea.c)
 */

void __fastcall LfsDeallocateLbcb(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  __int64 v5; // rcx
  void *v6; // rdx

  if ( (*((_DWORD *)a2 + 27) & 0x20) != 0 )
  {
    v6 = (void *)a2[9];
    if ( v6 )
      LfsDeallocateRestartArea(a1, v6);
  }
  v4 = (void *)a2[10];
  if ( v4 )
    CcUnpinData(v4);
  if ( *(_DWORD *)(a1 + 432) >= 0x19u )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 440);
    *a2 = v5;
    a2[1] = a1 + 440;
    if ( *(_QWORD *)(v5 + 8) != a1 + 440 )
      __fastfail(3u);
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(a1 + 440) = a2;
    ++*(_DWORD *)(a1 + 432);
  }
}

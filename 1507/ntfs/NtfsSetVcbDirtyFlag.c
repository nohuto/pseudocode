/*
 * XREFs of NtfsSetVcbDirtyFlag @ 0x1C01E31FC
 * Callers:
 *     NtfsPostVcbIsCorrupt @ 0x1C004A34C (NtfsPostVcbIsCorrupt.c)
 *     NtfsMarkVolumeDirty @ 0x1C017E928 (NtfsMarkVolumeDirty.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C0022024 (NtfsSetVolumeInformationFlags.c)
 *     NtfsForceFullChkdsk @ 0x1C016DFF0 (NtfsForceFullChkdsk.c)
 */

void __fastcall NtfsSetVcbDirtyFlag(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, unsigned __int16 a6)
{
  int v6; // eax

  v6 = *(_DWORD *)(a2 + 4);
  if ( ((v6 & 8) == 0 || !*(_BYTE *)(a2 + 5568) && (a6 & 0x40) != 0) && (v6 & 0x2000000) == 0 )
  {
    *(_DWORD *)(a2 + 4) = v6 | 8;
    *(_BYTE *)(a2 + 5568) = (a6 & 0x40) != 0;
    NtfsForceFullChkdsk(a1, a5 != 0 ? 0x802 : 0, a3, a4 | 0x10000000);
    if ( a6 )
      NtfsSetVolumeInformationFlags(a1, a2, a6, a6, 0, 0LL);
  }
}

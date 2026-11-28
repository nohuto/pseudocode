/*
 * XREFs of NtfsSetVcbShortNameCreationFlag @ 0x1400BCBE8
 * Callers:
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1400E3BC0 (NtfsUpdateShortNameCreationVolumeSetting.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 */

__int64 __fastcall NtfsSetVcbShortNameCreationFlag(__int64 a1, __int64 a2, char a3)
{
  if ( dword_1400995B4 == 1
    || dword_1400995B4 == 2 && a3
    || dword_1400995B4 == 3 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x100) == 0 )
  {
    return SetFlagInterlocked((unsigned int *)(a2 + 4), 0x80000000);
  }
  else
  {
    return ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x80000000);
  }
}

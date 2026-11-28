/*
 * XREFs of NtfsSetVcbShortNameCreationFlag @ 0x1C0109108
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C018FBE0 (NtfsUpdateShortNameCreationVolumeSetting.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbShortNameCreationFlag(__int64 a1, char a2)
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0070C70;
  if ( dword_1C0070C70 == 1
    || dword_1C0070C70 == 2 && a2
    || dword_1C0070C70 == 3
    && (result = *(_QWORD *)(a1 + 232), (*(_DWORD *)(*(_QWORD *)(result + 16) + 48LL) & 0x100) == 0) )
  {
    *(_DWORD *)(a1 + 4) |= 0x80000000;
  }
  else
  {
    *(_DWORD *)(a1 + 4) &= ~0x80000000;
  }
  return result;
}

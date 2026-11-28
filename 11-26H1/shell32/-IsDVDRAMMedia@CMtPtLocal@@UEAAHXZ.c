/*
 * XREFs of ?IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ @ 0x1800D7D50
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::IsDVDRAMMedia(CMtPtLocal *this)
{
  unsigned int v1; // edx
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // ecx
  int v5; // eax

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v3 = *(_QWORD *)(v2 + 576);
    v4 = *(_DWORD *)(v3 + 40);
    if ( v4 < 0 )
    {
      v5 = *(_DWORD *)(v3 + 52);
      if ( v5 < 0 && (v4 & v5 & 0x80u) != 0 )
        return 1;
    }
  }
  return v1;
}

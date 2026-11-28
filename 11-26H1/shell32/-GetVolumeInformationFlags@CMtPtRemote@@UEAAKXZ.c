/*
 * XREFs of ?GetVolumeInformationFlags@CMtPtRemote@@UEAAKXZ @ 0x1805ABB80
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x1805AC730 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetVolumeInformationFlags(CMtPtRemote *this)
{
  __int64 v2; // rax

  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo(this) && (v2 = *((_QWORD *)this + 72), *(_DWORD *)(v2 + 144)) )
    return *(unsigned int *)(v2 + 80);
  else
    return 0LL;
}

/*
 * XREFs of ?IsMediaPresent@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 */

__int64 __fastcall CMtPtLocal::IsMediaPresent(CMtPtLocal *this)
{
  CMtPtLocal *v1; // rcx
  __int64 v2; // rax

  if ( CMtPtLocal::CanUseVolume(this) && (v2 = *((_QWORD *)v1 + 72), (*(_BYTE *)(v2 + 32) & 1) != 0) )
  {
    return *(_DWORD *)(v2 + 48) & 0x10000000;
  }
  else
  {
    return CMtPtLocal::_ForceCheckMediaPresent(v1);
  }
}

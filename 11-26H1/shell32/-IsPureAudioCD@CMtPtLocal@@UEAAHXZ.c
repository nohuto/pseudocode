/*
 * XREFs of ?IsPureAudioCD@CMtPtLocal@@UEAAHXZ @ 0x1805A49D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CMtPtLocal::IsPureAudioCD(CMtPtLocal *this)
{
  return (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 400LL))(this)
      && (*(_BYTE *)(*((_QWORD *)this + 72) + 56LL) & 0x20) == 0;
}

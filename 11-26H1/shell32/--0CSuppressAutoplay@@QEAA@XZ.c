/*
 * XREFs of ??0CSuppressAutoplay@@QEAA@XZ @ 0x180237D74
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801D3820 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802C9C3C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1803CC724 (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

CSuppressAutoplay *__fastcall CSuppressAutoplay::CSuppressAutoplay(CSuppressAutoplay *this)
{
  CSuppressAutoplay *result; // rax

  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &CSuppressAutoplay::`vftable';
  result = this;
  *((GUID *)this + 1) = GUID_NULL;
  *((_DWORD *)this + 8) = 0;
  return result;
}

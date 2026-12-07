/*
 * XREFs of ??0CSuppressAutoplay@@QEAA@XZ
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z
 *     ?FormatThreadProc@@YAKPEAX@Z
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

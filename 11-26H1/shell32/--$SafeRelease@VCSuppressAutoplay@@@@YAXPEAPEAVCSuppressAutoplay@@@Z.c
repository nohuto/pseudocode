/*
 * XREFs of ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1802C18EC
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801D3820 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802C9C3C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ??1CInsertDiscDialog@@AEAA@XZ @ 0x1803CC1A4 (--1CInsertDiscDialog@@AEAA@XZ.c)
 *     ?_DialogCallbackProc@CInsertDiscDialog@@AEAAJPEAUHWND__@@I_K_J@Z @ 0x1803CC40C (-_DialogCallbackProc@CInsertDiscDialog@@AEAAJPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CSuppressAutoplay@@UEAAKXZ @ 0x1803CCB20 (-Release@CSuppressAutoplay@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CSuppressAutoplay>(CSuppressAutoplay **a1)
{
  CSuppressAutoplay *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CSuppressAutoplay::Release(v1);
  return (int)v1;
}

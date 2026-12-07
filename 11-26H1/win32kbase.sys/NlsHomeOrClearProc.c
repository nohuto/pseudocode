/*
 * XREFs of ?NlsHomeOrClearProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsHomeOrClearProc(struct tagKE *a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  bool v5; // zf
  __int16 v6; // ax
  __int16 v7; // ax

  v3 = *((_WORD *)a1 + 1);
  if ( (v3 & 0x800) == 0 )
  {
    *((_WORD *)a1 + 1) = v3 & 0x8F00;
    v5 = (*(_BYTE *)(W32GetUserSessionState(36608LL, a2, a3) + 15341) & 4) == 0;
    v6 = *((_WORD *)a1 + 1);
    if ( v5 )
    {
      v7 = v6 | 0xC;
    }
    else
    {
      v7 = v6 | 0x24;
    }
    *((_WORD *)a1 + 1) = v7;
  }
  return 1LL;
}

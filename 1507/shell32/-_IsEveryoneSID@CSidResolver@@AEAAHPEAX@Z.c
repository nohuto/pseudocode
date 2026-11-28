/*
 * XREFs of ?_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z @ 0x1801E6DD4
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x1800DB260 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 * Callees:
 *     ?_MakeEveryoneSid@CSidResolver@@AEAAJXZ @ 0x1801E6E24 (-_MakeEveryoneSid@CSidResolver@@AEAAJXZ.c)
 */

__int64 __fastcall CSidResolver::_IsEveryoneSID(CSidResolver *this, void *a2)
{
  unsigned int v4; // edi
  void *v5; // rcx

  v4 = 0;
  CSidResolver::_MakeEveryoneSid(this);
  v5 = (void *)*((_QWORD *)this + 5);
  if ( v5 )
    return EqualSid(v5, a2);
  return v4;
}

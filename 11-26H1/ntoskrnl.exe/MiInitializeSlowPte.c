/*
 * XREFs of MiInitializeSlowPte
 * Callers:
 *     MiSlowRotateCopy
 * Callees:
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 */

unsigned __int64 __fastcall MiInitializeSlowPte(unsigned __int64 *a1, unsigned __int64 a2, int ProtectionPfnCompatible)
{
  __int64 v3; // r9
  __int64 v5; // rdx
  unsigned __int64 result; // rax

  v3 = a2;
  if ( a2 <= qword_140E2DB60 )
  {
    v5 = 48 * a2;
    if ( ((*(_QWORD *)(v5 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(ProtectionPfnCompatible, v5 - 0x220000000000LL);
    }
  }
  result = MiMakeValidPte((unsigned __int64)a1, v3, ProtectionPfnCompatible | 0xA0000000);
  *a1 = result;
  return result;
}

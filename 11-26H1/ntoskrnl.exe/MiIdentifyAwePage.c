/*
 * XREFs of MiIdentifyAwePage
 * Callers:
 *     MiIdentifyPfn
 * Callees:
 *     MiGetLeafPfnBuddy
 *     MiGetPfnPidSafe
 */

unsigned __int64 __fastcall MiIdentifyAwePage(_QWORD *a1)
{
  unsigned __int64 result; // rax
  unsigned __int64 *v2; // r10
  __int64 v3; // r11
  unsigned int PfnPidSafe; // eax
  __int64 v5; // rcx
  unsigned __int64 v6; // rcx

  result = MiGetLeafPfnBuddy(a1, 1LL);
  if ( (result < 0xFFFFDE0000000000uLL || result >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL) && result )
  {
    if ( *(_QWORD *)result == 399680LL )
    {
      PfnPidSafe = 0;
    }
    else
    {
      PfnPidSafe = MiGetPfnPidSafe(v3, 3);
    }
    v5 = PfnPidSafe;
    result = *v2 & 0xFE000000000001FFuLL;
    v6 = result | (v5 << 9);
  }
  else
  {
    v6 = *v2 & 0xFFFFFFFFFFFFFF8FuLL | 0x10;
  }
  *v2 = v6 & 0xFFFFFFFFFFFFFFF0uLL | 9;
  return result;
}

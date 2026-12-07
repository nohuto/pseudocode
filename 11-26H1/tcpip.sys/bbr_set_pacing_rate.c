/*
 * XREFs of bbr_set_pacing_rate
 * Callers:
 *     Bbr2OnAck
 *     Bbr2OnCWndEvent
 * Callees:
 *     bbr_init_pacing_rate_from_rtt
 */

__int64 __fastcall bbr_set_pacing_rate(unsigned int *a1, __int64 a2, int a3)
{
  unsigned int *v3; // r11
  unsigned __int64 v4; // rbx
  __int64 result; // rax

  v3 = a1;
  v4 = (980000 * ((a3 * (unsigned int)a2 * (unsigned __int64)a1[44]) >> 8)) >> 24;
  if ( v4 <= 1 )
  {
    LODWORD(v4) = 1;
  }
  if ( (a1[60] & 0x4000000) == 0 && a1[178] )
  {
    bbr_init_pacing_rate_from_rtt(a1, a2);
  }
  if ( (v3[61] & 0x400000) != 0 || (result = (unsigned int)(274877907 * v4), (unsigned int)v4 / 0x3E8 > v3[126]) )
  {
    result = (unsigned int)(274877907 * v4);
    v3[126] = (unsigned int)v4 / 0x3E8;
  }
  return result;
}

/*
 * XREFs of bbr2_inflight_with_headroom @ 0x140126D64
 * Callers:
 *     Bbr2OnAck @ 0x140049CBC (Bbr2OnAck.c)
 *     bbr2_check_time_to_cruise @ 0x140126CEC (bbr2_check_time_to_cruise.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bbr2_inflight_with_headroom(unsigned int *a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  unsigned int v3; // eax
  unsigned int v4; // ecx
  unsigned __int64 v5; // rdx
  int v6; // ecx
  int v7; // r8d

  v1 = a1[77];
  result = 0xFFFFFFFFLL;
  if ( (_DWORD)v1 != -1 )
  {
    v3 = a1[91];
    v4 = a1[83];
    v5 = (v1 * (unsigned __int64)(unsigned __int8)v3) >> 8;
    if ( (unsigned int)v5 <= 1 )
      LODWORD(v5) = 1;
    v6 = v4 & 0xF;
    v7 = v1 - v5;
    if ( v7 <= v6 )
      return (unsigned int)v6;
    return (unsigned int)v7;
  }
  return result;
}

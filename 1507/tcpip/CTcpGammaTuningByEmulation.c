/*
 * XREFs of CTcpGammaTuningByEmulation @ 0x1C00019F4
 * Callers:
 *     CTcpDupAckCallback @ 0x1C0074E34 (CTcpDupAckCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqqq @ 0x1C011BCDC (Template_pqqq.c)
 */

__int64 __fastcall CTcpGammaTuningByEmulation(_DWORD *a1)
{
  int v2; // ecx
  int v3; // edx
  unsigned int v4; // ecx
  __int64 result; // rax
  int v6; // eax
  _DWORD *v7; // r9
  int v8; // [rsp+20h] [rbp-48h]
  _QWORD v9[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = a1[13];
  v3 = a1[12];
  if ( v2 )
  {
    if ( v3 - v2 >= 0 )
      v6 = (v3 - v2) >> 2;
    else
      v6 = -((v2 - v3) >> 2);
    a1[13] = v2 + v6;
  }
  else
  {
    a1[13] = v3;
  }
  v4 = a1[13];
  result = 15000LL;
  if ( v4 >= 0x3A98 )
  {
    if ( v4 < 0x7530 || (result = 45000LL, v4 >= 0xAFC8) )
      a1[14] = result;
    else
      a1[14] = 30000;
  }
  else
  {
    a1[14] = 7500;
  }
  if ( (dword_1C01C6D34 & 0x400) != 0 )
  {
    v7 = a1 - 50;
    if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 289) & 0x1000) != 0) )
    {
      v9[1] = 0LL;
      v8 = a1[14];
      v9[0] = a1 - 50;
      result = Template_pqqq(v4, (unsigned int)&TCP_CTCP_GAMMA, (unsigned int)v9, (_DWORD)v7, v8, v3, v4);
    }
  }
  a1[12] = 0;
  return result;
}

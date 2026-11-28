/*
 * XREFs of IPSecTranslateUserModeFlags @ 0x14028348C
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x14019BB94 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 */

__int64 __fastcall IPSecTranslateUserModeFlags(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // eax
  int v5; // edx
  int v6; // eax
  unsigned int v7; // edx
  int v8; // eax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 40);
  if ( (v3 & 1) != 0 )
  {
    a3[126] |= 0x4400u;
  }
  else if ( (v3 & 2) != 0 )
  {
    a3[126] |= 0x5000u;
  }
  v5 = a3[126];
  if ( (v5 & 0x4000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 40) & 0x1000) != 0 )
      v5 |= 0x2000u;
    else
      v5 |= 0x800u;
    a3[126] = v5;
  }
  if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
  {
    v5 |= 0x100u;
    a3[126] = v5;
  }
  if ( (*(_DWORD *)(a1 + 44) & 2) != 0 )
  {
    v5 |= 0x40000000u;
    a3[126] = v5;
  }
  if ( (*(_DWORD *)(a1 + 44) & 4) != 0 )
    a3[127] |= 0x80u;
  if ( (*(_DWORD *)(a1 + 44) & 8) != 0 )
    a3[127] |= 0x800u;
  if ( (*(_DWORD *)(a1 + 40) & 8) != 0 )
  {
    v5 |= 0x8000u;
    a3[126] = v5;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x10) != 0 )
  {
    v5 |= 0x10000u;
    a3[126] = v5;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 )
  {
    v5 |= 0x40000u;
    a3[126] = v5;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x40) != 0 )
  {
    v5 |= 0x80000u;
    a3[126] = v5;
  }
  v6 = v5;
  v7 = v5 & 0xFFEFFFFF;
  v8 = v6 | 0x100000;
  if ( *(char *)(a1 + 40) >= 0 )
    v7 = v8;
  a3[126] = v7;
  if ( (*(_DWORD *)(a1 + 40) & 0x200) != 0 )
  {
    v7 |= 0x200000u;
    a3[126] = v7;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x400) != 0 )
  {
    v7 |= 0x200u;
    a3[126] = v7;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x800) != 0 )
  {
    v7 |= 0x400000u;
    a3[126] = v7;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x2000) != 0 )
  {
    v7 |= 8u;
    a3[126] = v7;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x4000) != 0 )
    a3[126] = v7 | 0x20;
  if ( (*(_DWORD *)(a1 + 40) & 0x8000) != 0 )
    a3[127] |= 2u;
  if ( (*(_DWORD *)(a1 + 40) & 0x10000) != 0 )
    a3[127] |= 4u;
  if ( (*(_DWORD *)(a1 + 40) & 0x20000) != 0 )
    a3[127] |= 1u;
  if ( a2 && (*(_DWORD *)(a1 + 40) & 0x180000) == 0x180000 )
    a3[127] |= 0x10u;
  if ( (*(_DWORD *)(a1 + 40) & 0x40000) != 0 )
    a3[127] |= 8u;
  if ( a2 && (*(_DWORD *)(a1 + 40) & 0x400000) != 0 )
  {
    a3[127] |= 0x20u;
    a3[126] |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x800000) != 0 )
    a3[127] |= 0x400u;
  result = (unsigned int)a3[127];
  if ( (result & 0x80u) != 0LL )
  {
    result = *(_DWORD *)(a1 + 40) >> 28;
    a3[263] = result;
  }
  if ( a3[263] )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      return WPP_SF_qD(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x13u,
               (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids,
               a3,
               a3[263]);
    }
  }
  return result;
}

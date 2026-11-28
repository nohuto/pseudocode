/*
 * XREFs of EQoSCompareUrlPolicyPriority @ 0x14017F7E0
 * Callers:
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x14025DBD8 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     EQoSPrefixLengthFromAddrInfo @ 0x140180614 (EQoSPrefixLengthFromAddrInfo.c)
 *     EQoSCompareProfilePriorities @ 0x140185098 (EQoSCompareProfilePriorities.c)
 */

__int64 __fastcall EQoSCompareUrlPolicyPriority(__int64 a1, __int64 a2, _WORD *a3)
{
  __int16 v3; // cx
  unsigned int v4; // r9d
  __int16 v5; // r10
  unsigned int v8; // edx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  __int16 v11; // cx
  __int64 v12; // r11
  unsigned int v13; // eax
  unsigned int v14; // r9d
  __int64 v15; // r11

  v3 = a3[8];
  v4 = 1;
  v5 = *(_WORD *)(a2 + 16);
  if ( (v5 & 1) != 0 )
  {
    if ( (v3 & 1) == 0 )
      return 0LL;
  }
  else if ( (v3 & 1) != 0 )
  {
    return 2LL;
  }
  if ( (v5 & 6) != 0 || (v5 & 8) != 0 )
  {
    if ( (v5 & 4) != 0 )
      v8 = 2;
    else
      v8 = 4 - ((v5 & 2) != 0);
  }
  else
  {
    v8 = 1;
  }
  if ( (v3 & 6) != 0 || (v3 & 8) != 0 )
  {
    if ( (v3 & 4) != 0 )
      v4 = 2;
    else
      v4 = 4 - ((v3 & 2) != 0);
  }
  if ( v8 < v4 )
    return 0LL;
  if ( v8 > v4 )
    return 2LL;
  if ( (v5 & 6) == 0 && (v3 & 6) == 0 )
  {
    v9 = a3[10];
    if ( *(_WORD *)(a2 + 20) > v9 )
      return 0LL;
    if ( *(_WORD *)(a2 + 20) < v9 )
      return 2LL;
  }
  if ( (v5 & 0x10) != 0 )
  {
    if ( (v3 & 0x10) == 0 )
      return 2LL;
  }
  else if ( (v3 & 0x10) != 0 )
  {
    return 0LL;
  }
  v10 = a3[11];
  if ( *(_WORD *)(a2 + 22) > v10 )
    return 0LL;
  if ( *(_WORD *)(a2 + 22) < v10 )
    return 2LL;
  v11 = v3 & 0x20;
  if ( (v5 & 0x20) != 0 )
  {
    if ( !v11 )
      return 2LL;
  }
  else if ( v11 )
  {
    return 0LL;
  }
  EQoSPrefixLengthFromAddrInfo(a2 + 56);
  v13 = EQoSPrefixLengthFromAddrInfo(v12 + 56);
  if ( v14 > v13 )
    return 0LL;
  if ( v14 >= v13 )
    return EQoSCompareProfilePriorities(*(_QWORD *)(a2 + 88), *(_QWORD *)(v15 + 88));
  return 2LL;
}

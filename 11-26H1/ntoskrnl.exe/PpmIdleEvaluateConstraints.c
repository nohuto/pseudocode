/*
 * XREFs of PpmIdleEvaluateConstraints
 * Callers:
 *     PpmIdleSelectStates
 * Callees:
 *     PoAllProcessorsDeepIdle
 *     RtlGetInterruptTimePrecise
 */

LARGE_INTEGER __fastcall PpmIdleEvaluateConstraints(__int64 a1, ULONGLONG *a2)
{
  __int64 v2; // rsi
  LARGE_INTEGER v4; // rbx
  int v5; // eax
  char v6; // al
  LARGE_INTEGER v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 35008);
  v8.QuadPart = 0LL;
  *a2 = RtlGetInterruptTimePrecise(&v8);
  v4 = v8;
  *(LARGE_INTEGER *)(v2 + 672) = v8;
  *(_QWORD *)(v2 + 680) = *(_QWORD *)(a1 + 35024) + *(_QWORD *)(a1 + 35232);
  *(_BYTE *)(v2 + 714) = *(_BYTE *)(a1 + 35492);
  *(_BYTE *)(v2 + 712) = *(_BYTE *)(a1 + 35092);
  *(_BYTE *)(v2 + 713) = *(_BYTE *)(a1 + 35093);
  *(_BYTE *)(v2 + 715) = 1;
  if ( *(_BYTE *)(a1 + 33) && PoAllProcessorsDeepIdle() )
  {
    *(_BYTE *)(v2 + 716) = 1;
    *(_WORD *)(v2 + 56) |= 0x80u;
  }
  else
  {
    *(_BYTE *)(v2 + 716) = 0;
  }
  if ( *(_BYTE *)(v2 + 1) )
  {
    *(_WORD *)(v2 + 56) |= 0x100u;
    v5 = *(_DWORD *)(v2 + 36);
  }
  else
  {
    v5 = -1;
  }
  *(_DWORD *)(v2 + 704) = v5;
  if ( PpmIdleRespectIdleStateMax )
  {
    v6 = BYTE2(PpmCurrentProfile[89 * dword_140F11E2C + 37]);
    *(_BYTE *)(v2 + 718) = v6;
    if ( v6 )
    {
      *(_WORD *)(v2 + 56) |= 0x4000u;
    }
  }
  else
  {
    *(_BYTE *)(v2 + 718) = 0;
  }
  return v4;
}

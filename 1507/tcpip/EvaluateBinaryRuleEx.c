/*
 * XREFs of EvaluateBinaryRuleEx @ 0x1C018C6B8
 * Callers:
 *     TraceFilterEngineAllowedByRuleEx2 @ 0x1C018C8D8 (TraceFilterEngineAllowedByRuleEx2.c)
 * Callees:
 *     EvaluateListRule @ 0x1C018C800 (EvaluateListRule.c)
 *     EvaluateMaskRule @ 0x1C018C888 (EvaluateMaskRule.c)
 */

bool __fastcall EvaluateBinaryRuleEx(__int64 a1, unsigned __int16 *a2, unsigned int a3)
{
  char v3; // si
  char v4; // bl
  char v7; // al
  unsigned int v8; // edx
  bool v9; // zf
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx

  v3 = *(_BYTE *)(a1 + 1);
  v4 = 0;
  if ( v3 == 3 )
    goto LABEL_25;
  switch ( *(_BYTE *)(a1 + 1) )
  {
    case 4:
LABEL_23:
      v11 = *(unsigned __int16 *)(a1 + 2);
      if ( (_DWORD)v11 != a3 )
        return v4;
      v7 = EvaluateMaskRule(a1 + 4, v11, a2, a3);
      v9 = v3 == 4;
      goto LABEL_27;
    case 5:
LABEL_21:
      v10 = *(unsigned __int16 *)(a1 + 2);
      if ( v10 < (unsigned __int64)a3 + 2 )
        return v4;
      v7 = EvaluateListRule(*(unsigned __int16 *)(a1 + 4), a1 + 6, (unsigned int)(v10 - 2), a2, a3);
      v9 = *(_BYTE *)(a1 + 1) == 5;
      goto LABEL_27;
    case 6:
      goto LABEL_10;
  }
  switch ( *(unsigned __int8 *)(a1 + 1) )
  {
    case 0x83u:
LABEL_25:
      if ( *(unsigned __int16 *)(a1 + 2) != a3 )
        return v4;
      v7 = RtlCompareMemory((const void *)(a1 + 4), a2, *(unsigned __int16 *)(a1 + 2)) == *(unsigned __int16 *)(a1 + 2);
      v9 = *(_BYTE *)(a1 + 1) == 3;
      goto LABEL_27;
    case 0x84u:
      goto LABEL_23;
    case 0x85u:
      goto LABEL_21;
  }
  if ( *(unsigned __int8 *)(a1 + 1) != 134 )
    return 1;
LABEL_10:
  if ( *(_WORD *)(a1 + 2) != 8 )
    return v4;
  v7 = 0;
  if ( a3 > 4 )
    goto LABEL_20;
  switch ( a3 )
  {
    case 4u:
      v8 = *(_DWORD *)a2;
      goto LABEL_18;
    case 2u:
      v8 = *a2;
      goto LABEL_18;
    case 1u:
      v8 = *(unsigned __int8 *)a2;
LABEL_18:
      if ( *(_DWORD *)(a1 + 4) <= v8 )
        v7 = v8 <= *(_DWORD *)(a1 + 8);
      break;
  }
LABEL_20:
  v9 = v3 == 6;
LABEL_27:
  if ( v9 )
    return v7;
  else
    return v7 == 0;
}

/*
 * XREFs of PopEsEvaluateNextStateV2
 * Callers:
 *     PopEsUpdateState
 * Callees:
 *     PopEsOverrideSetByGroupPolicy
 */

__int64 __fastcall PopEsEvaluateNextStateV2(__int64 a1, int *a2)
{
  unsigned int v2; // eax
  unsigned int v5; // ecx
  int v6; // ebx
  char v7; // r14
  char v8; // al
  unsigned int v9; // ebp
  int v10; // ecx
  __int64 result; // rax
  bool v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0;
  if ( *(_BYTE *)(a1 + 1) )
  {
    v5 = *(_DWORD *)(a1 + 8);
    if ( v5 )
    {
      v2 = (100 * *(_DWORD *)(a1 + 12) + (v5 >> 1)) / v5;
    }
  }
  v6 = 1;
  if ( *(_BYTE *)a1 || v2 > dword_140F11E70 )
  {
    v7 = 0;
    if ( *(_BYTE *)a1 )
    {
LABEL_10:
      v8 = 0;
      goto LABEL_11;
    }
  }
  else
  {
    v7 = 1;
  }
  if ( v2 > 0x14 )
  {
    goto LABEL_10;
  }
  v8 = 1;
LABEL_11:
  v12 = 0;
  PopEsModeGp = 2;
  v9 = v8 != 0 ? 240 : 128;
  if ( (int)PopEsOverrideSetByGroupPolicy(&v12) >= 0 && v12 )
  {
    *a2 = 32;
    PopEsModeGp = 1;
    return v9;
  }
  v10 = PopEsMode;
  if ( !PopEsMode )
  {
    if ( !*(_BYTE *)a1 )
    {
      goto LABEL_18;
    }
    v10 = 2;
    PopEsMode = 2;
  }
  if ( v10 == 1 )
  {
LABEL_24:
    *a2 = v6;
    return v9;
  }
LABEL_18:
  result = 0LL;
  if ( v10 == 2 && dword_140F11E70 && *(_BYTE *)(a1 + 1) && *(_DWORD *)(a1 + 8) && v7 )
  {
    v6 = 2;
    goto LABEL_24;
  }
  if ( byte_140F11E74 && dword_140F11E70 && PopEsBgActivityPolicy == 1 )
  {
    result = 240LL;
    *a2 = 8;
    return result;
  }
  if ( PopEsEnabledOnHost )
  {
    *a2 = 16;
    return v9;
  }
  return result;
}

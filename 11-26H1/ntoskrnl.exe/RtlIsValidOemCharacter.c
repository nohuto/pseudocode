/*
 * XREFs of RtlIsValidOemCharacter
 * Callers:
 *     RtlGenerate8dot3Name
 * Callees:
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 */

BOOLEAN __stdcall RtlIsValidOemCharacter(PWCHAR Char)
{
  PWCHAR v1; // rbx
  _QWORD *CurrentServerSiloGlobals; // rax
  _QWORD *v3; // r8
  __int64 v4; // r9
  char v5; // dl
  __int64 v6; // r10
  __int64 v7; // rdi
  __int16 v8; // si
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  __int64 v11; // r11
  int v12; // edx
  WCHAR v13; // r11
  __int16 v14; // ax
  int v16; // edx
  signed __int32 v17[18]; // [rsp+0h] [rbp-48h] BYREF

  v1 = Char;
  LOBYTE(Char) = 1;
  RtlpIsUtf8Process((__int64)Char);
  _InterlockedOr(v17, 0);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v3 = CurrentServerSiloGlobals;
  v4 = CurrentServerSiloGlobals[150];
  if ( v5 == 1 )
  {
    v16 = *v1;
    if ( (unsigned __int16)v16 <= 0x7Fu )
    {
      *v1 = NLS_UPCASE(CurrentServerSiloGlobals[150], v16);
      return 1;
    }
  }
  else
  {
    v6 = CurrentServerSiloGlobals[141];
    v7 = CurrentServerSiloGlobals[142];
    v8 = *((_WORD *)CurrentServerSiloGlobals + 550);
    v9 = *v1;
    if ( *((_WORD *)CurrentServerSiloGlobals + 554) )
    {
      v10 = *(_WORD *)(v7 + 2 * v9);
      v11 = *(unsigned __int16 *)(v3[148] + 2LL * HIBYTE(v10));
      if ( (_WORD)v11 )
      {
        v12 = *(unsigned __int16 *)(v3[144] + 2 * ((unsigned __int8)v10 + v11));
      }
      else
      {
        v12 = *(unsigned __int16 *)(v6 + 2LL * (unsigned __int8)v10);
      }
      v13 = NLS_UPCASE(v4, v12);
      v14 = *(_WORD *)(v7 + 2LL * v13);
    }
    else
    {
      v13 = NLS_UPCASE(CurrentServerSiloGlobals[150], *(unsigned __int16 *)(v6 + 2LL * *(unsigned __int8 *)(v9 + v7)));
      v14 = *(char *)(v13 + v7);
    }
    if ( v14 != v8 )
    {
      *v1 = v13;
      return 1;
    }
  }
  return 0;
}

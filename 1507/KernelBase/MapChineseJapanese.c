/*
 * XREFs of MapChineseJapanese @ 0x18006BC30
 * Callers:
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     MapKanaWidth @ 0x18006BCBC (MapKanaWidth.c)
 *     MapTraditionalSimplified @ 0x1800A320C (MapTraditionalSimplified.c)
 */

__int64 __fastcall MapChineseJapanese(int a1, _WORD *a2, int a3, __int64 a4, int a5)
{
  int v6; // eax
  int v7; // r11d
  int v8; // r10d
  int v9; // r9d
  DWORD v11; // ecx
  __int64 v12; // rcx

  v6 = a3;
  v7 = (int)a2;
  v8 = a1;
  if ( !a3 || (v9 = a5, a5 < 0) || !a2 || a5 && !a4 )
  {
    v11 = 87;
LABEL_14:
    SetLastError_0(v11);
    return 0LL;
  }
  if ( a3 <= -1 )
    v6 = NlsStrLenW(a2) + 1;
  if ( v8 == 0x4000000 )
  {
    v12 = qword_1801B8478;
  }
  else
  {
    if ( v8 != 0x2000000 )
    {
      if ( (v8 & 0xF00000) != 0 )
        return MapKanaWidth(v8, (_DWORD)a2, v6, a4, v9);
      v11 = 1004;
      goto LABEL_14;
    }
    v12 = qword_1801B8480;
  }
  return MapTraditionalSimplified(v7, v6, a4, v9, v12);
}

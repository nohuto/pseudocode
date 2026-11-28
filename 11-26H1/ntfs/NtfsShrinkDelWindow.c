/*
 * XREFs of NtfsShrinkDelWindow @ 0x140214B50
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x14013F3A0 (NtfsInsertCachedLcnAtIndex.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 */

__int64 __fastcall NtfsShrinkDelWindow(__int64 a1, char a2, char a3, unsigned __int16 a4, unsigned __int16 a5)
{
  __int64 v5; // rax
  __int64 result; // rax
  int v8; // r8d
  _WORD *v9; // r11
  int v10; // r10d
  __int64 v11; // rax
  _WORD *v12; // rbx
  int v13; // eax

  v5 = 32LL;
  if ( !a3 )
    v5 = 40LL;
  result = *(_QWORD *)(v5 + a1);
  v8 = *(unsigned __int16 *)(result + 4LL * a4 + 2);
  v9 = (_WORD *)(result + 4LL * a4);
  v10 = (unsigned __int16)*v9;
  if ( v8 - v10 + 1 == a5 )
  {
    v11 = 64LL;
    if ( !a3 )
      v11 = 66LL;
    v12 = (_WORD *)(v11 + a1);
    v13 = *(unsigned __int16 *)(v11 + a1);
    if ( a4 < v13 - 1 )
      memmove(v9, v9 + 2, 4LL * (v13 - a4 - 1));
    result = 0xFFFFLL;
    --*v12;
  }
  else if ( a2 )
  {
    *v9 = a5 + v10;
  }
  else
  {
    v9[1] = v8 - a5;
  }
  return result;
}

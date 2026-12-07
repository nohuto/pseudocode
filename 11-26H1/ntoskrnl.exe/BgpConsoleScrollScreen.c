/*
 * XREFs of BgpConsoleScrollScreen
 * Callers:
 *     BgpConsoleDisplayCharacterEx
 * Callees:
 *     BgpDisplayCharacterEx
 */

__int64 BgpConsoleScrollScreen()
{
  __int64 v0; // r10
  unsigned int v1; // ebx
  _DWORD *v2; // r12
  _DWORD *v3; // r13
  unsigned int v4; // edx
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // r8
  unsigned __int16 v8; // r14
  __int64 v9; // rbp
  __int64 v10; // rsi
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  __int64 *v15; // rdx
  int v16; // eax
  unsigned int v17; // esi
  __int64 v18; // rdi
  unsigned int v19; // ebp
  unsigned int i; // ebx
  int v21; // eax
  __int64 v22; // rax
  __int64 result; // rax
  unsigned __int64 v24; // [rsp+40h] [rbp-58h]
  unsigned int v25; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+A8h] [rbp+10h] BYREF
  int v27; // [rsp+B0h] [rbp+18h] BYREF
  int v28; // [rsp+B8h] [rbp+20h] BYREF

  v0 = qword_140EF03C0;
  v1 = 0;
  v2 = (_DWORD *)(qword_140EF03C0 + 60);
  v3 = (_DWORD *)(qword_140EF03C0 + 48);
  do
  {
    v4 = 0;
    if ( *(_DWORD *)(v0 + 4) != 1 )
    {
      v5 = 300LL * v1;
      do
      {
        v6 = v4 + 1;
        v7 = v5 + 12 * v6;
        v8 = *(_WORD *)(v7 + v0 + 88);
        v9 = 3LL * v4;
        v10 = v5 + 12LL * v4;
        if ( *(_WORD *)(v10 + v0 + 88) != v8
          || *(_DWORD *)(v10 + v0 + 80) != *(_DWORD *)(v7 + v0 + 80)
          || *(_DWORD *)(v5 + 12LL * v4 + v0 + 84) != *(_DWORD *)(v5 + 12 * v6 + v0 + 84) )
        {
          v11 = *(_DWORD *)(v7 + v0 + 80);
          v12 = *(_DWORD *)(v5 + 12 * v6 + v0 + 84);
          v13 = v2[1] + v3[1] * v4;
          v14 = *v2 + *v3 * v1;
          v15 = *(__int64 **)(v0 + 40);
          v26 = v11;
          v25 = v12;
          v16 = BgpDisplayCharacterEx(v8, v15, v14, v13, v12, v11, &v28, &v27, v24);
          v0 = qword_140EF03C0;
          if ( v16 >= 0 )
          {
            *(_DWORD *)(v5 + 4 * v9 + qword_140EF03C0 + 84) = v25;
            *(_DWORD *)(v10 + v0 + 80) = v26;
            *(_WORD *)(v10 + v0 + 88) = v8;
          }
        }
        v4 = v6;
      }
      while ( (unsigned int)v6 < *(_DWORD *)(v0 + 4) - 1 );
    }
    ++v1;
  }
  while ( v1 < 0x50 );
  v17 = *(_DWORD *)(v0 + 16);
  v18 = (unsigned int)(*(_DWORD *)(v0 + 4) - 1);
  v19 = *(_DWORD *)(v0 + 12);
  for ( i = 0; i < 0x50; ++i )
  {
    v21 = BgpDisplayCharacterEx(
            0x20u,
            *(__int64 **)(v0 + 40),
            *v2 + *v3 * i,
            v2[1] + v3[1] * (int)v18,
            v17,
            v19,
            &v26,
            &v25,
            v24);
    v0 = qword_140EF03C0;
    if ( v21 >= 0 )
    {
      v22 = 300LL * i + 12 * v18;
      *(_WORD *)(v22 + qword_140EF03C0 + 88) = 32;
      *(_DWORD *)(v22 + v0 + 84) = v17;
      *(_DWORD *)(v22 + v0 + 80) = v19;
    }
  }
  result = (unsigned int)(*(_DWORD *)(v0 + 4) - 1);
  *(_DWORD *)(v0 + 68) = 0;
  *(_DWORD *)(v0 + 72) = result;
  return result;
}

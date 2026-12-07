/*
 * XREFs of BgpConsoleDisplayCharacterEx
 * Callers:
 *     BgpConsoleDisplayString
 * Callees:
 *     BgpConsoleScrollScreen
 *     BgpDisplayCharacterEx
 */

__int64 BgpConsoleDisplayCharacterEx(
        unsigned __int16 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        ...)
{
  int v5; // edi
  __int64 v7; // r10
  int *v8; // rbx
  _DWORD *v9; // r15
  _DWORD *v10; // r13
  int v11; // ebp
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  unsigned int v15; // r14d
  __int64 v16; // rcx
  unsigned int v17; // r8d
  unsigned int v18; // eax
  int v19; // edi
  unsigned int v20; // r12d
  int v21; // eax
  __int64 v22; // rax
  unsigned int v23; // edi
  int v24; // r8d
  __int64 v25; // rax
  unsigned int v26; // eax
  unsigned __int64 v28; // [rsp+40h] [rbp-58h]
  int v29; // [rsp+A8h] [rbp+10h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a1;
  if ( a2 > 0x50 )
  {
    return 3221225485LL;
  }
  v7 = qword_140EF03C0;
  if ( a3 > *(_DWORD *)(qword_140EF03C0 + 4) )
  {
    return 3221225485LL;
  }
  v8 = (int *)(qword_140EF03C0 + 68);
  v9 = (_DWORD *)(qword_140EF03C0 + 60);
  v10 = (_DWORD *)(qword_140EF03C0 + 48);
  v11 = 0;
  v12 = a1 - 8;
  if ( v5 == 8 )
  {
    if ( !*v8 )
    {
      goto LABEL_21;
    }
    v23 = a5;
    v24 = *v8 - 1;
    *v8 = v24;
    v11 = BgpDisplayCharacterEx(
            0x20u,
            *(__int64 **)(v7 + 40),
            *v9 + *v10 * v24,
            *(_DWORD *)(v7 + 64) + *(_DWORD *)(v7 + 72) * *(_DWORD *)(v7 + 52),
            v23,
            a4,
            (int *)va,
            &v29,
            v28);
    if ( v11 >= 0 )
    {
      v7 = qword_140EF03C0;
      v25 = 3 * (25LL * (unsigned int)*v8 + (unsigned int)v8[1]);
      *(_WORD *)(qword_140EF03C0 + 4 * v25 + 88) = 32;
      *(_DWORD *)(v7 + 4 * v25 + 80) = a4;
      *(_DWORD *)(v7 + 4 * v25 + 84) = v23;
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( !v14 )
    {
LABEL_22:
      ++v8[1];
      goto LABEL_23;
    }
    if ( v14 == 3 )
    {
LABEL_23:
      *v8 = 0;
      goto LABEL_24;
    }
    v15 = a5;
    v11 = BgpDisplayCharacterEx(
            v5,
            *(__int64 **)(qword_140EF03C0 + 40),
            *v9 + *v10 * *v8,
            *(_DWORD *)(qword_140EF03C0 + 64) + *(_DWORD *)(qword_140EF03C0 + 72) * *(_DWORD *)(qword_140EF03C0 + 52),
            a5,
            a4,
            (int *)va,
            &v29,
            v28);
    if ( v11 >= 0 )
    {
      v7 = qword_140EF03C0;
      v16 = 3 * ((unsigned int)v8[1] + 25LL * (unsigned int)*v8);
      *(_WORD *)(qword_140EF03C0 + 4 * v16 + 88) = v5;
      *(_DWORD *)(v7 + 4 * v16 + 80) = a4;
      *(_DWORD *)(v7 + 4 * v16 + 84) = v15;
      ++*v8;
      goto LABEL_21;
    }
LABEL_20:
    v7 = qword_140EF03C0;
    goto LABEL_21;
  }
  v17 = *v8;
  v18 = 80 - *v8;
  v19 = 5;
  if ( v18 < 5 )
  {
    if ( !v18 )
    {
      goto LABEL_21;
    }
    v19 = 80 - *v8;
  }
  v20 = a5;
  do
  {
    v21 = BgpDisplayCharacterEx(
            0x20u,
            *(__int64 **)(v7 + 40),
            *v9 + *v10 * v17,
            v9[1] + v8[1] * v10[1],
            v20,
            a4,
            (int *)va,
            &v29,
            v28);
    v7 = qword_140EF03C0;
    v11 = v21;
    if ( v21 >= 0 )
    {
      v22 = 3 * (25LL * (unsigned int)*v8 + (unsigned int)v8[1]);
      *(_WORD *)(qword_140EF03C0 + 4 * v22 + 88) = 32;
      *(_DWORD *)(v7 + 4 * v22 + 80) = a4;
      *(_DWORD *)(v7 + 4 * v22 + 84) = v20;
    }
    v17 = ++*v8;
    --v19;
  }
  while ( v19 );
LABEL_21:
  if ( (unsigned int)*v8 >= 0x50 )
  {
    goto LABEL_22;
  }
LABEL_24:
  v26 = v8[1];
  if ( v26 >= *(_DWORD *)(v7 + 4) )
  {
    v8[1] = v26 - 1;
    BgpConsoleScrollScreen();
  }
  return (unsigned int)v11;
}

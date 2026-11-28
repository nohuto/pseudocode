/*
 * XREFs of BaseRegCreateMultipartKey @ 0x18004DFA8
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x1800C3FCC (BaseRegCreateKeyInternal.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18004E5C4 (Wow64NtCreateKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800787B4 (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseRegCreateMultipartKey(
        void *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        _QWORD *a7,
        int *a8,
        int a9,
        __int64 a10)
{
  wchar_t *v10; // rsi
  void *v12; // r14
  const wchar_t *v13; // rcx
  unsigned int i; // r13d
  wchar_t *v15; // rax
  int v16; // r15d
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rax
  __int16 v20; // ax
  void *v21; // r12
  __int64 v22; // r14
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int *v29; // rdi
  int v30; // ebx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v34; // [rsp+28h] [rbp-69h]
  int v35; // [rsp+30h] [rbp-61h]
  __int64 v36; // [rsp+38h] [rbp-59h]
  void *v37; // [rsp+48h] [rbp-49h] BYREF
  _WORD v38[4]; // [rsp+50h] [rbp-41h] BYREF
  wchar_t *v39; // [rsp+58h] [rbp-39h]
  int v40; // [rsp+60h] [rbp-31h] BYREF
  void *v41; // [rsp+68h] [rbp-29h]
  _WORD *v42; // [rsp+70h] [rbp-21h]
  int v43; // [rsp+78h] [rbp-19h]
  __int64 v44; // [rsp+80h] [rbp-11h]
  __int64 v45; // [rsp+88h] [rbp-9h]
  int v46; // [rsp+E0h] [rbp+4Fh] BYREF
  __int64 v47; // [rsp+E8h] [rbp+57h]
  int v48; // [rsp+F0h] [rbp+5Fh]

  v48 = a4;
  v47 = a3;
  v10 = *(wchar_t **)(a2 + 8);
  v46 = 2;
  v12 = 0LL;
  v37 = 0LL;
  v13 = v10;
  for ( i = 1; ; ++i )
  {
    v15 = wcschr(v13, 0x5Cu);
    if ( !v15 )
      break;
    v13 = v15 + 1;
  }
  v16 = 0;
  if ( !i )
  {
LABEL_49:
    *a7 = a1;
    return 0LL;
  }
  while ( *v10 == 92 && v16 != i - 1 )
  {
    ++v10;
LABEL_48:
    if ( ++v16 >= i )
      goto LABEL_49;
  }
  v17 = i - 1;
  v39 = v10;
  if ( v16 == i - 1 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v10[v18] );
    if ( (unsigned __int64)(2 * v18) >= 0xFFFF )
    {
      v20 = -1;
      v38[0] = -1;
      goto LABEL_18;
    }
    v19 = -1LL;
    do
      ++v19;
    while ( v10[v19] );
  }
  else
  {
    v19 = wcschr(v10, 0x5Cu) - v10;
  }
  v20 = 2 * v19;
  v38[0] = v20;
LABEL_18:
  v38[1] = v20;
  v21 = v12;
  v43 = a9;
  v42 = v38;
  v41 = a1;
  v40 = 48;
  if ( a6 )
    v44 = *(_QWORD *)(a6 + 8);
  else
    v44 = 0LL;
  v22 = a10;
  v23 = a5;
  v45 = 0LL;
  if ( a10 )
  {
    if ( v16 != v17 )
    {
      v23 = a5 & 0x300;
      LODWORD(v23) = v23 | 0x2000000;
    }
    v36 = a10;
  }
  else
  {
    if ( v16 != v17 )
    {
      v23 = a5 & 0x300;
      LODWORD(v23) = v23 | 0x2000000;
    }
    v36 = 0LL;
  }
  v35 = v48;
  HIDWORD(v34) = HIDWORD(v47);
  v24 = Wow64NtCreateKey(&v37, v23, &v40);
  v29 = a8;
  v30 = v24;
  v31 = v46;
  if ( v30 >= 0 && a8 )
    *a8 = v46;
  if ( (g_RegKrnGlobalState & 1) != 0 )
  {
    v26 = 3221225506LL;
    if ( v30 == -1073741790 )
    {
      v32 = a5 & 0x1000300;
      LODWORD(v32) = v32 | 0x2000000;
      if ( v22 )
        v36 = v22;
      else
        v36 = 0LL;
      v35 = v48;
      HIDWORD(v34) = HIDWORD(v47);
      v30 = Wow64NtCreateKey(&v37, v32, &v40);
      if ( v30 < 0 )
        v30 = -1073741790;
      v31 = v46;
      if ( v29 )
        *v29 = v46;
    }
  }
  v12 = v37;
  if ( v30 >= 0 && v31 == 1 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v26, v25, v27, v28) )
  {
    LODWORD(v34) = v48;
    TermsrvCreateRegEntry(v12, &v40, 0LL, v47, v34, v35, v36, &v46);
  }
  a1 = v12;
  if ( v21 )
    NtClose(v21);
  if ( v30 >= 0 )
  {
    v10 = wcschr(v10, 0x5Cu) + 1;
    goto LABEL_48;
  }
  return (unsigned int)v30;
}

/*
 * XREFs of ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x14002F1A0
 * Callers:
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x14002EB40 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x14002EBC0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?WLMemSize@@YAKPEBX@Z @ 0x140045EA0 (-WLMemSize@@YAKPEBX@Z.c)
 *     memmove_0 @ 0x1400AA380 (memmove_0.c)
 */

__int64 __fastcall NotifySetEnvironmentVariableUnicode(
        unsigned __int16 **a1,
        const unsigned __int16 *a2,
        struct _UNICODE_STRING *a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // ecx
  const unsigned __int16 *v8; // r8
  unsigned __int16 *v10; // rsi
  PWCH Buffer; // r12
  USHORT v12; // bx
  _WORD *v13; // r14
  WCHAR *v14; // rdi
  WCHAR *v15; // rcx
  unsigned __int16 **v16; // r13
  WCHAR *v17; // r14
  HANDLE ProcessHeap; // rax
  unsigned int v19; // ecx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rdx
  unsigned int v22; // ebx
  HANDLE v23; // rax
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // r12
  __int64 v26; // rbx
  unsigned __int16 *v27; // rbx
  char *v28; // rbx
  unsigned __int64 v29; // rcx
  HANDLE v30; // rax
  WCHAR *v31; // r13
  LONG v32; // eax
  WCHAR *v33; // rax
  WCHAR *v34; // rax
  WCHAR *v36; // r14
  WCHAR *v38; // rax
  PWCH v39; // rcx
  PWCH v40; // rdx
  size_t v41; // r8
  unsigned __int64 v42; // rcx
  unsigned int v43; // eax
  unsigned __int64 Length; // r8
  unsigned __int64 v45; // rcx
  void *v46; // rax
  size_t v47; // rbx
  unsigned __int16 *v48; // rsi
  char *v49; // rbx
  unsigned __int64 v50; // rcx
  WCHAR *v51; // rbx
  WCHAR *v52; // rbx
  WCHAR *v53; // [rsp+20h] [rbp-60h]
  unsigned __int16 *v54; // [rsp+28h] [rbp-58h] BYREF
  __int128 v55; // [rsp+30h] [rbp-50h]
  void *Src[2]; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING String2; // [rsp+50h] [rbp-30h] BYREF
  WCHAR *i; // [rsp+B8h] [rbp+38h]

  *(_OWORD *)Src = 0LL;
  String2 = 0LL;
  v5 = -1LL;
  v55 = 0LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( !v5 )
    return 87LL;
  v6 = a3 ? a3->Length : 0LL;
  if ( (unsigned __int64)(v6 + 2 * v5 + 4) >= 0x10000 )
    return 87LL;
  v7 = v5;
  v8 = a2;
  while ( --v7 )
  {
    if ( *++v8 == 61 )
      return 87LL;
  }
  v10 = *a1;
  LOWORD(Src[0]) = 2 * v5;
  Src[1] = (void *)a2;
  WORD1(Src[0]) = 2 * v5 + 2;
  v54 = v10;
  if ( !v10 )
    return 0LL;
  Buffer = 0LL;
  v12 = v55;
  v13 = 0LL;
  i = (WCHAR *)*((_QWORD *)&v55 + 1);
  v14 = (WCHAR *)v10;
  while ( 1 )
  {
    if ( !*v14 )
      goto LABEL_18;
    v15 = v14;
    String2.Buffer = v14;
    *(_DWORD *)&String2.Length = 0;
    while ( *v14 )
    {
      if ( *v14 == 61 && v14 != v15 )
      {
        v33 = v14++;
        String2.Length = 2 * (v33 - v15);
        String2.MaximumLength = String2.Length + 2;
        v34 = v14;
        for ( i = v14; *v14; ++v14 )
          ;
        v12 = 2 * (v14 - v34);
        break;
      }
      ++v14;
    }
    v31 = v14++;
    v32 = RtlCompareUnicodeString((PCUNICODE_STRING)Src, &String2, 1u);
    if ( !v32 )
      break;
    if ( v32 < 0 && !Buffer )
      Buffer = String2.Buffer;
  }
  v36 = v14;
  while ( *v36 )
  {
    while ( *v36++ )
      ;
  }
  v38 = v36;
  v13 = v36 + 1;
  v53 = v38;
  if ( !a3 )
  {
    v39 = String2.Buffer;
    v40 = v14;
    v41 = 2 * (unsigned int)(v38 - v31);
    goto LABEL_62;
  }
  if ( a3->Length <= v12 )
  {
    memmove_0(i, a3->Buffer, a3->Length);
    v42 = (unsigned __int64)a3->Length >> 1;
    v40 = v14;
    i[v42] = 0;
    v41 = 2 * (unsigned int)(v53 - v31);
    v39 = &i[v42 + 1];
    goto LABEL_62;
  }
  v43 = WLMemSize(v10);
  if ( v43 == -1 )
    return 6LL;
  Length = a3->Length;
  v45 = 2 * (v13 - v10) - v12 + Length;
  if ( v45 < v43 )
  {
    v51 = &i[Length >> 1];
    memmove_0(v51 + 1, v14, 2 * (unsigned int)(v53 - v31));
    *v51 = 0;
    v41 = a3->Length;
    v40 = a3->Buffer;
    v39 = &v51[-(v41 >> 1)];
LABEL_62:
    memmove_0(v39, v40, v41);
LABEL_18:
    v16 = a1;
    goto LABEL_19;
  }
  v46 = WLAlloc((unsigned int)v45);
  *(_QWORD *)&v55 = v46;
  if ( !v46 )
    return 14LL;
  v47 = 2LL * (unsigned int)(((char *)i - (char *)v10) >> 1);
  memmove_0(v46, v10, v47);
  v48 = (unsigned __int16 *)v55;
  v49 = (char *)(v55 + v47);
  memmove_0(v49, a3->Buffer, a3->Length);
  v50 = (unsigned __int64)a3->Length >> 1;
  *(_WORD *)&v49[2 * v50] = 0;
  memmove_0(&v49[2 * v50 + 2], v14, 2 * (unsigned int)(v53 - v31));
  v16 = a1;
  *a1 = v48;
  UHHeapFree(&v54);
  v10 = v54;
LABEL_19:
  if ( Buffer )
    v14 = Buffer;
  if ( v13 || !a3 )
    return 0LL;
  if ( !v14 )
  {
    LODWORD(v21) = a3->Length + LOWORD(Src[0]) + 4;
    goto LABEL_28;
  }
  v17 = v14;
  while ( *v17 )
  {
    while ( *v17++ )
      ;
  }
  ProcessHeap = GetProcessHeap();
  v19 = HeapSize(ProcessHeap, 0, v10);
  if ( v19 == -1 )
    return 6LL;
  v20 = a3->Length;
  v13 = v17 + 1;
  v21 = LOWORD(Src[0]) + v20 + 2 * (v13 - v10 + 2);
  if ( v21 >= v19 )
  {
LABEL_28:
    v22 = v21;
    v23 = GetProcessHeap();
    v24 = (unsigned __int16 *)HeapAlloc(v23, 8u, v22);
    v25 = v24;
    if ( v24 )
    {
      if ( v14 )
      {
        v26 = (unsigned int)(((char *)v14 - (char *)v10) >> 1);
        memmove_0(v24, v10, 2 * v26);
      }
      else
      {
        v26 = 0LL;
      }
      v27 = &v25[v26];
      memmove_0(v27, Src[1], LOWORD(Src[0]));
      v28 = (char *)&v27[(unsigned __int64)LOWORD(Src[0]) >> 1];
      *(_WORD *)v28 = 61;
      memmove_0(v28 + 2, a3->Buffer, a3->Length);
      v29 = (unsigned __int64)a3->Length >> 1;
      *(_WORD *)&v28[2 * v29 + 2] = 0;
      if ( v14 )
        memmove_0(&v28[2 * v29 + 4], v14, 2 * (unsigned int)(v13 - v14));
      *v16 = v25;
      v30 = GetProcessHeap();
      HeapFree(v30, 0, v10);
      return 0LL;
    }
    return 14LL;
  }
  memmove_0(&v14[((unsigned __int64)LOWORD(Src[0]) >> 1) + 2 + (v20 >> 1)], v14, 2 * (unsigned int)(v13 - v14));
  memmove_0(v14, Src[1], LOWORD(Src[0]));
  v52 = &v14[(unsigned __int64)LOWORD(Src[0]) >> 1];
  *v52 = 61;
  memmove_0(v52 + 1, a3->Buffer, a3->Length);
  v52[((unsigned __int64)a3->Length >> 1) + 1] = 0;
  return 0LL;
}

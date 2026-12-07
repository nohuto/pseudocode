/*
 * XREFs of AslEnvExpandStrings2
 * Callers:
 *     SdbpResolveMatchingFile
 * Callees:
 *     AslAlloc
 *     AslEnvExpandStrings
 *     AslFree
 *     AslLogCallPrintf
 *     AslpEnvResolveVars
 *     MmIsUserAddress
 *     RtlCopyFromUser
 *     RtlWideStringLengthFromUser
 */

__int64 __fastcall AslEnvExpandStrings2(
        WCHAR *a1,
        unsigned __int16 *a2,
        _WORD *a3,
        unsigned __int64 a4,
        _QWORD *a5,
        unsigned __int16 a6,
        unsigned __int16 a7)
{
  wchar_t *v8; // rdi
  wchar_t *v9; // r13
  __int64 v10; // r12
  wchar_t *v11; // rsi
  __int64 v12; // rcx
  wchar_t *v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // edi
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  const char *v21; // r9
  __int64 v22; // r8
  __int64 v23; // rcx
  __int16 v25[4]; // [rsp+20h] [rbp-98h]
  unsigned int v26[4]; // [rsp+40h] [rbp-78h] BYREF
  wchar_t *v27; // [rsp+50h] [rbp-68h]
  __int64 v28; // [rsp+60h] [rbp-58h]
  wchar_t *v29; // [rsp+68h] [rbp-50h]

  v8 = 0LL;
  v9 = 0LL;
  v26[0] = 0;
  LODWORD(v10) = 0;
  v11 = 0LL;
  v27 = 0LL;
  if ( MmIsUserAddress(a2) )
  {
    v28 = RtlWideStringLengthFromUser(a2);
    v10 = (unsigned int)(v28 + 1);
    v26[2] = v28 + 1;
    v13 = (wchar_t *)AslAlloc(v12, 2 * v10);
    v11 = v13;
    v27 = v13;
    if ( !v13 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", 844LL, (__int64)"Out of memory");
      v15 = -1073741801;
      v26[1] = -1073741801;
      goto LABEL_29;
    }
    RtlCopyFromUser(v13, a2, 2 * v10);
    v8 = v11;
    v29 = v11;
  }
  v16 = -1LL;
  if ( !v8 )
  {
    v8 = a2;
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( a2[v17] );
    LODWORD(v10) = v17 + 1;
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( (unsigned int)AslpEnvResolveVars(v8, v10, 0LL, 0, a6, a7, v26) == -1073741789 )
  {
    if ( (_DWORD)v10 != v26[0] )
    {
      v9 = (wchar_t *)AslAlloc(v18, 2LL * v26[0]);
      if ( !v9 )
      {
        v15 = -1073741801;
        AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", 891LL, (__int64)"Out of memory");
        goto LABEL_29;
      }
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( v8[v19] );
      v20 = AslpEnvResolveVars(v8, (int)v19 + 1, v9, v26[0], a6, a7, v26);
      v15 = v20;
      if ( v20 < 0 )
      {
        v21 = "AslpEnvResolveVars failed [%x]";
        v22 = 903LL;
LABEL_23:
        *(_DWORD *)v25 = v20;
        AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", v22, (__int64)v21, *(_QWORD *)v25);
        goto LABEL_29;
      }
      v8 = v9;
    }
    do
    {
      ++v16;
    }
    while ( v8[v16] );
    v20 = AslEnvExpandStrings(a1, (char *)v8, v16, a3, a4, a5);
    v15 = v20;
    if ( v20 >= 0 || v20 == -1073741789 )
    {
      goto LABEL_29;
    }
    v21 = "AslEnvExpandStrings failed [%x]";
    v22 = 918LL;
    goto LABEL_23;
  }
  v15 = -1073741595;
  AslLogCallPrintf(
    1LL,
    (__int64)"AslEnvExpandStrings2",
    883LL,
    (__int64)"AslpEnvResolveVars failed to fail properly for null buffer");
LABEL_29:
  AslFree(v14, v9);
  if ( v11 )
  {
    AslFree(v23, v11);
  }
  return v15;
}

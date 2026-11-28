/*
 * XREFs of UrlpFeedAuthority @ 0x140260E2C
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1402606B8 (RtlCanonicalizeUrl.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1401861C8 (UrlpAcceptCharFast.c)
 *     UrlpAcceptChar @ 0x140260BBC (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x140261350 (UrlpFixupPostAcceptChar.c)
 *     UrlpIsValidHostName @ 0x140261530 (UrlpIsValidHostName.c)
 *     UrlpLocateAuthorityParts @ 0x1402615EC (UrlpLocateAuthorityParts.c)
 */

__int64 __fastcall UrlpFeedAuthority(__int64 a1)
{
  _WORD *v2; // rcx
  _WORD *v3; // r12
  __int64 v4; // r15
  __int64 v5; // rsi
  unsigned int v6; // r14d
  __int64 i; // rdi
  unsigned int v8; // r14d
  __int64 j; // rdi
  __int64 result; // rax
  __int64 v11; // r14
  unsigned int v12; // edi
  __int64 v13; // rsi
  __int16 v14; // dx
  unsigned __int16 v15; // cx
  _WORD *v16; // rsi
  __int64 k; // rdi
  __int16 v18; // cx
  _WORD *v19; // rax
  __int64 v20; // [rsp+60h] [rbp-9h] BYREF
  __int64 v21; // [rsp+68h] [rbp-1h] BYREF
  __int64 v22; // [rsp+70h] [rbp+7h] BYREF
  _WORD *v23; // [rsp+78h] [rbp+Fh] BYREF
  _WORD *v24; // [rsp+80h] [rbp+17h] BYREF
  unsigned __int16 v25; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int16 v26; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int16 v27; // [rsp+E0h] [rbp+77h] BYREF
  unsigned __int16 v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v21 = 0LL;
  v25 = 0;
  v20 = 0LL;
  v27 = 0;
  v2 = *(_WORD **)(a1 + 8);
  v22 = 0LL;
  v28 = 0;
  v3 = *(_WORD **)(a1 + 16);
  v23 = 0LL;
  v26 = 0;
  v24 = v2;
  UrlpLocateAuthorityParts(
    (_DWORD)v2,
    v3 - v2,
    (unsigned int)&v21,
    (unsigned int)&v25,
    (__int64)&v20,
    (__int64)&v27,
    (__int64)&v22,
    (__int64)&v28,
    (__int64)&v23,
    (__int64)&v26,
    (__int64)&v24);
  v4 = v21;
  v5 = v20;
  if ( v21 )
  {
    v6 = v25;
    for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
      UrlpAcceptChar(*(_WORD *)(v4 + 2 * i), a1);
    UrlpFixupPostAcceptChar(a1);
LABEL_7:
    if ( v5 )
    {
      UrlpAcceptCharFast(58, a1);
      v8 = v27;
      for ( j = 0LL; (unsigned int)j < v8; j = (unsigned int)(j + 1) )
        UrlpAcceptChar(*(_WORD *)(v5 + 2 * j), a1);
      UrlpFixupPostAcceptChar(a1);
    }
    UrlpAcceptCharFast(64, a1);
    result = *(unsigned int *)(a1 + 4);
    if ( (int)result < 0 )
      return result;
    goto LABEL_12;
  }
  if ( v20 )
    goto LABEL_7;
LABEL_12:
  v11 = v22;
  if ( !v22 )
    return 3221225485LL;
  v12 = v28;
  LOBYTE(v25) = 0;
  if ( !(unsigned __int8)UrlpIsValidHostName(v22, v28, &v25) )
    return 3221225485LL;
  v13 = 0LL;
  if ( (_BYTE)v25 )
  {
    if ( v12 )
    {
      do
      {
        UrlpAcceptCharFast(*(_WORD *)(v11 + 2 * v13), a1);
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < v12 );
    }
  }
  else
  {
    if ( v12 )
    {
      do
      {
        v14 = *(_WORD *)(v11 + 2 * v13);
        v15 = v14 + 32;
        if ( (unsigned __int16)(v14 - 65) > 0x19u )
          v15 = *(_WORD *)(v11 + 2 * v13);
        UrlpAcceptChar(v15, a1);
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < v12 );
    }
    UrlpFixupPostAcceptChar(a1);
  }
  result = *(unsigned int *)(a1 + 4);
  if ( (int)result >= 0 )
  {
    v16 = v23;
    if ( !v23 )
      goto LABEL_33;
    UrlpAcceptCharFast(58, a1);
    for ( k = 0LL; (unsigned int)k < v26; k = (unsigned int)(k + 1) )
    {
      v18 = v16[k];
      if ( (unsigned __int16)(v18 - 48) > 9u && ((*(_DWORD *)(a1 + 24) & 0x80u) == 0 || v26 != 1 || *v16 != 42) )
        return 3221225485LL;
      UrlpAcceptCharFast(v18, a1);
    }
    result = *(unsigned int *)(a1 + 4);
    if ( (int)result >= 0 )
    {
LABEL_33:
      v19 = v24;
      if ( v24 != v3 && *v24 != 35 && *v24 != 63 )
        v19 = v24 + 1;
      *(_QWORD *)(a1 + 8) = v19;
      UrlpAcceptCharFast(47, a1);
      return *(unsigned int *)(a1 + 4);
    }
  }
  return result;
}

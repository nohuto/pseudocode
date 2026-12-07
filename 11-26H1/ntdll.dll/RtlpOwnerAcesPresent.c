/*
 * XREFs of RtlpOwnerAcesPresent
 * Callers:
 *     RtlOwnerAcesPresent
 *     RtlpNewSecurityObject
 * Callees:
 *     memcmp
 */

char __fastcall RtlpOwnerAcesPresent(unsigned __int8 a1, __int64 a2)
{
  unsigned int v3; // esi
  unsigned __int8 *v4; // rdi
  unsigned int i; // ebx
  unsigned __int8 v6; // bp
  unsigned __int8 v7; // cl
  __int64 v8; // rax
  char *v9; // rcx
  _DWORD Buf2[14]; // [rsp+20h] [rbp-38h] BYREF

  Buf2[0] = 257;
  Buf2[1] = 50331648;
  Buf2[2] = 4;
  if ( a2 )
  {
    v3 = *(unsigned __int16 *)(a2 + 4);
    v4 = (unsigned __int8 *)(a2 + 8);
    for ( i = 0; ; ++i )
    {
      if ( i >= v3 )
      {
        return 0;
      }
      v6 = v4[1];
      if ( (v6 & 8) == 0 )
      {
        break;
      }
LABEL_13:
      v4 += *((unsigned __int16 *)v4 + 1);
    }
    v7 = *v4;
    if ( (unsigned __int8)(*v4 - 5) > 3u && (unsigned __int8)(v7 - 11) > 1u )
    {
      if ( v7 < 0xFu )
      {
        if ( v7 == 4 )
        {
          v8 = 12LL;
          goto LABEL_11;
        }
        if ( v7 < 0xBu )
        {
          goto LABEL_10;
        }
        goto LABEL_22;
      }
      if ( v7 > 0x10u )
      {
LABEL_22:
        if ( (unsigned __int8)(v7 - 13) > 1u )
        {
          goto LABEL_13;
        }
LABEL_10:
        v8 = 8LL;
LABEL_11:
        v9 = (char *)&v4[v8];
        if ( &v4[v8]
          && *(_WORD *)v9 == LOWORD(Buf2[0])
          && !memcmp(v9, Buf2, 4LL * HIBYTE(*(_WORD *)v9) + 8)
          && (!a1 || (v6 & a1) != 0) )
        {
          return 1;
        }
        goto LABEL_13;
      }
    }
    v8 = (16LL * (*((_DWORD *)v4 + 2) & 1) + ((*((_DWORD *)v4 + 2) & 2) != 0 ? 0x10 : 0)) | 0xC;
    goto LABEL_11;
  }
  return 0;
}

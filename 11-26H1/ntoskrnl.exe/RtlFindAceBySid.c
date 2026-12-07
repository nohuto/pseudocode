/*
 * XREFs of RtlFindAceBySid
 * Callers:
 *     RtlpSetSecurityObject
 *     SepAppendAceToTokenDefaultDacl
 *     SepAppendAceToTokenObjectAcl
 * Callees:
 *     memcmp
 *     RtlEqualSid
 */

unsigned __int8 *__fastcall RtlFindAceBySid(__int64 a1, _WORD *a2, unsigned int *a3)
{
  unsigned int v5; // esi
  unsigned __int8 *v6; // rbx
  unsigned int v7; // edi
  int v8; // r15d
  int v9; // r12d
  unsigned int v10; // eax
  __int64 v11; // rax
  unsigned __int8 *v12; // rcx

  if ( a1 )
  {
    v5 = *(unsigned __int16 *)(a1 + 4);
    v6 = (unsigned __int8 *)(a1 + 8);
    v7 = 0;
    v8 = 4089359;
    v9 = 104928;
    while ( 1 )
    {
      if ( v7 >= v5 )
      {
        return 0LL;
      }
      v10 = *v6;
      if ( (unsigned __int8)v10 <= 0x15u && _bittest(&v8, v10) )
      {
        v11 = 8LL;
      }
      else if ( (_BYTE)v10 == 4 )
      {
        v11 = 12LL;
      }
      else
      {
        if ( (unsigned __int8)v10 > 0x10u || !_bittest(&v9, v10) )
        {
          goto LABEL_16;
        }
        v11 = (16LL * (*((_DWORD *)v6 + 2) & 1) + ((*((_DWORD *)v6 + 2) & 2) != 0 ? 0x10 : 0)) | 0xC;
      }
      v12 = &v6[v11];
      if ( &v6[v11] )
      {
        if ( a3 )
        {
          if ( v7 >= *a3 && RtlEqualSid(v12, a2) )
          {
            *a3 = v7;
            return v6;
          }
        }
        else if ( *(_WORD *)v12 == *a2 && !memcmp(v12, a2, 4LL * HIBYTE(*(_WORD *)v12) + 8) )
        {
          return v6;
        }
      }
LABEL_16:
      ++v7;
      v6 += *((unsigned __int16 *)v6 + 1);
    }
  }
  return 0LL;
}

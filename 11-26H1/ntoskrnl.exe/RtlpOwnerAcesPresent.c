/*
 * XREFs of RtlpOwnerAcesPresent
 * Callers:
 *     RtlpNewSecurityObject
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepCommonAccessCheckEx
 * Callees:
 *     memcmp
 */

char __fastcall RtlpOwnerAcesPresent(unsigned __int8 a1, __int64 a2)
{
  unsigned __int8 *v3; // rbx
  unsigned int v4; // ebp
  unsigned int v5; // edi
  _WORD *SeOwnerRightsSid; // r14
  unsigned __int8 v7; // si
  unsigned __int8 v8; // cl
  __int64 v9; // rax
  char *v10; // rcx

  if ( a2 )
  {
    v3 = (unsigned __int8 *)(a2 + 8);
    v4 = *(unsigned __int16 *)(a2 + 4);
    v5 = 0;
    SeOwnerRightsSid = SeExports->SeOwnerRightsSid;
    while ( 1 )
    {
      if ( v5 >= v4 )
      {
        return 0;
      }
      v7 = v3[1];
      if ( (v7 & 8) == 0 )
      {
        break;
      }
LABEL_14:
      ++v5;
      v3 += *((unsigned __int16 *)v3 + 1);
    }
    v8 = *v3;
    if ( (unsigned __int8)(*v3 - 5) > 3u && (unsigned __int8)(v8 - 11) > 1u )
    {
      if ( v8 < 0xFu )
      {
        if ( v8 == 4 )
        {
          v9 = 12LL;
          goto LABEL_11;
        }
        if ( v8 < 0xBu )
        {
LABEL_10:
          v9 = 8LL;
LABEL_11:
          v10 = (char *)&v3[v9];
          if ( &v3[v9]
            && *(_WORD *)v10 == *SeOwnerRightsSid
            && !memcmp(v10, SeOwnerRightsSid, 4LL * HIBYTE(*(_WORD *)v10) + 8)
            && (!a1 || (v7 & a1) != 0) )
          {
            return 1;
          }
          goto LABEL_14;
        }
LABEL_23:
        if ( (unsigned __int8)(v8 - 13) > 1u )
        {
          goto LABEL_14;
        }
        goto LABEL_10;
      }
      if ( v8 > 0x10u )
      {
        goto LABEL_23;
      }
    }
    v9 = (16LL * (*((_DWORD *)v3 + 2) & 1) + ((*((_DWORD *)v3 + 2) & 2) != 0 ? 0x10 : 0)) | 0xC;
    goto LABEL_11;
  }
  return 0;
}

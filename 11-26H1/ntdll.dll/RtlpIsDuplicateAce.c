/*
 * XREFs of RtlpIsDuplicateAce
 * Callers:
 *     RtlpGenerateInheritedAce
 * Callees:
 *     memcmp
 *     RtlpCompareKnownObjectAces
 */

char __fastcall RtlpIsDuplicateAce(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 v4; // cl
  unsigned __int8 *v5; // rbx
  int v6; // ebp
  int v7; // edi
  int v8; // r12d
  int v9; // r15d
  __int64 v10; // rcx
  unsigned __int8 v11; // r9
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  char v14; // al
  unsigned __int8 v16; // dl
  int v17; // ecx
  int v18; // ecx

  if ( *a2 <= 8u && *a2 != 4 )
  {
    v4 = a2[1];
    if ( (v4 & 0x10) != 0 )
    {
      v5 = (unsigned __int8 *)(a1 + 8);
      v6 = *((_DWORD *)a2 + 1);
      v7 = 0;
      v8 = v6;
      if ( (v4 & 2) == 0 )
      {
        v8 = 0;
      }
      v9 = *((_DWORD *)a2 + 1);
      if ( (v4 & 1) == 0 )
      {
        v9 = 0;
      }
      if ( (v4 & 8) != 0 )
      {
        v6 = 0;
      }
      while ( 1 )
      {
        if ( v7 >= *(unsigned __int16 *)(a1 + 4) - 1 )
        {
          return 0;
        }
        v10 = *v5;
        if ( (unsigned __int8)v10 <= 8u && (_BYTE)v10 != 4 )
        {
          v11 = v5[1];
          if ( (v11 & 0x10) != 0 )
          {
            if ( (unsigned __int8)v10 >= 5u )
            {
              if ( (unsigned __int8)(*a2 - 5) > 3u )
              {
                goto LABEL_21;
              }
              v14 = RtlpCompareKnownObjectAces(v5, a2, 0LL, 0LL);
            }
            else
            {
              v12 = *a2;
              if ( (unsigned __int8)(v12 - 5) <= 3u )
              {
                goto LABEL_21;
              }
              v14 = 0;
              if ( RtlBaseAceType[v12] == RtlBaseAceType[v10]
                && (!RtlIsSystemAceType[v12] || (a2[1] & 0xC0) == (v11 & 0xC0)) )
              {
                v13 = *((_WORD *)a2 + 4);
                if ( v13 == *((_WORD *)v5 + 4) && !memcmp(a2 + 8, v5 + 8, 4LL * HIBYTE(v13) + 8) )
                {
                  v14 = 1;
                }
              }
            }
            if ( v14 )
            {
              v16 = v5[1];
              v17 = *((_DWORD *)v5 + 1);
              if ( (v16 & 2) != 0 )
              {
                v8 &= ~v17;
              }
              v18 = ~v17;
              if ( (v16 & 1) != 0 )
              {
                v9 &= v18;
              }
              if ( (v16 & 8) == 0 )
              {
                v6 &= v18;
              }
              if ( !(v8 | v9 | v6) )
              {
                return 1;
              }
            }
          }
        }
LABEL_21:
        ++v7;
        v5 += *((unsigned __int16 *)v5 + 1);
      }
    }
  }
  return 0;
}

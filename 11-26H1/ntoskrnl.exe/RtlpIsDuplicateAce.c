/*
 * XREFs of RtlpIsDuplicateAce
 * Callers:
 *     RtlpGenerateInheritedAce
 * Callees:
 *     RtlEqualSid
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
  __int64 v13; // rdx
  bool v14; // al
  unsigned __int8 v15; // dl
  int v16; // ecx
  int v17; // ecx

  if ( *a2 != 4 && *a2 <= 8u )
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
                goto LABEL_14;
              }
              v14 = RtlpCompareKnownObjectAces(v5, a2);
            }
            else
            {
              v13 = *a2;
              if ( (unsigned __int8)(v13 - 5) <= 3u )
              {
                goto LABEL_14;
              }
              v14 = RtlBaseAceType[v13] == RtlBaseAceType[v10]
                 && (!RtlIsSystemAceType[v13] || (a2[1] & 0xC0) == (v11 & 0xC0))
                 && RtlEqualSid(a2 + 8, v5 + 8) != 0;
            }
            if ( v14 )
            {
              v15 = v5[1];
              v16 = *((_DWORD *)v5 + 1);
              if ( (v15 & 2) != 0 )
              {
                v8 &= ~v16;
              }
              v17 = ~v16;
              if ( (v15 & 1) != 0 )
              {
                v9 &= v17;
              }
              if ( (v15 & 8) == 0 )
              {
                v6 &= v17;
              }
              if ( !(v8 | v9 | v6) )
              {
                return 1;
              }
            }
          }
        }
LABEL_14:
        ++v7;
        v5 += *((unsigned __int16 *)v5 + 1);
      }
    }
  }
  return 0;
}

/*
 * XREFs of SepNewTokenAsRestrictedAsProcessToken
 * Callers:
 *     NtDuplicateToken
 *     SepFilterToken
 * Callees:
 *     RtlEqualSid
 *     SeTokenIsRestricted
 *     SeTokenIsWriteRestricted
 */

__int64 __fastcall SepNewTokenAsRestrictedAsProcessToken(signed __int32 *Token, _DWORD *a2, _BYTE *a3)
{
  int v4; // esi
  unsigned int j; // esi
  __int64 v7; // r13
  unsigned int k; // ebp
  __int64 v9; // r12
  unsigned __int32 v11; // r15d
  unsigned __int32 i; // esi
  unsigned int v13; // r14d
  unsigned int v14; // ebp
  __int64 v15; // r12
  void *v16; // r13

  *a3 = 0;
  v4 = a2[50];
  if ( (v4 & 0x800) != 0 && !_bittest(Token + 50, 0xBu)
    || SeTokenIsRestricted(a2) && !SeTokenIsRestricted(Token)
    || SeTokenIsWriteRestricted(a2) && !SeTokenIsWriteRestricted(Token)
    || SeTokenIsRestricted(a2) && a2[32] < (unsigned int)Token[32]
    || (~*((_QWORD *)a2 + 9) & *((_QWORD *)Token + 9)) != 0LL
    || (~*((_QWORD *)a2 + 8) & *((_QWORD *)Token + 8)) != 0LL
    || (~v4 & Token[50] & 0x1000) != 0 )
  {
    return 3221225569LL;
  }
  if ( SeTokenIsRestricted(a2) )
  {
    v11 = Token[32];
    for ( i = 0; i < v11; ++i )
    {
      v13 = a2[32];
      v14 = 0;
      if ( v13 )
      {
        v15 = *((_QWORD *)a2 + 20);
        v16 = *(void **)(*((_QWORD *)Token + 20) + 16LL * i);
        while ( !RtlEqualSid(v16, *(PSID *)(v15 + 16LL * v14)) )
        {
          if ( ++v14 >= v13 )
          {
            goto LABEL_29;
          }
        }
      }
      else
      {
LABEL_29:
        if ( v14 == v13 )
        {
          return 3221225569LL;
        }
      }
    }
  }
  for ( j = 0; j < a2[31]; ++j )
  {
    v7 = *((_QWORD *)a2 + 19);
    if ( (*(_DWORD *)(v7 + 16LL * j + 8) & 0x10) != 0 )
    {
      for ( k = 0; k < Token[31]; ++k )
      {
        v9 = *((_QWORD *)Token + 19);
        if ( RtlEqualSid(*(PSID *)(v7 + 16LL * j), *(PSID *)(v9 + 16LL * k)) )
        {
          if ( (*(_DWORD *)(v9 + 16LL * k + 8) & 0x10) != 0 )
          {
            break;
          }
          return 3221225569LL;
        }
      }
    }
  }
  *a3 = 1;
  return 0LL;
}

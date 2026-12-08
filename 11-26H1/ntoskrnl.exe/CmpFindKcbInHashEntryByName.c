/*
 * XREFs of CmpFindKcbInHashEntryByName
 * Callers:
 *     CmpPartialPromoteSubkeys
 *     CmpSubtreeEnumeratorAdvance
 *     CmpWalkOneLevel
 *     CmRenameKey
 * Callees:
 *     CmpCompareUnicodeString
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpFindKcbInHashEntryByName(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v5; // r10d
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned __int8 *v11; // r15
  WCHAR *v12; // r12
  __int16 v13; // bp
  __int16 i; // si
  WCHAR v16; // ax
  int v17; // r14d
  UNICODE_STRING v18; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h]

  v19 = a3;
  v4 = *(_QWORD *)(a1 + 1648);
  v5 = *(_DWORD *)(a1 + 1656) - 1;
  v18 = 0LL;
  v8 = *(_QWORD *)(v4 + 24LL * (((101027 * (a2 ^ (a2 >> 9))) ^ ((101027 * (a2 ^ (a2 >> 9))) >> 9)) & v5) + 16);
  while ( 1 )
  {
    if ( !v8 )
    {
      return 0LL;
    }
    if ( *(_DWORD *)v8 != a2 || *(_QWORD *)(v8 + 56) != a3 )
    {
      goto LABEL_9;
    }
    v9 = *(_QWORD *)(v8 + 64);
    v10 = v8 - 16;
    v11 = (unsigned __int8 *)(v9 + 26);
    if ( (*(_DWORD *)(v9 + 12) & 1) != 0 )
    {
      break;
    }
    v18.Length = *(_WORD *)(v9 + 24);
    v18.MaximumLength = v18.Length;
    v18.Buffer = (wchar_t *)(v9 + 26);
    if ( !(unsigned int)CmpCompareUnicodeString((UNICODE_STRING *)a4, &v18, 2) )
    {
      return v10;
    }
LABEL_9:
    v8 = *(_QWORD *)(v8 + 8);
    a3 = v19;
  }
  v12 = *(WCHAR **)(a4 + 8);
  v13 = *(_WORD *)(v9 + 24);
  for ( i = *(_WORD *)a4 >> 1; i && v13; --i )
  {
    v16 = *v12;
    v17 = *v11;
    if ( *v12 != (_WORD)v17 )
    {
      if ( v16 >= 0x61u )
      {
        if ( v16 > 0x7Au )
        {
          v16 = RtlUpcaseUnicodeChar(v16);
        }
        else
        {
          v16 -= 32;
        }
      }
      if ( v16 != v17 )
      {
        goto LABEL_9;
      }
    }
    ++v12;
    ++v11;
    --v13;
  }
  if ( i != v13 )
  {
    goto LABEL_9;
  }
  return v8 - 16;
}

/*
 * XREFs of SdbpFindNextIndexedWildCardTag
 * Callers:
 *     SdbGetDatabaseMatchEx
 *     SdbpSearchDB
 * Callees:
 *     __security_check_cookie
 *     AslStringPatternMatchExA
 *     AslStringPatternMatchExW
 *     AslStringUpcaseToMultiByteN
 *     memset_0
 *     MmIsUserAddress
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpGetIndex
 *     SdbpKeyToAnsiString
 */

__int64 __fastcall SdbpFindNextIndexedWildCardTag(_RTL_RUN_ONCE *a1, __int64 a2)
{
  BOOLEAN IsUserAddress; // r12
  const WCHAR *v5; // r8
  __int64 v6; // rdx
  __int64 Index; // r14
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 ULong64FromUser; // rcx
  unsigned int v11; // esi
  unsigned int FirstTag; // eax
  unsigned __int16 *StringTagPtr; // rax
  unsigned int v15; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+28h] [rbp-D8h] BYREF
  __int16 v17; // [rsp+30h] [rbp-D0h]
  _BYTE v18[272]; // [rsp+40h] [rbp-C0h] BYREF

  v15 = 0;
  IsUserAddress = MmIsUserAddress(a1[1].Ptr);
  memset_0(v18, 0, 0x104uLL);
  v5 = *(const WCHAR **)(a2 + 32);
  v16 = 0LL;
  v17 = 0;
  if ( (int)AslStringUpcaseToMultiByteN((__int64)v18, v6, v5) >= 0 )
  {
    Index = SdbpGetIndex((__int64)a1, *(_DWORD *)a2, &v15);
    if ( Index )
    {
      LODWORD(v8) = *(_DWORD *)(a2 + 16);
      while ( 1 )
      {
        v8 = (unsigned int)(v8 + 1);
        if ( (unsigned int)v8 >= v15 )
        {
          break;
        }
        v9 = Index + 12 * v8;
        if ( IsUserAddress )
        {
          ULong64FromUser = RtlReadULong64FromUser(Index + 12 * v8);
        }
        else
        {
          ULong64FromUser = *(_QWORD *)v9;
        }
        if ( (*(_DWORD *)(a2 + 20) & 2) != 0 )
        {
          SdbpKeyToAnsiString(ULong64FromUser, (__int64)&v16 + 1);
          LOBYTE(v16) = 42;
        }
        else
        {
          SdbpKeyToAnsiString(ULong64FromUser, (__int64)&v16);
          LOBYTE(v17) = 42;
        }
        if ( (unsigned int)AslStringPatternMatchExA((char *)&v16, v18) )
        {
          v11 = IsUserAddress ? RtlReadULongFromUser((unsigned int *)(Index + 8 + 12 * v8)) : *(_DWORD *)(v9 + 8);
          FirstTag = SdbFindFirstTag((__int64)a1, v11, *(_WORD *)(a2 + 12));
          if ( FirstTag )
          {
            StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a1, FirstTag);
            if ( StringTagPtr )
            {
              if ( (unsigned int)AslStringPatternMatchExW(StringTagPtr, *(WCHAR **)(a2 + 32)) )
              {
                *(_DWORD *)(a2 + 16) = v8;
                return v11;
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}

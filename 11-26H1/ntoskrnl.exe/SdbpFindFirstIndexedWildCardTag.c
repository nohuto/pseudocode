/*
 * XREFs of SdbpFindFirstIndexedWildCardTag
 * Callers:
 *     SdbGetDatabaseMatchEx
 *     SdbpSearchDB
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslStringPatternMatchExA
 *     AslStringPatternMatchExW
 *     AslStringUpcaseToMultiByteN
 *     memset_0
 *     MmIsUserAddress
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SdbFindFirstTag
 *     SdbGetIndex
 *     SdbGetStringTagPtr
 *     SdbpGetIndex
 *     SdbpKeyToAnsiString
 */

__int64 __fastcall SdbpFindFirstIndexedWildCardTag(
        _RTL_RUN_ONCE *Parameter,
        unsigned __int16 a2,
        unsigned __int16 a3,
        const WCHAR *a4,
        _DWORD *a5)
{
  const void *Ptr; // rcx
  int v8; // edi
  int v9; // esi
  int Index; // eax
  char v11; // r13
  __int64 v12; // rdx
  __int64 v14; // r12
  __int64 v15; // rdi
  int v16; // r13d
  __int64 v17; // rsi
  __int64 ULong64FromUser; // rax
  unsigned int v19; // esi
  unsigned int FirstTag; // eax
  unsigned __int16 *StringTagPtr; // rax
  BOOLEAN IsUserAddress; // [rsp+30h] [rbp-D0h]
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v26; // [rsp+48h] [rbp-B8h]
  _BYTE v27[272]; // [rsp+50h] [rbp-B0h] BYREF

  Ptr = Parameter[1].Ptr;
  v8 = a3;
  v9 = a2;
  v24 = 0;
  v23 = 0;
  IsUserAddress = MmIsUserAddress(Ptr);
  if ( a5 )
  {
    *(_OWORD *)a5 = 0LL;
    *((_OWORD *)a5 + 1) = 0LL;
    *((_QWORD *)a5 + 4) = 0LL;
    if ( (((v8 & 0xF000) - 24576) & 0xDFFF) != 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpFindFirstIndexedWildCardTag",
        1028LL,
        (__int64)"Wildcard searches only allowed for string tags");
    }
    else
    {
      Index = SdbGetIndex(Parameter, v9, v8, &v23);
      *a5 = Index;
      if ( Index )
      {
        v11 = v23;
        a5[5] = v23;
        *((_WORD *)a5 + 6) = v8;
        *((_QWORD *)a5 + 4) = a4;
        memset_0(v27, 0, 0x104uLL);
        v25 = 0LL;
        v26 = 0;
        if ( (int)AslStringUpcaseToMultiByteN((__int64)v27, v12, a4) >= 0 )
        {
          v14 = SdbpGetIndex((__int64)Parameter, *a5, &v24);
          if ( v14 )
          {
            v15 = 0LL;
            v16 = v11 & 2;
            while ( (unsigned int)v15 < v24 )
            {
              v17 = v14 + 12 * v15;
              if ( IsUserAddress )
              {
                ULong64FromUser = RtlReadULong64FromUser(v14 + 12 * v15);
              }
              else
              {
                ULong64FromUser = *(_QWORD *)v17;
              }
              if ( v16 )
              {
                SdbpKeyToAnsiString(ULong64FromUser, (__int64)&v25 + 1);
                LOBYTE(v25) = 42;
              }
              else
              {
                SdbpKeyToAnsiString(ULong64FromUser, (__int64)&v25);
                LOBYTE(v26) = 42;
              }
              if ( (unsigned int)AslStringPatternMatchExA((char *)&v25, v27) )
              {
                v19 = IsUserAddress ? RtlReadULongFromUser((unsigned int *)(v14 + 8 + 12 * v15)) : *(_DWORD *)(v17 + 8);
                FirstTag = SdbFindFirstTag((__int64)Parameter, v19, *((_WORD *)a5 + 6));
                if ( FirstTag )
                {
                  StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(Parameter, FirstTag);
                  if ( StringTagPtr )
                  {
                    if ( (unsigned int)AslStringPatternMatchExW(StringTagPtr, *((WCHAR **)a5 + 4)) )
                    {
                      a5[4] = v15;
                      return v19;
                    }
                  }
                }
              }
              v15 = (unsigned int)(v15 + 1);
            }
          }
          else
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpFindFirstIndexedWildCardTag",
              1062LL,
              (__int64)"Failed to get index by tag id 0x%lx",
              *a5);
          }
        }
        else
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpFindFirstIndexedWildCardTag",
            1052LL,
            (__int64)"Failed to convert name to multi-byte");
        }
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpFindFirstIndexedWildCardTag",
          1035LL,
          (__int64)"Failed to get an index for tag 0x%lx key 0x%lx",
          v9,
          v8);
      }
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpFindFirstIndexedWildCardTag",
      1014LL,
      (__int64)"SdbpFindFirstIndexedWildCardTag passed a null pointer for pFindInfo.");
  }
  return 0LL;
}

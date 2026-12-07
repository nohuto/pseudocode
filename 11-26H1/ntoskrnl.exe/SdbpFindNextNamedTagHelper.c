/*
 * XREFs of SdbpFindNextNamedTagHelper
 * Callers:
 *     SdbpFindNextTagWithoutIndex
 *     SdbpFindNextWildcardTagWithoutIndex
 *     SdbpSearchDB
 * Callees:
 *     _wcsicmp
 *     AslLogCallPrintf
 *     AslStringPatternMatchExW
 *     SdbFindFirstTag
 *     SdbGetNextChild
 *     SdbGetStringTagPtr
 *     SdbGetTagFromTagID
 */

__int64 __fastcall SdbpFindNextNamedTagHelper(
        _RTL_RUN_ONCE *a1,
        unsigned int a2,
        unsigned int a3,
        __int16 a4,
        wchar_t *Str1,
        int a6)
{
  unsigned int v8; // ebx
  __int16 TagFromTagID; // r14
  unsigned int v12; // edi
  unsigned int NextChild; // eax
  unsigned int FirstTag; // eax
  unsigned int v15; // ebp
  unsigned __int16 *StringTagPtr; // rax

  v8 = a3;
  TagFromTagID = SdbGetTagFromTagID((__int64)a1, a3);
  if ( TagFromTagID )
  {
    v12 = 0;
    while ( 1 )
    {
      NextChild = SdbGetNextChild((__int64)a1, a2, v8);
      v8 = NextChild;
      if ( !NextChild )
      {
        break;
      }
      if ( (unsigned __int16)SdbGetTagFromTagID((__int64)a1, NextChild) == TagFromTagID )
      {
        FirstTag = SdbFindFirstTag((__int64)a1, v8, a4);
        v15 = FirstTag;
        if ( FirstTag )
        {
          StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a1, FirstTag);
          if ( !StringTagPtr )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpFindNextNamedTagHelper",
              573LL,
              (__int64)"Can't get the name string tagid 0x%lx",
              v15);
            return v12;
          }
          if ( a6 )
          {
            if ( (unsigned int)AslStringPatternMatchExW(StringTagPtr, Str1) )
            {
              return v8;
            }
          }
          else if ( !wcsicmp(Str1, StringTagPtr) )
          {
            return v8;
          }
        }
      }
    }
    return v12;
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpFindNextNamedTagHelper", 556LL, (__int64)"Invalid tagid 0x%lx", v8);
    return 0LL;
  }
}

/*
 * XREFs of SdbpCheckSdbCapability
 * Callers:
 *     <none>
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpIsSdbCapabilityPresent
 *     SdbpUmaInit_PCWSTR
 */

__int64 __fastcall SdbpCheckSdbCapability(_DWORD *a1, __int64 a2, _RTL_RUN_ONCE *a3, __int64 a4, unsigned int a5)
{
  int v8; // ebx
  unsigned int v9; // edi
  unsigned int FirstTag; // eax
  unsigned __int16 *StringTagPtr; // rax
  __int64 result; // rax
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  v14 = 0;
  v9 = 0;
  v13 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
  if ( FirstTag )
  {
    StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a3, FirstTag);
    SdbpUmaInit_PCWSTR(StringTagPtr, (unsigned __int16 **)&v13);
    if ( (_QWORD)v13 )
    {
      SdbpIsSdbCapabilityPresent(&v14, a2, v13);
      v8 = v14;
      v9 = 1;
    }
    else if ( *((_QWORD *)&v13 + 1) )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpCheckSdbCapability", 3316LL, (__int64)"Out of memory", (_QWORD)v13);
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckSdbCapability",
        3322LL,
        (__int64)"Failed to get the string from the database",
        0LL);
    }
  }
  result = v9;
  *a1 = v8;
  return result;
}

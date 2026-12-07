/*
 * XREFs of SdbpCheckMatchingDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AslFree
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpUmaInit_PCWSTR
 */

__int64 __fastcall SdbpCheckMatchingDevice(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v6; // rbp
  unsigned int v7; // edi
  unsigned int FirstTag; // eax
  unsigned __int16 *StringTagPtr; // rax
  void *v12; // rbx
  __int64 v13; // rcx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF

  v6 = *(_QWORD *)(a2 + 1744);
  v7 = 0;
  *a1 = 0;
  v15 = 0LL;
  if ( v6 )
  {
    FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
    if ( FirstTag )
    {
      StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a3, FirstTag);
      SdbpUmaInit_PCWSTR(StringTagPtr, (unsigned __int16 **)&v15);
      v12 = (void *)v15;
      if ( (_QWORD)v15 )
      {
        *a1 = guard_dispatch_icall_no_overrides(v15);
        if ( a6 )
        {
          *(_DWORD *)(a6 + 80) = 1;
        }
        v7 = 1;
        if ( v12 != *((void **)&v15 + 1) )
        {
          AslFree(v13, v12);
        }
      }
      else if ( *((_QWORD *)&v15 + 1) )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingDevice", 2406LL, (__int64)"Out of memory", (_QWORD)v15);
      }
      else
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingDevice", 2412LL, (__int64)"Failed to get HWID", 0LL);
      }
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingDevice",
        2400LL,
        (__int64)"Failed to read HWID attribute",
        (_QWORD)v15);
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpCheckMatchingDevice",
      2394LL,
      (__int64)"No device query callback specified",
      (_QWORD)v15);
  }
  return v7;
}

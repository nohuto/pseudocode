/*
 * XREFs of ExpQuerySystemMemoryNumaCacheInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ExpQuerySystemMemoryNumaCacheInformation(
        volatile void *Source,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        _DWORD *a5,
        char a6)
{
  __int64 result; // rax
  _DWORD v9[4]; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v10; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-98h]
  __int128 Destination; // [rsp+58h] [rbp-90h] BYREF
  __int128 v13; // [rsp+68h] [rbp-80h] BYREF
  __int128 v14; // [rsp+78h] [rbp-70h]
  __int64 v15; // [rsp+88h] [rbp-60h]
  __int128 Sourcea; // [rsp+90h] [rbp-58h] BYREF
  _OWORD v17[2]; // [rsp+A0h] [rbp-48h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  Destination = 0LL;
  Sourcea = 0LL;
  memset(v17, 0, sizeof(v17));
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v9[0] = 0;
  if ( !Source || a2 < 0x10 )
  {
    return 3221225485LL;
  }
  if ( a6 )
  {
    RtlCopyFromUser(&Destination, Source, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 0x10uLL);
  }
  if ( (_DWORD)Destination != 1
    || HIDWORD(Destination)
    || WORD2(Destination) >= (unsigned __int16)KeNumberNodes
    || SDWORD2(Destination) >= 4
    || !a3 && a4 )
  {
    return 3221225485LL;
  }
  if ( a4 >= 0x30 )
  {
    memset(v17, 0, sizeof(v17));
    Sourcea = 0x3000000001uLL;
    result = guard_dispatch_icall_no_overrides(50LL, 24LL, &v10, v9);
    if ( (int)result >= 0 )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      result = guard_dispatch_icall_no_overrides(WORD2(Destination), DWORD2(Destination), &v13, 40LL);
      if ( (int)result >= 0 )
      {
        *((_QWORD *)&Sourcea + 1) = *((_QWORD *)&v13 + 1);
        LODWORD(v17[0]) = v15;
        WORD2(v17[0]) = v13;
        *(_OWORD *)((char *)v17 + 8) = v14;
        DWORD2(v17[1]) = HIDWORD(v15);
        if ( a6 )
        {
          RtlCopyToUser(a3, &Sourcea, 0x30uLL);
        }
        else
        {
          RtlCopyVolatileMemory(a3, &Sourcea, 0x30uLL);
        }
        if ( a5 )
        {
          *a5 = 48;
        }
        return 0LL;
      }
    }
  }
  else
  {
    result = 3221225507LL;
    if ( a5 )
    {
      *a5 = 48;
    }
  }
  return result;
}

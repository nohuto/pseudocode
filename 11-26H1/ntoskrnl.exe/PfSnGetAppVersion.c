/*
 * XREFs of PfSnGetAppVersion
 * Callers:
 *     PfSnBeginAppLaunch
 * Callees:
 *     LdrResSearchResource
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall PfSnGetAppVersion(__int64 a1, __int64 a2)
{
  void *v3; // rcx
  NTSTATUS v4; // ebx
  unsigned __int64 v6[3]; // [rsp+48h] [rbp-20h] BYREF
  PVOID v7; // [rsp+70h] [rbp+8h] BYREF
  ULONG_PTR v8; // [rsp+80h] [rbp+18h] BYREF

  if ( (*(_DWORD *)(a1 + 1532) & 1) != 0 )
  {
    return (unsigned int)-1073741816;
  }
  else
  {
    v3 = *(void **)(a1 + 688);
    if ( v3 )
    {
      v6[0] = 16LL;
      v6[1] = 1LL;
      v6[2] = 0LL;
      v8 = 0LL;
      v7 = 0LL;
      v4 = LdrResSearchResource(v3, v6, 3u, 0x30u, &v7, &v8, 0LL, 0LL);
      if ( v4 >= 0 )
      {
        if ( v8 < 0x5C
          || (unsigned __int16)RtlReadUShortFromUser((unsigned __int16 *)v7 + 2)
          || (unsigned __int16)RtlReadUShortFromUser((unsigned __int16 *)v7 + 1) != 52 )
        {
          return (unsigned int)-1073741811;
        }
        else
        {
          *(_QWORD *)a2 = 0LL;
          *(_DWORD *)a2 = RtlReadULongFromUser((unsigned int *)v7 + 13);
          *(_DWORD *)(a2 + 4) = RtlReadULongFromUser((unsigned int *)v7 + 12);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)v4;
}

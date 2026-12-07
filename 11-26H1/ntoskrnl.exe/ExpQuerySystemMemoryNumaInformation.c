/*
 * XREFs of ExpQuerySystemMemoryNumaInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall ExpQuerySystemMemoryNumaInformation(
        _DWORD *a1,
        unsigned int a2,
        _DWORD *a3,
        unsigned int a4,
        _DWORD *a5)
{
  __int64 result; // rax
  unsigned int v7; // edi
  int v8; // edx
  _DWORD v9[7]; // [rsp+34h] [rbp-44h] BYREF
  __int128 v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+80h] [rbp+8h] BYREF

  v12 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v9[0] = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( a2 < 0xC )
  {
    return 3221225485LL;
  }
  v7 = a1[1];
  if ( *a1 != 1 || *(_QWORD *)(a1 + 1) >= (unsigned __int64)(unsigned __int16)KeNumberNodes || !a3 && a4 )
  {
    return 3221225485LL;
  }
  if ( a4 >= 0x10 )
  {
    result = guard_dispatch_icall_no_overrides(50LL, 24LL, &v10, v9);
    if ( (int)result >= 0 )
    {
      result = guard_dispatch_icall_no_overrides(1LL, v7, &v12);
      if ( (int)result >= 0 )
      {
        v8 = v12;
        *a3 = 1;
        a3[1] = 16;
        a3[2] = v8;
        a3[3] = (int)result >= 0;
        if ( a5 )
        {
          *a5 = 16;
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
      *a5 = 16;
    }
  }
  return result;
}

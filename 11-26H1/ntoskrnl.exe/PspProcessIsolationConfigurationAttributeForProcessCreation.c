/*
 * XREFs of PspProcessIsolationConfigurationAttributeForProcessCreation
 * Callers:
 *     PspBuildCreateProcessContext
 * Callees:
 *     __security_check_cookie
 *     PspCopyAttributeBufferAligned
 */

__int64 __fastcall PspProcessIsolationConfigurationAttributeForProcessCreation(
        struct _PS_ATTRIBUTE *a1,
        char a2,
        __int64 a3)
{
  __int64 result; // rax
  __int128 v6; // xmm1
  __int128 Destination; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v8[2]; // [rsp+40h] [rbp-30h] BYREF

  memset(v8, 0, 28);
  Destination = 0LL;
  if ( a1->Size != 16 )
  {
    return 3221225485LL;
  }
  result = PspCopyAttributeBufferAligned((char *)&Destination, (unsigned __int16 *)a1->Value, 0x10uLL, 4, a2);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( (_DWORD)Destination != 1 || !*((_QWORD *)&Destination + 1) )
  {
    return 3221225485LL;
  }
  result = PspCopyAttributeBufferAligned((char *)v8, *((unsigned __int16 **)&Destination + 1), 0x1CuLL, 4, a2);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( LODWORD(v8[0]) != 28 )
  {
    return 3221225485LL;
  }
  if ( DWORD1(v8[0]) >> 1 )
  {
    return 3221225485LL;
  }
  if ( DWORD2(v8[0]) >> 1 )
  {
    return 3221225485LL;
  }
  if ( HIDWORD(v8[0]) >> 5 )
  {
    return 3221225485LL;
  }
  if ( LODWORD(v8[1]) >> 3 )
  {
    return 3221225485LL;
  }
  result = DWORD1(v8[1]) >> 2;
  if ( (_DWORD)result )
  {
    return 3221225485LL;
  }
  v6 = *(_OWORD *)((char *)v8 + 12);
  *(_OWORD *)(a3 + 536) = v8[0];
  *(_OWORD *)(a3 + 548) = v6;
  return result;
}

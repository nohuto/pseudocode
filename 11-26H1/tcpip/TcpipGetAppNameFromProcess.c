/*
 * XREFs of TcpipGetAppNameFromProcess @ 0x14015B3E8
 * Callers:
 *     RawCreateEndpoint @ 0x140123EB0 (RawCreateEndpoint.c)
 *     TraceVailGuestPortFailure @ 0x140154308 (TraceVailGuestPortFailure.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

UNICODE_STRING *__fastcall TcpipGetAppNameFromProcess(__int64 a1)
{
  UNICODE_STRING *Pool2; // rbx
  PWCH Buffer; // rcx
  unsigned __int16 v4; // si
  unsigned __int16 i; // di
  __int64 v6; // rax
  WCHAR v7; // dx
  unsigned int v9; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING String1; // [rsp+38h] [rbp-38h] BYREF
  __int128 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h]

  String1.Buffer = (PWCH)&v11;
  v9 = 0;
  v12 = *(_QWORD *)L"exe";
  Pool2 = 0LL;
  *(_QWORD *)&String1.Length = 1572886LL;
  v11 = *(_OWORD *)L"svchost.exe";
  if ( (unsigned int)PsQueryProcessCommandLine(a1, 0LL, 0LL, 0LL, &v9) != -1073741820 )
    return Pool2;
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(64LL, v9, 1312908116LL);
  if ( !Pool2 )
    return Pool2;
  if ( (int)PsQueryProcessCommandLine(a1, Pool2, v9, 0LL, &v9) < 0 )
  {
    ExFreePoolWithTag(Pool2, 0x4E416354u);
    return 0LL;
  }
  Buffer = Pool2->Buffer;
  v4 = 0;
  for ( i = 0; ; ++i )
  {
    v6 = 2LL * i;
    v7 = Buffer[(unsigned __int64)v6 / 2];
    if ( v7 == 92 )
    {
      v4 = i + 1;
      continue;
    }
    if ( v6 == Pool2->Length || v7 == 32 )
      break;
  }
  if ( v4 )
  {
    Pool2->Length -= 2 * v4;
    memmove(Buffer, &Buffer[v4], Pool2->Length);
  }
  if ( !RtlPrefixUnicodeString(&String1, Pool2, 0) )
    Pool2->Length = 2 * (i - v4);
  return Pool2;
}

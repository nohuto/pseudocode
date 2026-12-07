/*
 * XREFs of RtlIpv4AddressToStringExW
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     swprintf_s
 */

LONG __stdcall RtlIpv4AddressToStringExW(
        const struct in_addr *Address,
        USHORT Port,
        PWSTR AddressString,
        PULONG AddressStringLength)
{
  __int64 v7; // r14
  wchar_t *v8; // rax
  ULONG v9; // esi
  LONG result; // eax
  wchar_t Buffer[24]; // [rsp+40h] [rbp-68h] BYREF

  if ( !Address || !AddressStringLength || !AddressString && *AddressStringLength )
  {
    return -1073741811;
  }
  v7 = swprintf_s(
         Buffer,
         0x10uLL,
         L"%u.%u.%u.%u",
         Address->S_un.S_un_b.s_b1,
         Address->S_un.S_un_b.s_b2,
         Address->S_un.S_un_b.s_b3,
         Address->S_un.S_un_b.s_b4);
  v8 = &Buffer[v7];
  if ( Port )
  {
    v8 = &Buffer[v7 + swprintf_s(v8, (44 - 2 * v7) >> 1, L":%u", (unsigned __int16)__ROR2__(Port, 8))];
  }
  v9 = v8 - Buffer + 1;
  if ( *AddressStringLength < v9 )
  {
    *AddressStringLength = v9;
    return -1073741811;
  }
  else
  {
    memmove(AddressString, Buffer, 2LL * v9);
    result = 0;
    *AddressStringLength = v9;
  }
  return result;
}

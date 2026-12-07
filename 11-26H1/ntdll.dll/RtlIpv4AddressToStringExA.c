/*
 * XREFs of RtlIpv4AddressToStringExA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     sprintf_s
 */

LONG __stdcall RtlIpv4AddressToStringExA(
        const struct in_addr *Address,
        USHORT Port,
        PSTR AddressString,
        PULONG AddressStringLength)
{
  int v7; // eax
  char *v8; // rcx
  ULONG v9; // edi
  LONG result; // eax
  char Buffer[24]; // [rsp+40h] [rbp-48h] BYREF

  if ( Address && AddressStringLength && (AddressString || !*AddressStringLength) )
  {
    v7 = sprintf_s(
           Buffer,
           0x10uLL,
           "%u.%u.%u.%u",
           Address->S_un.S_un_b.s_b1,
           Address->S_un.S_un_b.s_b2,
           Address->S_un.S_un_b.s_b3,
           Address->S_un.S_un_b.s_b4);
    if ( Port )
    {
      LODWORD(v8) = (unsigned int)&Buffer[v7]
                  + sprintf_s(&Buffer[v7], 22LL - v7, ":%u", (unsigned __int16)__ROR2__(Port, 8));
    }
    else
    {
      v8 = &Buffer[v7];
    }
    v9 = (_DWORD)v8 - (unsigned int)Buffer + 1;
    if ( *AddressStringLength >= v9 )
    {
      memmove(AddressString, Buffer, v9);
      result = 0;
      *AddressStringLength = v9;
      return result;
    }
    *AddressStringLength = v9;
  }
  return -1073741811;
}

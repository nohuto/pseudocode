/*
 * XREFs of HRESULTFromLastErrorError @ 0x1805404C0
 * Callers:
 *     DSA_Destroy @ 0x1800E8B10 (DSA_Destroy.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180536E1C (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     GetModuleResourceData @ 0x18053BBF4 (GetModuleResourceData.c)
 *     ResourceStringCoAllocFormatMessageVA @ 0x18053BE44 (ResourceStringCoAllocFormatMessageVA.c)
 *     ResourceStringFindAndSizeEx @ 0x18053BF44 (ResourceStringFindAndSizeEx.c)
 * Callees:
 *     <none>
 */

signed int HRESULTFromLastErrorError()
{
  signed int result; // eax

  result = GetLastError();
  if ( !result )
    result = 1;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

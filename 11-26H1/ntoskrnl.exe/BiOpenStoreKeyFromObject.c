/*
 * XREFs of BiOpenStoreKeyFromObject
 * Callers:
 *     BiSetFirmwareModifiedFromObject
 * Callees:
 *     __security_check_cookie
 *     BiCloseKey
 *     BiOpenKey
 *     memset_0
 *     ZwQueryKey
 */

__int64 __fastcall BiOpenStoreKeyFromObject(HANDLE KeyHandle, HANDLE *a2)
{
  int v4; // ebx
  ULONG ResultLength[4]; // [rsp+30h] [rbp-C8h] BYREF
  unsigned int KeyInformation; // [rsp+40h] [rbp-B8h] BYREF
  WCHAR v8[78]; // [rsp+44h] [rbp-B4h] BYREF

  memset_0(&KeyInformation, 0, 0xA0uLL);
  ResultLength[0] = 160;
  *a2 = 0LL;
  if ( ((unsigned __int8)KeyHandle & 1) != 0 )
  {
    v4 = -1073741822;
  }
  else
  {
    v4 = ZwQueryKey(KeyHandle, KeyNameInformation, &KeyInformation, 0xA0u, ResultLength);
    if ( v4 >= 0 )
    {
      if ( KeyInformation < 0x4C )
      {
        return (unsigned int)v4;
      }
      v8[29] = 0;
      v4 = BiOpenKey(0LL, v8, 0x2001Fu, a2);
      if ( v4 >= 0 )
      {
        return (unsigned int)v4;
      }
    }
  }
  if ( *a2 )
  {
    BiCloseKey(*a2);
    *a2 = 0LL;
  }
  return (unsigned int)v4;
}

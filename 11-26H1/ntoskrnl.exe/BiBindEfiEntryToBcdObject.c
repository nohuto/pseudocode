/*
 * XREFs of BiBindEfiEntryToBcdObject
 * Callers:
 *     BiBindEfiEntries
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BiCreateObject
 *     BiGetKeyName
 *     ExFreePoolWithTag
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 */

__int64 __fastcall BiBindEfiEntryToBcdObject(unsigned __int64 a1, GUID *a2)
{
  unsigned int Data1; // eax
  int KeyName; // ebx
  GUID v5; // xmm0
  PCWSTR SourceString; // [rsp+30h] [rbp-40h] BYREF
  HANDLE BcdObjectHandle; // [rsp+38h] [rbp-38h] BYREF
  _BCD_OBJECT_DESCRIPTION v9; // [rsp+40h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-28h] BYREF
  GUID Guid; // [rsp+58h] [rbp-18h] BYREF

  Data1 = a2[3].Data1;
  SourceString = 0LL;
  BcdObjectHandle = 0LL;
  Guid = 0LL;
  DestinationString = 0LL;
  if ( (Data1 & 4) != 0 )
  {
    return 0;
  }
  else
  {
    v9.Type = 270532607;
    v9.Version = 1;
    KeyName = BiCreateObject(a1, 0LL, &v9, 1LL, &BcdObjectHandle);
    if ( KeyName >= 0 )
    {
      KeyName = BiGetKeyName((unsigned __int64)BcdObjectHandle, &SourceString);
      if ( KeyName >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        KeyName = RtlGUIDFromString(&DestinationString, &Guid);
        if ( KeyName >= 0 )
        {
          v5 = Guid;
          a2[3].Data1 |= 4u;
          a2[1] = v5;
        }
      }
      if ( SourceString )
      {
        ExFreePoolWithTag((PVOID)SourceString, 'KDCB');
      }
    }
    if ( BcdObjectHandle )
    {
      BcdCloseObject(BcdObjectHandle);
    }
  }
  return (unsigned int)KeyName;
}

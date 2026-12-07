/*
 * XREFs of RtlpDeleteEmptyImageFileOptionsKey
 * Callers:
 *     RtlSetImageMitigationPolicy
 * Callees:
 *     NtClose
 *     NtDeleteKey
 *     RtlpIsEmptyImageFileOptionsKey
 *     RtlpOpenImageFileOptionsKeyEx
 */

__int64 __fastcall RtlpDeleteEmptyImageFileOptionsKey(UNICODE_STRING *a1)
{
  unsigned int i; // ebx
  NTSTATUS v3; // ecx
  bool IsEmptyImageFileOptionsKey; // si
  __int64 result; // rax
  HANDLE KeyHandle; // [rsp+38h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  for ( i = 0; ; ++i )
  {
    if ( i >= 2 )
    {
      return 0LL;
    }
    v3 = RtlpOpenImageFileOptionsKeyEx(a1, 0x10009u, 0, &KeyHandle);
    if ( v3 < 0 )
    {
      break;
    }
    IsEmptyImageFileOptionsKey = RtlpIsEmptyImageFileOptionsKey(KeyHandle);
    if ( IsEmptyImageFileOptionsKey )
    {
      NtDeleteKey(KeyHandle);
    }
    NtClose(KeyHandle);
    if ( !IsEmptyImageFileOptionsKey )
    {
      return 0LL;
    }
  }
  result = 0LL;
  if ( v3 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return (unsigned int)v3;
  }
  return result;
}

/*
 * XREFs of DrvDbFindDatabaseNode
 * Callers:
 *     DrvDbDispatchDriverDatabase
 *     DrvDbGetDriverDatabaseMappedProperty
 *     DrvDbGetDriverDatabaseMappedPropertyKeys
 *     DrvDbGetObjectDatabaseNode
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbRegisterDatabase
 *     DrvDbSetDriverDatabaseMappedProperty
 *     DrvDbSuspendDatabase
 *     DrvDbUnregisterDatabase
 * Callees:
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall DrvDbFindDatabaseNode(__int64 a1, const WCHAR *a2, const UNICODE_STRING **a3)
{
  NTSTATUS inited; // edi
  const UNICODE_STRING **v6; // rsi
  const UNICODE_STRING *i; // rbx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited >= 0 )
  {
    v6 = (const UNICODE_STRING **)(a1 + 16);
    inited = STATUS_OBJECT_NAME_NOT_FOUND;
    for ( i = *v6; i != (const UNICODE_STRING *)v6; i = *(const UNICODE_STRING **)&i->Length )
    {
      if ( RtlEqualUnicodeString(i + 1, &DestinationString, 1u) )
      {
        inited = 0;
        *a3 = i;
        return (unsigned int)inited;
      }
    }
  }
  return (unsigned int)inited;
}

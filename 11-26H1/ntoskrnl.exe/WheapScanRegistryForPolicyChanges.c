/*
 * XREFs of WheapScanRegistryForPolicyChanges
 * Callers:
 *     WheapLoadPolicy
 *     WheaRegChangeNotifyCallback
 * Callees:
 *     __security_check_cookie
 *     RtlInitUnicodeString
 *     WheapSetPolicyValue
 *     ZwQueryValueKey
 */

void WheapScanRegistryForPolicyChanges()
{
  unsigned int v0; // ebx
  __int64 v1; // rsi
  __int64 v2; // rdi
  NTSTATUS v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // [rsp+30h] [rbp-40h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-3Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+48h] [rbp-28h] BYREF
  int v9; // [rsp+4Ch] [rbp-24h]
  int v10; // [rsp+50h] [rbp-20h]
  unsigned int v11; // [rsp+54h] [rbp-1Ch]

  DestinationString = 0LL;
  ResultLength = 0;
  if ( WheapRegPolicyHandle )
  {
    v0 = 0;
    v1 = 0LL;
    do
    {
      v2 = 4 * v1;
      RtlInitUnicodeString(&DestinationString, (&WheaRegPolicyTable)[4 * v1]);
      v3 = ZwQueryValueKey(
             WheapRegPolicyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x13u,
             &ResultLength);
      if ( v3 >= 0 )
      {
        if ( v9 != 4 || v10 != 4 )
        {
          goto LABEL_11;
        }
        v4 = v11;
        *((_BYTE *)&WheaRegPolicyTable + 8 * v2 + 28) = 1;
      }
      else
      {
        if ( v3 != STATUS_OBJECT_NAME_NOT_FOUND || !*((_BYTE *)&WheaRegPolicyTable + 8 * v2 + 28) )
        {
          goto LABEL_11;
        }
        *((_BYTE *)&WheaRegPolicyTable + 8 * v2 + 28) = 0;
        v4 = *((_DWORD *)&WheaRegPolicyTable + 2 * v2 + 6);
      }
      v5 = v4;
      WheapSetPolicyValue(v0, &v5);
LABEL_11:
      ++v0;
      ++v1;
    }
    while ( v0 < 0x16 );
  }
}

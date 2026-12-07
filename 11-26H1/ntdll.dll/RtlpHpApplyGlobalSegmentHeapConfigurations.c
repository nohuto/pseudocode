/*
 * XREFs of RtlpHpApplyGlobalSegmentHeapConfigurations
 * Callers:
 *     RtlSetGlobalHeapFeatures
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 */

int RtlpHpApplyGlobalSegmentHeapConfigurations()
{
  struct _TEB *v0; // rax
  int v1; // ecx
  __int64 v2; // r9
  struct _TEB *v3; // r10
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdx
  ULONG ResultLength; // [rsp+30h] [rbp-9h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+70h] [rbp+37h] BYREF
  int v13; // [rsp+80h] [rbp+47h]

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ResultLength = 0;
  v13 = 0;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_180174210;
  KeyValueInformation = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  LODWORD(v0) = NtOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
  if ( (int)v0 >= 0 )
  {
    LODWORD(v0) = NtQueryValueKey(
                    KeyHandle,
                    &stru_180174BA8,
                    KeyValuePartialInformation,
                    &KeyValueInformation,
                    0x14u,
                    &ResultLength);
    if ( (int)v0 >= 0 && DWORD2(KeyValueInformation) == 4 )
    {
      if ( (BYTE12(KeyValueInformation) & 3) != 0 )
      {
        if ( (BYTE12(KeyValueInformation) & 3) == 1 )
        {
          RtlpLowFragHeapGlobalFlags |= 0x10u;
        }
        else if ( (BYTE12(KeyValueInformation) & 3) == 3 )
        {
          RtlpLowFragHeapGlobalFlags |= 0x30u;
        }
      }
      else
      {
        RtlpLowFragHeapGlobalFlags |= 8u;
      }
      if ( (BYTE12(KeyValueInformation) & 4) != 0 )
      {
        LODWORD(v0) = NtQueryValueKey(
                        KeyHandle,
                        &stru_180174BB8,
                        KeyValuePartialInformation,
                        &KeyValueInformation,
                        0x14u,
                        &ResultLength);
        if ( (int)v0 >= 0 && DWORD2(KeyValueInformation) == 4 )
        {
          v1 = BYTE12(KeyValueInformation) & 0x1F;
          if ( v1 == 31 )
          {
            v2 = -1LL;
          }
          else if ( (BYTE12(KeyValueInformation) & 0x1F) != 0 )
          {
            v2 = (1LL << ((unsigned __int8)v1 + 1)) - 1;
          }
          else
          {
            v2 = 0LL;
          }
          v3 = NtCurrentTeb();
          RtlpHpPgSamplingRateMask = v2;
          if ( v2 == -1 )
          {
            v3->HeapPgSamplingCount = 0LL;
          }
          else
          {
            v4 = v3->RngState[0];
            v5 = v3->RngState[1];
            v6 = v5 + v4;
            v7 = v4 ^ v5;
            v3->RngState[0] = v7 ^ __ROL8__(v4, 24) ^ (v7 << 16);
            v3->RngState[1] = __ROL8__(v7, 37);
            v0 = NtCurrentTeb();
            v0->HeapPgSamplingCount = ((unsigned int)v2 & HIDWORD(v6)) + 1;
          }
        }
      }
    }
  }
  if ( KeyHandle )
  {
    LODWORD(v0) = NtClose(KeyHandle);
  }
  return (int)v0;
}

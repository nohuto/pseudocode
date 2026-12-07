/*
 * XREFs of ExpWnfDeletePermanentStateData
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     NtDeleteWnfStateName
 * Callees:
 *     __security_check_cookie
 *     ExfReleasePushLockShared
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfComposeValueName
 *     ExpWnfEnumeratePermanentDataStoreHandles
 *     ExpWnfGetPermanentDataStore
 *     KeAbPostRelease
 *     ZwClose
 *     ZwDeleteValueKey
 */

int __fastcall ExpWnfDeletePermanentStateData(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // r15
  int result; // eax
  __int64 v6; // rbx
  int v7; // r14d
  NTSTATUS v8; // edi
  HANDLE KeyHandle; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h] BYREF
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-40h] BYREF
  char v12; // [rsp+40h] [rbp-30h] BYREF

  v10 = 0LL;
  *(_QWORD *)&ValueName.Length = 2228224LL;
  v3 = (a2 >> 4) & 3;
  v4 = (a2 >> 6) & 0xF;
  ValueName.Buffer = (wchar_t *)&v12;
  ExpWnfComposeValueName(a2, &ValueName);
  KeyHandle = 0LL;
  if ( a1 )
  {
    result = ExpWnfGetPermanentDataStore(a1, v3, 0, &v10);
    if ( result < 0 )
    {
      return result;
    }
    v6 = v10;
    result = ExpWnfAcquirePermanentDataStoreHandle(v10, &KeyHandle);
  }
  else
  {
    v6 = 0LL;
    result = ExpWnfEnumeratePermanentDataStoreHandles(v4, v3, 0, &KeyHandle);
  }
  if ( result >= 0 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = ZwDeleteValueKey(KeyHandle, &ValueName);
      if ( v6 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 8), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((unsigned __int64 *)(v6 + 8));
        }
        KeAbPostRelease(v6 + 8);
        v6 = 0LL;
      }
      if ( a1 )
      {
        break;
      }
      ZwClose(KeyHandle);
      if ( ExpWnfEnumeratePermanentDataStoreHandles(v4, v3, ++v7, &KeyHandle) < 0 )
      {
        return 0;
      }
    }
    return v8;
  }
  return result;
}

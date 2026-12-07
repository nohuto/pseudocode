/*
 * XREFs of ExpWnfPopulateStateData
 * Callers:
 *     ExpWnfCreateNameInstance
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExpCrossVmWnfPull
 *     ExpExposeWnfStateName
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfComposeValueName
 *     KeAbPostRelease
 *     ZwQueryValueKey
 */

__int64 __fastcall ExpWnfPopulateStateData(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  ULONG i; // r14d
  _DWORD *Pool2; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  NTSTATUS v8; // edi
  int v9; // eax
  NTSTATUS v10; // eax
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // eax
  ULONG Length; // [rsp+30h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-31h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+50h] [rbp-19h] BYREF
  char v19; // [rsp+58h] [rbp-11h] BYREF

  v2 = (*(_DWORD *)(a1 + 40) >> 6) & 0xF;
  Length = 0;
  KeyHandle = 0LL;
  ValueName = 0LL;
  if ( (_BYTE)v2 == 5 )
  {
    v12 = *(_QWORD *)(a1 + 40);
    v18 = 0LL;
    ExpExposeWnfStateName(v12, &v18, 0);
    result = ExpCrossVmWnfPull((__int64)&v18, v13, a1);
    if ( (_DWORD)result != -1073741822 )
    {
      if ( (int)result < 0 )
      {
        return result;
      }
      return 0LL;
    }
  }
  if ( *(_QWORD *)(a1 + 88) || !*(_QWORD *)(a1 + 104) )
  {
    return 0LL;
  }
  for ( i = *(_DWORD *)(a1 + 56); ; i = Length - 16 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, i + 16, ' fnW');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v6 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)&ValueName.Length = 2228224LL;
    ValueName.Buffer = (wchar_t *)&v19;
    ExpWnfComposeValueName(v6, &ValueName);
    v7 = *(_QWORD *)(a1 + 104);
    Length = i + 16;
    v8 = ExpWnfAcquirePermanentDataStoreHandle(v7, &KeyHandle);
    if ( v8 >= 0 )
    {
      v10 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, Length, &Length);
      v11 = *(_QWORD *)(a1 + 104);
      v8 = v10;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 8), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v11 + 8);
      }
      KeAbPostRelease(v11 + 8);
    }
    if ( v8 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      *(_OWORD *)Pool2 = 0LL;
LABEL_11:
      *Pool2 = 1050884;
      v9 = Pool2[3];
      Pool2[1] = i;
      *(_DWORD *)(a1 + 96) = v9;
      *(_QWORD *)(a1 + 88) = Pool2;
      return 0LL;
    }
    if ( v8 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    ExFreePoolWithTag(Pool2, ' fnW');
  }
  if ( v8 >= 0 )
  {
    if ( Pool2[1] == 3 )
    {
      v14 = Pool2[2];
      if ( v14 >= 4 )
      {
        Pool2[2] = v14 - 4;
        goto LABEL_11;
      }
    }
    v8 = STATUS_UNSUCCESSFUL;
  }
  ExFreePoolWithTag(Pool2, ' fnW');
  return (unsigned int)v8;
}

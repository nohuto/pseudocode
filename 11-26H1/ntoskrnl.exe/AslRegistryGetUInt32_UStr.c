/*
 * XREFs of AslRegistryGetUInt32_UStr
 * Callers:
 *     AslRegistryGetUInt32
 *     SdbResolveDatabaseEx
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     ZwQueryValueKey
 */

__int64 __fastcall AslRegistryGetUInt32_UStr(_DWORD *a1, void *a2, UNICODE_STRING *a3)
{
  NTSTATUS v4; // eax
  unsigned int v5; // ebx
  ULONG v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h] BYREF
  int v9; // [rsp+48h] [rbp-20h]

  v9 = 0;
  v7 = 0;
  *a1 = 0;
  v8 = 0LL;
  v4 = ZwQueryValueKey(a2, a3, KeyValuePartialInformation, &v8, 0x14u, &v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)((char *)&v8 + 4) == 0x400000004LL )
    {
      v5 = 0;
      *a1 = HIDWORD(v8);
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetUInt32_UStr", 1106LL, (__int64)"Invalid value type");
      return (unsigned int)-1073741788;
    }
  }
  else if ( v4 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    AslLogCallPrintf(1LL, (__int64)"AslRegistryGetUInt32_UStr", 1099LL, (__int64)"Failed to query key value [%x]", v4);
  }
  return v5;
}

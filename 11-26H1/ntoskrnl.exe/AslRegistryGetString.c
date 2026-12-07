/*
 * XREFs of AslRegistryGetString
 * Callers:
 *     SdbpGetMergeRedirectPathInternal
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     AslStringDuplicate
 *     RtlInitUnicodeString
 *     ZwQueryValueKey
 */

__int64 __fastcall AslRegistryGetString(_QWORD *a1, void *a2, const WCHAR *a3)
{
  NTSTATUS v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  _DWORD *v8; // rax
  _DWORD *v9; // rdi
  int v10; // eax
  const char *v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 Length; // [rsp+20h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a3);
  v5 = ZwQueryValueKey(a2, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v7 = v5;
  if ( v5 == STATUS_BUFFER_OVERFLOW || v5 == STATUS_BUFFER_TOO_SMALL )
  {
    ResultLength += 2;
    v8 = AslAlloc(v6, ResultLength);
    v9 = v8;
    if ( !v8 )
    {
      v7 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", 1356LL, (__int64)"Out of memory");
      return v7;
    }
    v10 = ZwQueryValueKey(a2, &DestinationString, KeyValuePartialInformation, v8, ResultLength, &ResultLength);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = "Failed to query key value [%x]";
      v12 = 1368LL;
LABEL_13:
      LODWORD(Length) = v10;
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", v12, (__int64)v11, Length);
      goto LABEL_14;
    }
    if ( (unsigned int)(v9[1] - 1) <= 1 )
    {
      *((_WORD *)v9 + ((unsigned __int64)(unsigned int)v9[2] >> 1) + 6) = 0;
      v10 = AslStringDuplicate(a1, v9 + 3);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = "Out of memory [%x]";
        v12 = 1386LL;
        goto LABEL_13;
      }
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", 1376LL, (__int64)"Invalid value type");
      v7 = -1073741788;
    }
LABEL_14:
    AslFree(v13, v9);
    return v7;
  }
  if ( v5 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", 1342LL, (__int64)"Failed to query key value [%x]", v5);
  }
  return v7;
}

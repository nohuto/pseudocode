/*
 * XREFs of ?DxgkCreateFeatureDatabase@@YAJPEBU_UNICODE_STRING@@PEBU_DXGKDDI_FEATURE_INTERFACE_2@@_N2PEAPEAUDXGK_FEATURE_DATABASE@@@Z
 * Callers:
 *     DpiFeatureStartDevice
 *     DpiInitializeGlobalState
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkDestroyFeatureDatabase@@YAXPEAUDXGK_FEATURE_DATABASE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     EnsureCacheSize
 *     memset
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringCopy
 */

__int64 __fastcall DxgkCreateFeatureDatabase(
        PCUNICODE_STRING SourceString,
        const struct _DXGKDDI_FEATURE_INTERFACE_2 *a2,
        char a3,
        char a4,
        struct DXGK_FEATURE_DATABASE **a5)
{
  char *v9; // rax
  __int64 v10; // rbx
  char v11; // cl
  __int64 i; // rsi
  __int64 v13; // rdi
  unsigned int v14; // r8d
  const wchar_t *v15; // r9
  NTSTRSAFE_PCWSTR v16; // rdx
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  char v20; // [rsp+90h] [rbp-70h] BYREF

  v9 = (char *)operator new(0x3F0uLL, 0x44786746u, POOL_FLAG_PAGED);
  v10 = (__int64)v9;
  if ( v9 )
  {
    memset(v9 + 8, 0, 0x3E8uLL);
    *(_QWORD *)v10 = 0LL;
    if ( a2 )
    {
      *(_OWORD *)(v10 + 936) = *(_OWORD *)a2;
      *(_OWORD *)(v10 + 952) = *((_OWORD *)a2 + 1);
      *(_OWORD *)(v10 + 968) = *((_OWORD *)a2 + 2);
      *(_QWORD *)(v10 + 984) = *((_QWORD *)a2 + 6);
    }
    v11 = *(_DWORD *)(v10 + 1000) & 0xFD;
    *(_QWORD *)(v10 + 992) = 0LL;
    *(_DWORD *)(v10 + 1000) = a3 & 3 | (2 * a4) & 3 | v11 & 2;
    for ( i = 0LL; (unsigned int)i < 0x10; i = (unsigned int)(i + 1) )
    {
      v13 = (unsigned int)i;
      v14 = *(_DWORD *)&a6[4 * i];
      if ( v14 && !EnsureCacheSize(v10, i, v14) )
      {
        WdLogSingleEntry1(6LL, (unsigned int)i);
        v15 = L"Failed to allocate initial database cache for category %u";
        WdLogGlobalForLineNumber = 1433;
        goto LABEL_15;
      }
    }
    *(_QWORD *)&DestinationString.Length = 34078720LL;
    DestinationString.Buffer = (wchar_t *)&v20;
    RtlUnicodeStringCopy(&DestinationString, SourceString);
    if ( RtlUnicodeStringCatString(&DestinationString, v16) < 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1463;
    }
    else
    {
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
      ObjectAttributes.RootDirectory = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ZwOpenKey((PHANDLE)(v10 + 928), KEY_READ, &ObjectAttributes);
    }
    *(_QWORD *)(v10 + 800) = v10 + 264;
    *(_QWORD *)(v10 + 808) = v10 + 588;
    *(_QWORD *)(v10 + 816) = v10 + 660;
    *(_QWORD *)(v10 + 824) = v10 + 684;
    result = 0LL;
    *a5 = (struct DXGK_FEATURE_DATABASE *)v10;
  }
  else
  {
    WdLogSingleEntry0(6LL);
    v13 = 1402LL;
    v15 = L"Failed to allocate feature database";
    WdLogGlobalForLineNumber = 1402;
    v10 = 0LL;
LABEL_15:
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v15, v13, 0LL, 0LL, 0LL, 0LL);
    if ( v10 )
    {
      DxgkDestroyFeatureDatabase((struct DXGK_FEATURE_DATABASE *)v10);
    }
    return 3221225495LL;
  }
  return result;
}

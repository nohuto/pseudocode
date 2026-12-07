/*
 * XREFs of LdrpQueryValueKey
 * Callers:
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpMuiRegPopulateBaseLanguages
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegAddAlternateCodePage
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwQueryValueKey
 */

__int64 __fastcall LdrpQueryValueKey(HANDLE KeyHandle, PUNICODE_STRING ValueName, _DWORD *a3, void *a4, ULONG *a5)
{
  ULONG *v5; // rdi
  ULONG v10; // ebp
  ULONG Length; // ebp
  _DWORD *Pool2; // rsi
  unsigned int v13; // ebx
  NTSTATUS v15; // eax
  ULONG v16; // ecx
  ULONG ResultLength; // [rsp+78h] [rbp+20h] BYREF

  v5 = a5;
  if ( !a4 )
  {
    if ( !a5 )
    {
      ResultLength = 0;
      Length = 12;
      goto LABEL_4;
    }
LABEL_3:
    v10 = *a5;
    ResultLength = 0;
    Length = v10 + 12;
    if ( !Length )
    {
      return (unsigned int)-1073741670;
    }
LABEL_4:
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'rtlm');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v15 = ZwQueryValueKey(KeyHandle, ValueName, KeyValuePartialInformation, Pool2, Length, &ResultLength);
    if ( v15 < 0 )
    {
      if ( v15 != STATUS_BUFFER_OVERFLOW )
      {
        v13 = v15;
LABEL_23:
        ExFreePoolWithTag(Pool2, 0);
        return v13;
      }
    }
    else if ( a4 && v5 )
    {
      v16 = Pool2[2];
      if ( v16 <= *v5 )
      {
        v13 = v15;
        if ( v16 <= Length )
        {
          memmove(a4, Pool2 + 3, (unsigned int)Pool2[2]);
        }
      }
      else
      {
        v13 = -2147483643;
      }
LABEL_20:
      *v5 = Pool2[2];
LABEL_21:
      if ( a3 )
      {
        *a3 = Pool2[1];
      }
      goto LABEL_23;
    }
    v13 = v15;
    if ( !v5 )
    {
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  if ( a5 )
  {
    goto LABEL_3;
  }
  return 3221225485LL;
}

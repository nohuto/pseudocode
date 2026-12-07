/*
 * XREFs of LdrpGetParentLangId
 * Callers:
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     LdrResFallbackLangList
 * Callees:
 *     __security_check_cookie
 *     RtlFreeHeap_0
 *     RtlGetParentLocaleName
 *     RtlLcidToLocaleName
 *     RtlLocaleNameToLcid
 */

__int64 __fastcall LdrpGetParentLangId(unsigned __int16 a1, _WORD *a2)
{
  LCID v3; // ebx
  NTSTATUS v4; // eax
  wchar_t *Buffer; // rsi
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  wchar_t *v8; // rdi
  DWORD lcid; // [rsp+20h] [rbp-39h] BYREF
  _UNICODE_STRING ParentLocaleName; // [rsp+28h] [rbp-31h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v14[32]; // [rsp+68h] [rbp+Fh] BYREF

  lcid = 0;
  ParentLocaleName = 0LL;
  LocaleName = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v3 = a1;
  *a2 = 0;
  LocaleName.MaximumLength = 30;
  LocaleName.Buffer = (wchar_t *)v14;
  v4 = RtlLcidToLocaleName(a1, &LocaleName, 2u, 0);
  if ( v4 >= 0
    || v4 == STATUS_BUFFER_TOO_SMALL
    && (LocaleName.Buffer = 0LL, LocaleName.MaximumLength = 0, RtlLcidToLocaleName(v3, &LocaleName, 2u, 1u) >= 0) )
  {
    Buffer = LocaleName.Buffer;
    ParentLocaleName.MaximumLength = 30;
    ParentLocaleName.Buffer = (wchar_t *)v13;
    v6 = RtlGetParentLocaleName(LocaleName.Buffer, &ParentLocaleName, 6u, 0);
    v7 = v6;
    if ( v6 >= 0
      || v6 == STATUS_BUFFER_TOO_SMALL
      && (ParentLocaleName.Buffer = 0LL,
          ParentLocaleName.MaximumLength = 0,
          v7 = RtlGetParentLocaleName(Buffer, &ParentLocaleName, 6u, 1u),
          v7 >= 0) )
    {
      if ( ParentLocaleName.Length )
      {
        v8 = ParentLocaleName.Buffer;
        v7 = RtlLocaleNameToLcid(ParentLocaleName.Buffer, &lcid, 3u);
        if ( v7 >= 0 )
        {
          *a2 = lcid;
        }
        goto LABEL_7;
      }
    }
  }
  else
  {
    Buffer = LocaleName.Buffer;
    v7 = STATUS_INVALID_PARAMETER;
  }
  v8 = ParentLocaleName.Buffer;
LABEL_7:
  if ( v8 != (wchar_t *)v13 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v8);
  }
  if ( Buffer != (wchar_t *)v14 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  }
  return (unsigned int)v7;
}

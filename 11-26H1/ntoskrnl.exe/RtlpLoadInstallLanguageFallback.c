/*
 * XREFs of RtlpLoadInstallLanguageFallback
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 *     _RtlpMuiRegPopulateBaseLanguages
 * Callees:
 *     _MuiRegAllocArray
 *     ExFreePoolWithTag
 *     LdrpOpenKey
 *     LdrpQueryValueKey
 *     memset_0
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall RtlpLoadInstallLanguageFallback(__int64 a1, _WORD *a2, _WORD *a3)
{
  PVOID v5; // rax
  void *v6; // rsi
  int v7; // ebx
  __int64 v8; // r8
  const WCHAR *i; // rdi
  WCHAR *v10; // rcx
  WCHAR j; // ax
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG Lcid; // [rsp+80h] [rbp+30h] BYREF
  int v17; // [rsp+98h] [rbp+48h] BYREF

  Handle = 0LL;
  Lcid = 0;
  DestinationString = 0LL;
  if ( a1 && a2 && a3 )
  {
    v5 = MuiRegAllocArray(a1, 0xACu);
    v6 = v5;
    if ( v5 )
    {
      memset_0(v5, 0, 0x158uLL);
      *a2 = 0;
      v17 = 0;
      *a3 = 0;
      RtlInitUnicodeString(
        &DestinationString,
        L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NLS\\Language");
      v7 = LdrpOpenKey(&DestinationString, 0LL, v8, &Handle);
      if ( v7 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"InstallLanguageFallback");
        LODWORD(v13) = 344;
        v7 = LdrpQueryValueKey(Handle, &DestinationString, &v17, v6, (ULONG *)&v13);
        if ( v7 >= 0 )
        {
          if ( v17 != 1 )
          {
            goto LABEL_9;
          }
          for ( i = (const WCHAR *)v6; *i; ++i )
          {
            v10 = (WCHAR *)(i + 1);
            if ( *i == 44 )
            {
              *i++ = 0;
              for ( j = *v10; j == 32; j = *i )
              {
                ++i;
              }
              break;
            }
          }
          RtlInitUnicodeString(&DestinationString, (PCWSTR)v6);
          if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
          {
            *a2 = Lcid;
            if ( *i )
            {
              RtlInitUnicodeString(&DestinationString, i);
              if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
              {
                *a3 = Lcid;
              }
              else
              {
                v7 = -1073741823;
                *a2 = 0;
              }
            }
          }
          else
          {
LABEL_9:
            v7 = -1073741823;
          }
        }
      }
    }
    else
    {
      v7 = -1073741801;
    }
  }
  else
  {
    v6 = 0LL;
    v7 = -1073741811;
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v7;
}

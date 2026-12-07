/*
 * XREFs of RIMPopulateExtendedMouseDeviceProperties
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ?PopulateMouseProperties@@YAXPEAURIMDEV@@PEAX1@Z
 *     ?RtlUnicodeStringCatString@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMRegOpenDeviceInstanceKey
 *     RIMRegOpenKey
 */

void __fastcall RIMPopulateExtendedMouseDeviceProperties(struct RIMDEV *a1, __int64 a2, __int64 a3)
{
  HANDLE v4; // rdi
  const WCHAR *v5; // r9
  _WORD *v6; // r10
  HANDLE v7; // rbx
  __int64 v8; // rdx
  __int16 v9; // ax
  __int64 v10; // r8
  int v11; // ecx
  struct _UNICODE_STRING v12; // [rsp+28h] [rbp-300h] BYREF
  _BYTE v13[704]; // [rsp+40h] [rbp-2E8h] BYREF

  if ( (*((_DWORD *)a1 + 42) & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 332);
  }
  v4 = RIMRegOpenDeviceInstanceKey((UNICODE_STRING *)a1, a2, a3);
  *(_DWORD *)(&v12.MaximumLength + 1) = 0;
  v5 = L"\\Registry\\Machine\\";
  v12.MaximumLength = 700;
  v6 = v13;
  v7 = 0LL;
  v12.Buffer = (PWCH)v13;
  v8 = 0x7FFFLL;
  v9 = 0;
  v10 = 350LL;
  v11 = 0;
  while ( v8 )
  {
    if ( *v5 )
    {
      *v6++ = *v5++;
      --v8;
      ++v9;
      if ( --v10 )
      {
        continue;
      }
    }
    if ( !v10 && v8 && *v5 )
    {
      v11 = -2147483643;
    }
    break;
  }
  v12.Length = 2 * v9;
  if ( v11 >= 0 && RtlUnicodeStringCatString(&v12, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows") >= 0 )
  {
    v7 = RIMRegOpenKey(&v12);
  }
  if ( v4 || v7 )
  {
    PopulateMouseProperties(a1, v4, v7);
    if ( v4 )
    {
      ZwClose(v4);
    }
    if ( v7 )
    {
      ZwClose(v7);
    }
  }
}

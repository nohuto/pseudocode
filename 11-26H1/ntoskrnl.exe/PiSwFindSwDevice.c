/*
 * XREFs of PiSwFindSwDevice
 * Callers:
 *     PiSwIrpCleanup
 *     PiSwProcessParentRemoveIrp
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     memset_0
 *     RtlLookupElementGenericTableAvl
 *     wcschr
 */

__int64 __fastcall PiSwFindSwDevice(wchar_t *Str1)
{
  __int64 v2; // rdx
  _WORD *v3; // rcx
  __int64 v4; // rax
  wchar_t *v5; // rax
  PVOID v6; // rax
  _BYTE *Buffer; // [rsp+20h] [rbp-288h] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-278h] BYREF
  _BYTE *v10; // [rsp+38h] [rbp-270h]
  wchar_t *v11; // [rsp+40h] [rbp-268h]
  _BYTE v12[10]; // [rsp+100h] [rbp-1A8h] BYREF
  wchar_t Str[195]; // [rsp+10Ah] [rbp-19Eh] BYREF

  memset_0(v9, 0, 0xD0uLL);
  Buffer = v9;
  if ( wcsnicmp(Str1, L"SWD\\", 4uLL) )
  {
    return 0LL;
  }
  v2 = 2147483646LL;
  v3 = v12;
  v4 = 200LL;
  while ( v2 )
  {
    if ( *Str1 )
    {
      *v3++ = *Str1++;
      --v2;
      if ( --v4 )
      {
        continue;
      }
    }
    if ( !v4 )
    {
      return 0LL;
    }
    break;
  }
  *v3 = 0;
  v10 = v12;
  v5 = wcschr(Str, 0x5Cu);
  if ( v5 && (*v5 = 0, v11 = v5 + 1, (v6 = RtlLookupElementGenericTableAvl(&PiSwDeviceInstanceTable, &Buffer)) != 0LL) )
  {
    return *(_QWORD *)v6;
  }
  else
  {
    return 0LL;
  }
}

/*
 * XREFs of IoWMIOpenBlock
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 *     WmipOpenBlock
 */

NTSTATUS __stdcall IoWMIOpenBlock(LPCGUID Guid, ULONG DesiredAccess, PVOID *DataBlockObject)
{
  WCHAR *v3; // rax
  const wchar_t *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r8d
  WCHAR *v11; // rcx
  int v12; // r9d
  bool v13; // zf
  int v14; // edx
  int v15; // r10d
  int v16; // r11d
  int v17; // ebx
  int Data3; // edi
  int Data2; // esi
  int v20; // ecx
  NTSTATUS result; // eax
  int v22; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+28h] [rbp-D8h]
  int v24; // [rsp+30h] [rbp-D0h]
  int v25; // [rsp+38h] [rbp-C8h]
  int v26; // [rsp+40h] [rbp-C0h]
  int v27; // [rsp+48h] [rbp-B8h]
  int v28; // [rsp+50h] [rbp-B0h]
  int v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+60h] [rbp-A0h]
  int v31; // [rsp+68h] [rbp-98h]
  void *v32; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  __int128 v34; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING *p_DestinationString; // [rsp+98h] [rbp-68h]
  __int64 v36; // [rsp+A0h] [rbp-60h]
  __int128 v37; // [rsp+A8h] [rbp-58h]
  WCHAR SourceString[9]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t pszDest[39]; // [rsp+D2h] [rbp-2Eh] BYREF

  v3 = SourceString;
  v32 = 0LL;
  v7 = L"\\WmiGuid\\";
  v8 = 46LL;
  v9 = 2147483646LL;
  DestinationString = 0LL;
  do
  {
    if ( !v9 )
    {
      break;
    }
    if ( !*v7 )
    {
      break;
    }
    *v3++ = *v7++;
    --v9;
    --v8;
  }
  while ( v8 );
  v10 = Guid->Data4[4];
  v11 = v3 - 1;
  v12 = Guid->Data4[3];
  v13 = v8 == 0;
  v14 = Guid->Data4[5];
  v15 = Guid->Data4[2];
  if ( !v13 )
  {
    v11 = v3;
  }
  v16 = Guid->Data4[1];
  v17 = Guid->Data4[0];
  Data3 = Guid->Data3;
  Data2 = Guid->Data2;
  v31 = Guid->Data4[7];
  *v11 = 0;
  v30 = Guid->Data4[6];
  v29 = v14;
  v28 = v10;
  v27 = v12;
  v26 = v15;
  v25 = v16;
  v24 = v17;
  v23 = Data3;
  v22 = Data2;
  RtlStringCchPrintfW(
    pszDest,
    0x25uLL,
    L"%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x",
    Guid->Data1,
    v22,
    v23,
    v24,
    v25,
    v26,
    v27,
    v28,
    v29,
    v30,
    v31);
  RtlInitUnicodeString(&DestinationString, SourceString);
  p_DestinationString = &DestinationString;
  v36 = 512LL;
  v34 = 0LL;
  LODWORD(v34) = 48;
  v37 = 0LL;
  if ( (DesiredAccess & 4) != 0 )
  {
    v20 = 2244928;
  }
  else
  {
    v20 = (DesiredAccess & 0x40000) != 0 ? 2244872 : 2244924;
  }
  result = WmipOpenBlock(v20, 0LL, (__int64)&v34, DesiredAccess, &v32);
  if ( result >= 0 )
  {
    *DataBlockObject = v32;
    return 0;
  }
  return result;
}

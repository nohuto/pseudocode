/*
 * XREFs of ConvertDevpropcompkeyToString
 * Callers:
 *     ConvertDevpropertyToString
 *     PnpConvertDevpropcompkeyArrayToString
 * Callees:
 *     __security_check_cookie
 *     Feature_KernelPnP_DevfilterLogging__private_IsEnabledDeviceUsageNoInline
 *     RtlFreeAnsiString
 *     RtlStringCbPrintfExW
 *     RtlStringCchPrintfW
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall ConvertDevpropcompkeyToString(__int64 a1, wchar_t *a2, unsigned int a3, unsigned int *a4)
{
  size_t v4; // rbp
  NTSTATUS v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rax
  int v11; // edx
  int v12; // eax
  int v13; // ecx
  int v14; // r8d
  __int64 v15; // rax
  int v16; // r9d
  int v17; // eax
  unsigned int v18; // eax
  const wchar_t *v19; // r9
  const wchar_t *v20; // r8
  UNICODE_STRING GuidString; // [rsp+50h] [rbp-78h] BYREF
  wchar_t pszDest[8]; // [rsp+60h] [rbp-68h] BYREF
  __int128 v24; // [rsp+70h] [rbp-58h]

  v4 = a3;
  GuidString = 0LL;
  *(_OWORD *)pszDest = 0LL;
  v24 = 0LL;
  if ( a3 >= 2 )
  {
    *a2 = 0;
  }
  v8 = RtlStringFromGUIDEx((PGUID)a1, &GuidString, 1u);
  if ( v8 >= 0 )
  {
    v9 = -1LL;
    if ( (unsigned int)Feature_KernelPnP_DevfilterLogging__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = RtlStringCchPrintfW(pszDest, 0x10uLL, L"%3d", *(unsigned int *)(a1 + 16));
      if ( v8 < 0 )
      {
        goto LABEL_28;
      }
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( pszDest[v10] );
      v11 = 2 * v10 + 8;
    }
    else
    {
      v11 = 28;
    }
    v12 = *(_DWORD *)(a1 + 20);
    if ( v12 )
    {
      if ( v12 != 1 )
      {
        v8 = STATUS_INVALID_PARAMETER;
        goto LABEL_28;
      }
      v13 = 26;
      v14 = 14;
    }
    else
    {
      v13 = 30;
      v14 = 18;
    }
    v15 = *(_QWORD *)(a1 + 24);
    v16 = v11 + GuidString.Length;
    if ( v15 )
    {
      do
      {
        ++v9;
      }
      while ( *(_WORD *)(v15 + 2 * v9) );
      v17 = v14 + v16 + 2 * v9;
    }
    else
    {
      v17 = v13 + v16;
    }
    v18 = v17 + 2;
    if ( a4 )
    {
      *a4 = v18;
    }
    if ( v18 > (unsigned int)v4 )
    {
      v8 = STATUS_BUFFER_TOO_SMALL;
    }
    else
    {
      v19 = L"(NULL)";
      v20 = L"System";
      if ( *(_QWORD *)(a1 + 24) )
      {
        v19 = *(const wchar_t **)(a1 + 24);
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        v20 = L"User";
      }
      v8 = RtlStringCbPrintfExW(
             a2,
             v4,
             0LL,
             0LL,
             0x800u,
             L"[(%s %3d) %s %s]",
             GuidString.Buffer,
             *(_DWORD *)(a1 + 16),
             v20,
             v19);
    }
  }
LABEL_28:
  RtlFreeAnsiString(&GuidString);
  return (unsigned int)v8;
}

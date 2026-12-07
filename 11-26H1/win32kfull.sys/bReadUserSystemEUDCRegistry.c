/*
 * XREFs of bReadUserSystemEUDCRegistry
 * Callers:
 *     bAddAllFlEntry
 * Callees:
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     bNotIsKeySymbolicLink
 *     bWriteUserSystemEUDCRegistry
 *     GetUserEUDCRegistryPath
 */

__int64 __fastcall bReadUserSystemEUDCRegistry(wchar_t *Dst, __int16 a2)
{
  WCHAR *v3; // rdi
  __int64 v4; // rdx
  WCHAR *v5; // rbx
  int UserEUDCRegistryPath; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  _RTL_QUERY_REGISTRY_TABLE *v9; // rcx
  void *v10; // rcx
  USHORT Length; // ax
  wchar_t *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 SessionState; // rax
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  WCHAR *v18; // [rsp+38h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+98h] [rbp+48h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+50h] BYREF
  HANDLE v22; // [rsp+A8h] [rbp+58h] BYREF

  LOWORD(v20) = a2;
  v18 = (WCHAR *)Win32AllocPoolZInit(520LL, 1886221383LL);
  v3 = v18;
  if ( !v18 )
  {
    EngSetLastError(8u);
  }
  v17 = Win32AllocPoolZInit(520LL, 1886221383LL);
  v5 = (WCHAR *)v17;
  if ( !v17 )
  {
    EngSetLastError(8u);
  }
  if ( !v18 )
  {
    if ( !v17 )
    {
      return 0LL;
    }
    v10 = (void *)v17;
LABEL_19:
    Win32FreePool(v10);
    return 0LL;
  }
  if ( !v17 )
  {
LABEL_18:
    v10 = v3;
    goto LABEL_19;
  }
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  Handle = 0LL;
  v22 = 0LL;
  *v18 = 0;
  *v5 = 0;
  *(_DWORD *)&DestinationString.Length = 17039360;
  DestinationString.Buffer = v3;
  v20 = 0;
  UserEUDCRegistryPath = GetUserEUDCRegistryPath(v5, v4);
  if ( UserEUDCRegistryPath >= 0 )
  {
    if ( (unsigned int)bNotIsKeySymbolicLink(v5, &Handle, &v22, &v20) && v20 )
    {
      v9 = *(_RTL_QUERY_REGISTRY_TABLE **)(W32GetSessionState(v8, v7) + 96);
      v9[253].Name = (PWSTR)L"SystemDefaultEUDCFont";
      v9[253].Flags = 292;
      v9[253].EntryContext = &DestinationString;
      v9[253].DefaultType = 0x1000000;
      v9[253].DefaultData = 0LL;
      v9[253].DefaultLength = 0;
      v9[254].QueryRoutine = 0LL;
      v9[254].Flags = 0;
      v9[254].Name = 0LL;
      v9[253].QueryRoutine = 0LL;
      UserEUDCRegistryPath = RtlQueryRegistryValues(0, v5, v9 + 253, 0LL, 0LL);
    }
    else
    {
      UserEUDCRegistryPath = -1073741824;
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v22 )
  {
    ZwClose(v22);
  }
  if ( UserEUDCRegistryPath >= 0 )
  {
    Length = DestinationString.Length;
    if ( !DestinationString.Length || DestinationString.Length == DestinationString.MaximumLength )
    {
      goto LABEL_17;
    }
  }
  else
  {
    if ( UserEUDCRegistryPath != -1073741772 )
    {
      goto LABEL_17;
    }
    v13 = wcsrchr(v5, 0x5Cu);
    SessionState = W32GetSessionState(v15, v14);
    if ( !v13 )
    {
      goto LABEL_17;
    }
    if ( _wcsicmp(v13 + 1, (const wchar_t *)(*(_QWORD *)(SessionState + 96) + 14144LL)) )
    {
      goto LABEL_17;
    }
    *v13 = 0;
    RtlCreateRegistryKey(0, v5);
    *v13 = 92;
    RtlCreateRegistryKey(0, v5);
    if ( !(unsigned int)bWriteUserSystemEUDCRegistry((PVOID)L"EUDC.TTE", 9u) )
    {
      goto LABEL_17;
    }
    RtlInitUnicodeString(&DestinationString, L"EUDC.TTE");
    Length = DestinationString.Length;
  }
  if ( wcsncpy_s(Dst, 0x104uLL, DestinationString.Buffer, Length) )
  {
LABEL_17:
    Win32FreePool(v5);
    goto LABEL_18;
  }
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v17);
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v18);
  return 1LL;
}

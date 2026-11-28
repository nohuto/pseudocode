/*
 * XREFs of CreateEventW @ 0x180054770
 * Callers:
 *     sub_180021140 @ 0x180021140 (sub_180021140.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002CC80 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180021AC0 (BaseFormatObjectAttributes.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  void *v4; // rbx
  int v6; // edi
  _OBJECT_ATTRIBUTES *v7; // r8
  NTSTATUS v8; // eax
  ULONG v9; // ecx
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // rax
  NTSTATUS v13; // ecx
  _OBJECT_ATTRIBUTES *v14; // [rsp+30h] [rbp-50h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+68h] [rbp-18h]
  LPVOID v21; // [rsp+70h] [rbp-10h]
  __int64 v22; // [rsp+78h] [rbp-8h]

  v4 = 0LL;
  v6 = bManualReset;
  if ( bInitialState )
    v6 |= 2u;
  if ( (v6 & 0xFFFFFFFC) != 0 )
  {
    v13 = -1073741583;
    goto LABEL_20;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v8 = BaseFormatObjectAttributes(
           (__int64)&v17,
           (__int64)lpEventAttributes,
           (__int64)&DestinationString,
           (__int64 *)&v14);
    v7 = v14;
  }
  else
  {
    if ( lpEventAttributes )
    {
      bInheritHandle = lpEventAttributes->bInheritHandle;
      v17 = 48;
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v18 = 0LL;
      v20 = bInheritHandle ? 2 : 0;
      v19 = 0LL;
      v21 = lpSecurityDescriptor;
      v22 = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v17);
      v7 = (_OBJECT_ATTRIBUTES *)&v17;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = 0;
  }
  if ( v8 < 0 || (v8 = NtCreateEvent(&EventHandle, 0x1F0003u, v7, (EVENT_TYPE)((v6 & 1) == 0), (v6 & 2) != 0), v8 < 0) )
  {
    v13 = v8;
LABEL_20:
    BaseSetLastNTError(v13);
    return v4;
  }
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return EventHandle;
}

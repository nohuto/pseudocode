/*
 * XREFs of ?DrvCheckRemoteSessionRemoteAdapterAccess@@YAJU_LUID@@@Z
 * Callers:
 *     ?DxgkEngCheckRemoteSessionRemoteAdapterAccess@@YAJU_LUID@@@Z
 * Callees:
 *     UserIsCurrentProcessDwm
 *     UserIsRemoteAndNotDisconnectConnection
 */

__int64 __fastcall DrvCheckRemoteSessionRemoteAdapterAccess(struct _LUID a1)
{
  ULONG LowPart; // ebx
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int16 SuiteMask; // ax
  LONG HighPart; // [rsp+34h] [rbp+Ch]
  _NT_PRODUCT_TYPE ProductType; // [rsp+38h] [rbp+10h] BYREF

  HighPart = a1.HighPart;
  LowPart = a1.LowPart;
  v2 = *(_QWORD *)(((__int64 (__fastcall *)(_QWORD))W32GetSessionState)(a1) + 88);
  if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v4, v3, v5) )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(v2 + 3016) )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(W32GetUserGdiSessionState(v6) + 40);
  if ( PsGetCurrentProcess(v10, v9) == v8 )
  {
    return 0LL;
  }
  if ( UserIsCurrentProcessDwm(v12, v11, v13) )
  {
    return 0LL;
  }
  ProductType = 0;
  v15 = *(_QWORD *)(W32GetSessionState(v14) + 88);
  RtlGetNtProductType(&ProductType);
  SuiteMask = RtlGetSuiteMask();
  if ( ProductType != NtProductServer || (SuiteMask & 0x110) != 0x10 )
  {
    return 0LL;
  }
  if ( LowPart == *(_DWORD *)(v15 + 3004) )
  {
    return *(_DWORD *)(v15 + 3008) != HighPart ? 0xC000000D : 0;
  }
  return 3221225485LL;
}

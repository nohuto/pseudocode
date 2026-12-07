/*
 * XREFs of WPP_RECORDER_SF_sq
 * Callers:
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_sq(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, const char *a6, ...)
{
  const char *v6; // rdi
  __int64 v8; // rbx
  __int64 v9; // rsi
  bool v10; // zf
  __int64 v12; // rax
  __int64 v13; // r9
  const char *v14; // r8
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = a6;
  v8 = -1LL;
  v9 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a6 )
    {
      v12 = -1LL;
      do
      {
        v10 = a6[++v12] == 0;
      }
      while ( !v10 );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a6;
    if ( !a6 )
    {
      v14 = "NULL";
    }
    ndisWppFastTraceMessage(&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids, 0x21u, v14, v13, va, 8LL, 0LL);
  }
  v10 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      v10 = a6[++v8] == 0;
    }
    while ( !v10 );
    v9 = v8 + 1;
    v10 = a6 == 0LL;
  }
  if ( v10 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xFu,
           (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
           0x21u,
           v6,
           v9,
           va,
           8LL,
           0LL);
}

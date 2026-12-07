/*
 * XREFs of WPP_RECORDER_SF_sL
 * Callers:
 *     ?ndisOidPMRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_sL(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, const char *a6, ...)
{
  const char *v6; // rbx
  __int64 v7; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r9
  const char *v12; // r8
  bool v13; // zf
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = a6;
  v7 = -1LL;
  v9 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a6 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( a6[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = a6;
    if ( !a6 )
    {
      v12 = "NULL";
    }
    ndisWppFastTraceMessage(&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids, 0x4Bu, v12, v11, va, 4LL, 0LL);
  }
  v13 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v9 = v7 + 1;
    v13 = a6 == 0LL;
  }
  if ( v13 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0xEu,
           (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
           0x4Bu,
           v6,
           v9,
           va,
           4LL,
           0LL);
}

/*
 * XREFs of WPP_RECORDER_SF_qS
 * Callers:
 *     NdisMTriggerPDDrainNotification
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qS(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // rbx
  __int64 v8; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  const wchar_t *v13; // rax
  bool v14; // zf

  v7 = a7;
  v8 = -1LL;
  v10 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000000) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    if ( a7 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a7[v11] );
      v12 = 2 * v11 + 2;
    }
    else
    {
      v12 = 10LL;
    }
    v13 = a7;
    if ( !a7 )
    {
      v13 = L"NULL";
    }
    ndisWppFastTraceMessage(&WPP_bb899958c3b83c4be5ffe2f3031e3faa_Traceguids, 0x20u, &a6, 8LL, v13, v12, 0LL);
  }
  v14 = v7 == 0LL;
  if ( v7 )
  {
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v10 = 2 * v8 + 2;
    v14 = v7 == 0LL;
  }
  if ( v14 )
  {
    v7 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           0x1Du,
           (LPGUID)&WPP_bb899958c3b83c4be5ffe2f3031e3faa_Traceguids,
           0x20u,
           &a6,
           8LL,
           v7,
           v10,
           0LL);
}

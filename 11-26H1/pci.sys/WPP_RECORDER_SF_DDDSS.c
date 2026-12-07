/*
 * XREFs of WPP_RECORDER_SF_DDDSS
 * Callers:
 *     PciDevice_SurpriseRemoval
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DDDSS(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const wchar_t *a9,
        const wchar_t *a10)
{
  const wchar_t *v10; // rbx
  __int64 v11; // rdi
  const wchar_t *v12; // rsi
  __int64 v14; // rbp
  __int64 v15; // rax
  __int64 v16; // r8
  const wchar_t *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  const wchar_t *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  bool v23; // zf

  v10 = a10;
  v11 = -1LL;
  v12 = a9;
  v14 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a10 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a10[v15] );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v16 = 10LL;
    }
    v17 = a10;
    if ( !a10 )
    {
      v17 = L"NULL";
    }
    if ( a9 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a9[v18] );
      v19 = 2 * v18 + 2;
    }
    else
    {
      v19 = 10LL;
    }
    v20 = a9;
    if ( !a9 )
    {
      v20 = L"NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
      19LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      v20,
      v19,
      v17,
      v16,
      0LL);
  }
  if ( v10 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v10[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v22 = 10LL;
  }
  if ( !v10 )
  {
    v10 = L"NULL";
  }
  v23 = v12 == 0LL;
  if ( v12 )
  {
    do
    {
      ++v11;
    }
    while ( v12[v11] );
    v14 = 2 * v11 + 2;
    v23 = v12 == 0LL;
  }
  if ( v23 )
  {
    v12 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           2u,
           (LPGUID)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
           0x13u,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           v12,
           v14,
           v10,
           v22,
           0LL);
}

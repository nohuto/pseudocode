/*
 * XREFs of WPP_RECORDER_SF_DDDSS @ 0x14002BBDC
 * Callers:
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_RECORDER_SF_DDDSS(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        char a8,
        const wchar_t *a9,
        const wchar_t *a10)
{
  const wchar_t *v10; // rbx
  __int64 v11; // rdi
  const wchar_t *v12; // rsi
  __int64 v14; // rax
  __int64 v15; // r8
  const wchar_t *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  const wchar_t *v19; // rax
  __int64 v20; // rax
  int v22; // [rsp+20h] [rbp-88h]

  v10 = a10;
  v11 = -1LL;
  v12 = a9;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( a10 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( a10[v14] );
      v15 = 2 * v14 + 2;
    }
    else
    {
      v15 = 10LL;
    }
    v16 = a10;
    if ( !a10 )
      v16 = L"NULL";
    if ( a9 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a9[v17] );
      v18 = 2 * v17 + 2;
    }
    else
    {
      v18 = 10LL;
    }
    v19 = a9;
    if ( !a9 )
      v19 = L"NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
      19LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      v19,
      v18,
      v16,
      v15,
      0LL);
  }
  if ( v10 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( v10[v20] );
  }
  if ( v12 )
  {
    do
      ++v11;
    while ( v12[v11] );
  }
  LOWORD(v22) = 19;
  return WppAutoLogTrace(a1, 4LL, 2LL, &WPP_82b96fea00c239fd5f777c25be93b533_Traceguids, v22, &a6, 4LL, &a7, 4LL, &a8);
}

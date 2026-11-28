/*
 * XREFs of WPP_RECORDER_SF_qds @ 0x14001464C
 * Callers:
 *     AcquireMutex @ 0x140007E1C (AcquireMutex.c)
 *     WaitForSignal @ 0x140028714 (WaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_RECORDER_SF_qds(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7,
        const char *a8)
{
  const char *v8; // rbx
  __int64 v9; // rdi
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  const char *v15; // rcx
  bool v16; // zf
  int v18; // [rsp+20h] [rbp-48h]

  v8 = a8;
  v9 = -1LL;
  v12 = 5LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    if ( a8 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a8[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    v15 = a8;
    if ( !a8 )
      v15 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      4LL,
      v15,
      v14,
      0LL);
  }
  v16 = v8 == 0LL;
  if ( v8 )
  {
    do
      ++v9;
    while ( v8[v9] );
    v12 = v9 + 1;
    v16 = v8 == 0LL;
  }
  if ( v16 )
    v8 = "NULL";
  LOWORD(v18) = a4;
  return WppAutoLogTrace(
           a1,
           2LL,
           1LL,
           &WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
           v18,
           &a6,
           8LL,
           &a7,
           4LL,
           v8,
           v12,
           0LL);
}

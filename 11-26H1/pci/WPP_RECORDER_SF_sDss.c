/*
 * XREFs of WPP_RECORDER_SF_sDss @ 0x140026C68
 * Callers:
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_RECORDER_SF_sDss(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        const char *a6,
        char a7,
        const char *a8,
        const char *a9)
{
  __int64 v9; // rbx
  __int64 v10; // rdi
  const char *v11; // rsi
  const char *v13; // r14
  unsigned int v14; // r15d
  unsigned int v15; // r12d
  __int64 v16; // rbp
  __int64 v17; // rax
  __int64 v18; // r11
  const char *v19; // r9
  __int64 v20; // rax
  __int64 v21; // r10
  const char *v22; // r8
  __int64 v23; // rax
  __int64 v24; // rdx
  const char *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  bool v28; // zf
  int v30; // [rsp+20h] [rbp-78h]

  v9 = (__int64)a9;
  v10 = -1LL;
  v11 = a8;
  v13 = a6;
  v14 = a2;
  v15 = a4;
  v16 = 5LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= a2 )
  {
    if ( a9 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a9[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a9;
    if ( !a9 )
      v19 = "NULL";
    if ( a8 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( a8[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    v22 = a8;
    if ( !a8 )
      v22 = "NULL";
    if ( a6 )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( a6[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    v25 = a6;
    if ( !a6 )
      v25 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, _QWORD, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_b3a5daec8257338de6440434ce7daa03_Traceguids,
      v15,
      v25,
      v24,
      &a7,
      4LL,
      v22,
      v21,
      v19,
      v18,
      0LL);
  }
  if ( v9 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( *(_BYTE *)(v9 + v26) );
  }
  if ( v11 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( v11[v27] );
  }
  if ( !v11 )
    v11 = "NULL";
  v28 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v10;
    while ( a6[v10] );
    v16 = v10 + 1;
    v28 = a6 == 0LL;
  }
  if ( v28 )
    v13 = "NULL";
  LOWORD(v30) = v15;
  return WppAutoLogTrace(a1, v14, 8LL, &WPP_b3a5daec8257338de6440434ce7daa03_Traceguids, v30, v13, v16, &a7, 4LL, v11);
}

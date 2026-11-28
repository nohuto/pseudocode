/*
 * XREFs of WPP_RECORDER_SF_sdssqs @ 0x140034B40
 * Callers:
 *     PciDebugDumpHotPlugAction @ 0x140014AB0 (PciDebugDumpHotPlugAction.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_RECORDER_SF_sdssqs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        char a7,
        const char *a8,
        const char *a9,
        char a10,
        const char *a11)
{
  __int64 v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // rbx
  const char *v14; // r14
  __int64 v15; // r10
  const char *v16; // r15
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r13
  const char *v20; // r11
  __int64 v21; // rax
  __int64 v22; // r12
  const char *v23; // r9
  __int64 v24; // rax
  __int64 v25; // r10
  const char *v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdx
  const char *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  bool v33; // zf
  int v35; // [rsp+20h] [rbp-98h]

  v11 = (__int64)a11;
  v12 = (__int64)a9;
  v13 = -1LL;
  v14 = a8;
  v15 = a1;
  v16 = a6;
  v17 = 5LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( a11 )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( a11[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a11;
    if ( !a11 )
      v20 = "NULL";
    if ( a9 )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( a9[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = a9;
    if ( !a9 )
      v23 = "NULL";
    if ( a8 )
    {
      v24 = -1LL;
      do
        ++v24;
      while ( a8[v24] );
      v25 = v24 + 1;
    }
    else
    {
      v25 = 5LL;
    }
    v26 = a8;
    if ( !a8 )
      v26 = "NULL";
    if ( a6 )
    {
      v27 = -1LL;
      do
        ++v27;
      while ( a6[v27] );
      v28 = v27 + 1;
    }
    else
    {
      v28 = 5LL;
    }
    v29 = a6;
    if ( !a6 )
      v29 = "NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids,
      16LL,
      v29,
      v28,
      &a7,
      4LL,
      v26,
      v25,
      v23,
      v22,
      &a10,
      8LL,
      v20,
      v19,
      0LL);
    v15 = a1;
  }
  if ( v11 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( *(_BYTE *)(v11 + v30) );
  }
  if ( v12 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( *(_BYTE *)(v31 + v12) );
  }
  if ( v14 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( v14[v32] );
  }
  if ( !v14 )
    v14 = "NULL";
  v33 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v13;
    while ( a6[v13] );
    v17 = v13 + 1;
    v33 = a6 == 0LL;
  }
  if ( v33 )
    v16 = "NULL";
  LOWORD(v35) = 16;
  return WppAutoLogTrace(v15, 4LL, 2LL, &WPP_e89ae3683e4e3d2b8f761ea66d4a4ede_Traceguids, v35, v16, v17, &a7, 4LL, v14);
}

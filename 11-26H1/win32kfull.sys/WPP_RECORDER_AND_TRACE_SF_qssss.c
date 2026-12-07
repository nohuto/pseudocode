/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qssss
 * Callers:
 *     ?ShouldRestoreWindowToState@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void WPP_RECORDER_AND_TRACE_SF_qssss(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  const char *v8; // rdi
  __int64 v9; // rbx
  const char *v10; // rbp
  const char *v12; // r14
  void *v13; // r10
  const char *v14; // r15
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  bool v26; // zf
  __int64 v28; // [rsp+110h] [rbp+48h] BYREF
  va_list va; // [rsp+110h] [rbp+48h]
  const char *v30; // [rsp+118h] [rbp+50h]
  const char *v31; // [rsp+120h] [rbp+58h]
  const char *v32; // [rsp+128h] [rbp+60h]
  const char *v33; // [rsp+130h] [rbp+68h]
  va_list va1; // [rsp+138h] [rbp+70h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v28 = va_arg(va1, _QWORD);
  v30 = va_arg(va1, const char *);
  v31 = va_arg(va1, const char *);
  v32 = va_arg(va1, const char *);
  v33 = va_arg(va1, const char *);
  v8 = v33;
  v9 = -1LL;
  v10 = v32;
  v12 = v31;
  v13 = a4;
  v14 = v30;
  v15 = 5LL;
  if ( a2 )
  {
    if ( v33 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( v33[v16] );
    }
    if ( v32 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( v32[v17] );
    }
    if ( v31 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( v31[v18] );
    }
    if ( v30 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( v30[v19] );
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    v13 = a4;
  }
  if ( a3 )
  {
    if ( v8 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( v8[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    if ( !v8 )
    {
      v8 = "NULL";
    }
    if ( v10 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( v10[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    if ( !v10 )
    {
      v10 = "NULL";
    }
    if ( v12 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( v12[v24] );
      v25 = v24 + 1;
    }
    else
    {
      v25 = 5LL;
    }
    if ( !v12 )
    {
      v12 = "NULL";
    }
    v26 = v14 == 0LL;
    if ( v14 )
    {
      do
      {
        ++v9;
      }
      while ( v14[v9] );
      v15 = v9 + 1;
      v26 = v14 == 0LL;
    }
    if ( v26 )
    {
      v14 = "NULL";
    }
    WppAutoLogTrace(
      v13,
      3u,
      7u,
      (LPGUID)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      0x1Eu,
      va,
      8LL,
      v14,
      v15,
      v12,
      v25,
      v10,
      v23,
      v8,
      v21,
      0LL);
  }
}

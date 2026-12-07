/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdDSd
 * Callers:
 *     RIMOpenDevWorker
 * Callees:
 *     _guard_dispatch_icall
 */

void WPP_RECORDER_AND_TRACE_SF_qdDSd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        USHORT MessageNumber,
        __int64 a8,
        ...)
{
  const wchar_t *v8; // rbx
  __int64 v9; // rdi
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rax
  const wchar_t *v16; // rcx
  bool v17; // zf
  __int64 v18; // [rsp+F0h] [rbp+48h] BYREF
  va_list va; // [rsp+F0h] [rbp+48h]
  __int64 v20; // [rsp+F8h] [rbp+50h] BYREF
  va_list va1; // [rsp+F8h] [rbp+50h]
  __int64 v22; // [rsp+100h] [rbp+58h] BYREF
  va_list va2; // [rsp+100h] [rbp+58h]
  const wchar_t *v24; // [rsp+108h] [rbp+60h]
  va_list va3; // [rsp+110h] [rbp+68h] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  v24 = va_arg(va3, const wchar_t *);
  v8 = v24;
  v9 = -1LL;
  v13 = 10LL;
  if ( a2 )
  {
    if ( v24 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( v24[v14] );
      v15 = 2 * v14 + 2;
    }
    else
    {
      v15 = 10LL;
    }
    v16 = v24;
    if ( !v24 )
    {
      v16 = L"NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids,
      MessageNumber,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      v16,
      v15,
      va3,
      4LL,
      0LL);
  }
  if ( a3 )
  {
    v17 = v8 == 0LL;
    if ( v8 )
    {
      do
      {
        ++v9;
      }
      while ( v8[v9] );
      v13 = 2 * v9 + 2;
      v17 = v8 == 0LL;
    }
    if ( v17 )
    {
      v8 = L"NULL";
    }
    WppAutoLogTrace(
      a4,
      2u,
      1u,
      (LPGUID)&WPP_c1715c2ef26c358362bc6d76c5ce6b28_Traceguids,
      MessageNumber,
      va,
      8LL,
      va1,
      4LL,
      va2,
      4LL,
      v8,
      v13,
      va3,
      4LL,
      0LL);
  }
}

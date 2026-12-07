/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qDs
 * Callers:
 *     ?Freeze@tagPROCESSINFO@@AEAAXXZ
 *     ?Thaw@tagPROCESSINFO@@AEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_qDs(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        USHORT MessageNumber,
        __int64 a8,
        char a9,
        char a10,
        const char *a11)
{
  const char *v11; // rbx
  __int64 v12; // rdi
  __int64 v16; // rsi
  bool v17; // zf
  __int64 v18; // rax
  __int64 v19; // rax
  const char *v20; // rcx

  v11 = a11;
  v12 = -1LL;
  v16 = 5LL;
  if ( a2 )
  {
    if ( a11 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a11[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a11;
    if ( !a11 )
    {
      v20 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
      MessageNumber,
      &a9,
      8LL,
      &a10,
      4LL,
      v20,
      v19,
      0LL);
  }
  if ( a3 )
  {
    v17 = v11 == 0LL;
    if ( v11 )
    {
      do
      {
        ++v12;
      }
      while ( v11[v12] );
      v16 = v12 + 1;
      v17 = v11 == 0LL;
    }
    if ( v17 )
    {
      v11 = "NULL";
    }
    WppAutoLogTrace(
      a4,
      4u,
      0xEu,
      (LPGUID)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
      MessageNumber,
      &a9,
      8LL,
      &a10,
      4LL,
      v11,
      v16,
      0LL);
  }
}

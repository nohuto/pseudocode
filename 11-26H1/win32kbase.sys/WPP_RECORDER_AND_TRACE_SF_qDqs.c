/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qDqs
 * Callers:
 *     ?FreezeChangeNotify@tagPROCESSINFO@@SAXPEAPEAU_EPROCESS@@K@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_qDqs(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        const char *a12)
{
  const char *v12; // rbx
  __int64 v13; // rdi
  __int64 v17; // rsi
  bool v18; // zf
  __int64 v19; // rax
  __int64 v20; // rax
  const char *v21; // rcx

  v12 = a12;
  v13 = -1LL;
  v17 = 5LL;
  if ( a2 )
  {
    if ( a12 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a12[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a12;
    if ( !a12 )
    {
      v21 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
      36LL,
      &a9,
      8LL,
      &a10,
      4LL,
      &a11,
      8LL,
      v21,
      v20,
      0LL);
  }
  if ( a3 )
  {
    v18 = v12 == 0LL;
    if ( v12 )
    {
      do
      {
        ++v13;
      }
      while ( v12[v13] );
      v17 = v13 + 1;
      v18 = v12 == 0LL;
    }
    if ( v18 )
    {
      v12 = "NULL";
    }
    WppAutoLogTrace(
      a4,
      4u,
      0xEu,
      (LPGUID)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
      0x24u,
      &a9,
      8LL,
      &a10,
      4LL,
      &a11,
      8LL,
      v12,
      v17,
      0LL);
  }
}

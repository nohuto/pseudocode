/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qS
 * Callers:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?xxxProcessAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_qS(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        char a9,
        const char *a10)
{
  _UNKNOWN **v10; // rax
  const char *v11; // rbx
  __int64 v12; // rdi
  __int64 v16; // rsi
  bool v17; // zf
  __int64 v18; // rax
  __int64 v19; // rax
  const char *v20; // rcx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v10 = &retaddr;
  v11 = a10;
  v12 = -1LL;
  v16 = 10LL;
  if ( a2 )
  {
    if ( a10 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( *(_WORD *)&a10[2 * v18] );
      v19 = 2 * v18 + 2;
    }
    else
    {
      v19 = 10LL;
    }
    v20 = a10;
    if ( !a10 )
    {
      v20 = L"NULL";
    }
    LODWORD(v10) = ((__int64 (__fastcall *)(__int64, __int64, GUID *, _QWORD, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     MessageGuid,
                     MessageNumber,
                     &a9,
                     8LL,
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
      while ( *(_WORD *)&v11[2 * v12] );
      v16 = 2 * v12 + 2;
      v17 = v11 == 0LL;
    }
    if ( v17 )
    {
      v11 = L"NULL";
    }
    LODWORD(v10) = WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, &a9, 8LL, v11, v16, 0LL);
  }
  return (int)v10;
}

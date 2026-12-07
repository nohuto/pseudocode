/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dds
 * Callers:
 *     ?ResetArrangement@NotifyShell@@YAXPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@@Z
 *     ?xxxArrangementInfoHandler@CallShell@@YA_NPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@PEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_dds(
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
  _UNKNOWN **v11; // rax
  const char *v12; // rbx
  __int64 v13; // rdi
  __int64 v17; // rsi
  bool v18; // zf
  __int64 v19; // rax
  __int64 v20; // rax
  const char *v21; // rcx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  v11 = &retaddr;
  v12 = a11;
  v13 = -1LL;
  v17 = 5LL;
  if ( a2 )
  {
    if ( a11 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a11[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a11;
    if ( !a11 )
    {
      v21 = "NULL";
    }
    LODWORD(v11) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
                     MessageNumber,
                     &a9,
                     4LL,
                     &a10,
                     4LL,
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
    LODWORD(v11) = WppAutoLogTrace(
                     a4,
                     4u,
                     1u,
                     (LPGUID)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
                     MessageNumber,
                     &a9,
                     4LL,
                     &a10,
                     4LL,
                     v12,
                     v17,
                     0LL);
  }
  return (int)v11;
}

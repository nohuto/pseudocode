/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdddddddddddd
 * Callers:
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 *     DrawSize
 *     GetWndScrollBarInfoCrossProcess
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_qdddddddddddd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        ...)
{
  NTSTATUS result; // eax
  __int64 v11; // [rsp+158h] [rbp+57h] BYREF
  va_list va; // [rsp+158h] [rbp+57h]
  __int64 v13; // [rsp+160h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+160h] [rbp+5Fh]
  __int64 v15; // [rsp+168h] [rbp+67h] BYREF
  va_list va2; // [rsp+168h] [rbp+67h]
  __int64 v17; // [rsp+170h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+170h] [rbp+6Fh]
  __int64 v19; // [rsp+178h] [rbp+77h] BYREF
  va_list va4; // [rsp+178h] [rbp+77h]
  __int64 v21; // [rsp+180h] [rbp+7Fh] BYREF
  va_list va5; // [rsp+180h] [rbp+7Fh]
  __int64 v23; // [rsp+188h] [rbp+87h] BYREF
  va_list va6; // [rsp+188h] [rbp+87h]
  __int64 v25; // [rsp+190h] [rbp+8Fh] BYREF
  va_list va7; // [rsp+190h] [rbp+8Fh]
  __int64 v27; // [rsp+198h] [rbp+97h] BYREF
  va_list va8; // [rsp+198h] [rbp+97h]
  __int64 v29; // [rsp+1A0h] [rbp+9Fh] BYREF
  va_list va9; // [rsp+1A0h] [rbp+9Fh]
  __int64 v31; // [rsp+1A8h] [rbp+A7h] BYREF
  va_list va10; // [rsp+1A8h] [rbp+A7h]
  __int64 v33; // [rsp+1B0h] [rbp+AFh] BYREF
  va_list va11; // [rsp+1B0h] [rbp+AFh]
  va_list va12; // [rsp+1B8h] [rbp+B7h] BYREF

  va_start(va12, MessageGuid);
  va_start(va11, MessageGuid);
  va_start(va10, MessageGuid);
  va_start(va9, MessageGuid);
  va_start(va8, MessageGuid);
  va_start(va7, MessageGuid);
  va_start(va6, MessageGuid);
  va_start(va5, MessageGuid);
  va_start(va4, MessageGuid);
  va_start(va3, MessageGuid);
  va_start(va2, MessageGuid);
  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v17 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v19 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v21 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v23 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v25 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v27 = va_arg(va9, _QWORD);
  va_copy(va10, va9);
  v29 = va_arg(va10, _QWORD);
  va_copy(va11, va10);
  v31 = va_arg(va11, _QWORD);
  va_copy(va12, va11);
  v33 = va_arg(va12, _QWORD);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, GUID *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               MessageGuid,
               MessageNumber,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               4LL,
               (__int64 *)va2,
               4LL,
               (__int64 *)va3,
               4LL,
               (__int64 *)va4,
               4LL,
               (__int64 *)va5,
               4LL,
               (__int64 *)va6,
               4LL,
               (__int64 *)va7,
               4LL,
               (__int64 *)va8,
               4LL,
               (__int64 *)va9,
               4LL,
               (__int64 *)va10,
               4LL,
               (__int64 *)va11,
               4LL,
               va12,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             a5,
             MessageFlags,
             MessageGuid,
             MessageNumber,
             va,
             8LL,
             va1,
             4LL,
             va2,
             4LL,
             va3,
             4LL,
             va4,
             4LL,
             va5,
             4LL,
             va6,
             4LL,
             va7,
             4LL,
             va8,
             4LL,
             va9,
             4LL,
             va10,
             4LL,
             va11,
             4LL,
             va12,
             4LL,
             0LL);
  }
  return result;
}

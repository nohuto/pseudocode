/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qLDqDLlll @ 0x18000E5B0
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004800 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF_qLDqDLlll(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        ...)
{
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-A8h]
  __int64 v12; // [rsp+110h] [rbp+48h] BYREF
  va_list va; // [rsp+110h] [rbp+48h]
  __int64 v14; // [rsp+118h] [rbp+50h] BYREF
  va_list va1; // [rsp+118h] [rbp+50h]
  __int64 v16; // [rsp+120h] [rbp+58h] BYREF
  va_list va2; // [rsp+120h] [rbp+58h]
  __int64 v18; // [rsp+128h] [rbp+60h] BYREF
  va_list va3; // [rsp+128h] [rbp+60h]
  __int64 v20; // [rsp+130h] [rbp+68h] BYREF
  va_list va4; // [rsp+130h] [rbp+68h]
  __int64 v22; // [rsp+138h] [rbp+70h] BYREF
  va_list va5; // [rsp+138h] [rbp+70h]
  __int64 v24; // [rsp+140h] [rbp+78h] BYREF
  va_list va6; // [rsp+140h] [rbp+78h]
  __int64 v26; // [rsp+148h] [rbp+80h] BYREF
  va_list va7; // [rsp+148h] [rbp+80h]
  va_list va8; // [rsp+150h] [rbp+88h] BYREF

  va_start(va8, a8);
  va_start(va7, a8);
  va_start(va6, a8);
  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v16 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v18 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v20 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v22 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v24 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v26 = va_arg(va8, _QWORD);
  if ( a2 )
    result = ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
               a7,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               4LL,
               (__int64 *)va2,
               4LL,
               (__int64 *)va3,
               8LL,
               (__int64 *)va4,
               4LL,
               (__int64 *)va5,
               4LL,
               (__int64 *)va6,
               4LL,
               (__int64 *)va7,
               4LL,
               va8,
               4LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v11) = a7;
    return WppAutoLogTrace(
             a4,
             4LL,
             9LL,
             &WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
             v11,
             (__int64 *)va,
             8LL,
             (__int64 *)va1,
             4LL,
             (__int64 *)va2,
             4LL,
             (__int64 *)va3);
  }
  return result;
}

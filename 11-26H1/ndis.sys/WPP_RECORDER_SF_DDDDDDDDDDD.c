/*
 * XREFs of WPP_RECORDER_SF_DDDDDDDDDDD
 * Callers:
 *     ?ndisValidateQosParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_QOS_PARAMETERS@@KPEAK@Z
 *     ndisNsiClientParameterChangeHandler
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_DDDDDDDDDDD(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        ...)
{
  unsigned __int64 v14; // rbx
  ULONG v17; // eax
  __int64 v19; // [rsp+168h] [rbp+87h] BYREF
  va_list va; // [rsp+168h] [rbp+87h]
  __int64 v21; // [rsp+170h] [rbp+8Fh] BYREF
  va_list va1; // [rsp+170h] [rbp+8Fh]
  __int64 v23; // [rsp+178h] [rbp+97h] BYREF
  va_list va2; // [rsp+178h] [rbp+97h]
  va_list va3; // [rsp+180h] [rbp+9Fh] BYREF

  va_start(va3, a12);
  va_start(va2, a12);
  va_start(va1, a12);
  va_start(va, a12);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v21 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v23 = va_arg(va3, _QWORD);
  v14 = (unsigned __int64)a3 >> 16;
  v17 = WPP_GLOBAL_Control[v14].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v17, (a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v14].Level >= a2 )
  {
    ndisWppFastTraceMessage(
      MessageGuid,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      4LL,
      &a12,
      4LL,
      va,
      4LL,
      va1,
      4LL,
      va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           a3,
           MessageGuid,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           4LL,
           &a11,
           4LL,
           &a12,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}

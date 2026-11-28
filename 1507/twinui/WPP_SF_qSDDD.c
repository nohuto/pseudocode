/*
 * XREFs of WPP_SF_qSDDD @ 0x180478ED8
 * Callers:
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1804788FC (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_qSDDD(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, __int64 a4, const wchar_t *a5, ...)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  const wchar_t *v8; // rcx
  __int64 v10; // [rsp+A8h] [rbp+20h] BYREF
  __int64 v11; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  __int64 v13; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  va_list va2; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v10 = a4;
  if ( a5 )
  {
    if ( *a5 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( a5[v7] );
      v6 = 2 * v7 + 2;
    }
    else
    {
      v6 = 14LL;
    }
  }
  else
  {
    v6 = 10LL;
  }
  if ( a5 )
  {
    v8 = L"<NULL>";
    if ( *a5 )
      v8 = a5;
  }
  else
  {
    v8 = L"NULL";
  }
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids,
           0x14u,
           &v10,
           8LL,
           v8,
           v6,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}

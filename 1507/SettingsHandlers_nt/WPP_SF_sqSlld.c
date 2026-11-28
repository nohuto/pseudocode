/*
 * XREFs of WPP_SF_sqSlld @ 0x1801940C8
 * Callers:
 *     ?OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801915C0 (-OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqSlld(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const char *a4, char a5, const wchar_t *a6, ...)
{
  __int64 v6; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  const wchar_t *v10; // rcx
  __int64 v11; // rdx
  const char *v12; // rax
  __int64 v14; // [rsp+D0h] [rbp+38h] BYREF
  va_list va; // [rsp+D0h] [rbp+38h]
  __int64 v16; // [rsp+D8h] [rbp+40h] BYREF
  va_list va1; // [rsp+D8h] [rbp+40h]
  va_list va2; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v6 = -1LL;
  if ( a6 )
  {
    if ( *a6 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( a6[v9] );
      v8 = 2 * v9 + 2;
    }
    else
    {
      v8 = 14LL;
    }
  }
  else
  {
    v8 = 10LL;
  }
  if ( a6 )
  {
    v10 = L"<NULL>";
    if ( *a6 )
      v10 = a6;
  }
  else
  {
    v10 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v11 = v6 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = "NULL";
  if ( a4 )
    v12 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
           0x38u,
           v12,
           v11,
           &a5,
           8LL,
           v10,
           v8,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}

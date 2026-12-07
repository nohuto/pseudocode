/*
 * XREFs of WPP_SF_qSS
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qSS(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const char *v3; // r8
  __int64 v4; // rdx
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rcx
  const char *v9; // rax
  bool v10; // zf
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  const char *v14; // [rsp+90h] [rbp+28h]
  const char *v15; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, const char *);
  v15 = va_arg(va1, const char *);
  v3 = v15;
  v4 = -1LL;
  v6 = 10LL;
  if ( v15 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( *(_WORD *)&v15[2 * v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  v9 = v14;
  if ( !v15 )
  {
    v3 = L"NULL";
  }
  v10 = v14 == 0LL;
  if ( v14 )
  {
    do
    {
      ++v4;
    }
    while ( *(_WORD *)&v14[2 * v4] );
    v6 = 2 * v4 + 2;
    v10 = v14 == 0LL;
  }
  if ( v10 )
  {
    v9 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
           18LL,
           (__int64)va,
           8LL,
           (__int64)v9,
           v6,
           v3,
           v8,
           0LL);
}

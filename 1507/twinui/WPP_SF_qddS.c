/*
 * XREFs of WPP_SF_qddS @ 0x180491B88
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18048F69C (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qddS(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v8; // [rsp+A0h] [rbp+28h] BYREF
  va_list va1; // [rsp+A0h] [rbp+28h]
  __int64 v10; // [rsp+A8h] [rbp+30h]
  _WORD *v11; // [rsp+B0h] [rbp+38h]
  va_list va2; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  v10 = va_arg(va2, _QWORD);
  v11 = va_arg(va2, _WORD *);
  if ( v11 && *v11 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v11[v4] );
  }
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_73fd847398ddf7e7a9fa7f0bf58fe588_Traceguids,
           30LL,
           (__int64 *)va,
           8LL,
           (__int64 *)va1);
}

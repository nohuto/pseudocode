/*
 * XREFs of WPP_SF_qdsq
 * Callers:
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qdsq(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const char *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v9; // [rsp+A0h] [rbp+28h] BYREF
  va_list va1; // [rsp+A0h] [rbp+28h]
  const char *v11; // [rsp+A8h] [rbp+30h]
  va_list va2; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  v11 = va_arg(va2, const char *);
  v3 = v11;
  if ( v11 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( v11[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !v11 )
  {
    v3 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_ab7181d4fbd83b89b987dc9e04421267_Traceguids,
           11LL,
           (__int64)va,
           8LL,
           va1,
           4LL,
           v3,
           v5,
           va2,
           8LL,
           0LL);
}

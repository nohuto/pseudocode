/*
 * XREFs of ValidateDDEConvPair
 * Callers:
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     _PostMessageCheckIL
 *     NtUserPostMessage
 *     xxxBroadcastMessageEx
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 */

struct tagWND *__fastcall ValidateDDEConvPair(__int64 a1, struct tagWND *a2)
{
  struct tagWND *result; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx

  result = (struct tagWND *)ValidateHwnd(a1);
  v6 = 0;
  if ( result )
  {
    LOBYTE(v6) = FindDdeConv(result, a2, v4, v5) != 0LL;
    return (struct tagWND *)v6;
  }
  return result;
}

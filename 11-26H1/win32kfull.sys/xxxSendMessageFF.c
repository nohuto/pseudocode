/*
 * XREFs of xxxSendMessageFF
 * Callers:
 *     <none>
 * Callees:
 *     xxxSendMessageEx
 *     xxxSendTransformableMessageTimeout
 */

unsigned __int64 __fastcall xxxSendMessageFF(__int64 a1, __int64 a2, unsigned __int64 a3, void **a4, __int64 *Address)
{
  if ( Address )
  {
    return xxxSendMessageEx((_SLIST_HEADER **)0xFFFFFFFFFFFFFFFFLL, a2, a3, a4, Address);
  }
  else
  {
    return xxxSendTransformableMessageTimeout((_SLIST_HEADER **)0xFFFFFFFFFFFFFFFFLL, a2, a3, a4, 0, 0, 0LL, 0, 1);
  }
}

/*
 * XREFs of ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callers:
 *     <none>
 * Callees:
 *     xxxSendTransformableMessageTimeout
 */

unsigned __int64 __fastcall xxxWrapSendMessage(_SLIST_HEADER **a1, __int64 a2, unsigned __int64 a3, void **a4)
{
  return xxxSendTransformableMessageTimeout(a1, a2, a3, a4, 0, 0, 0LL, 0, 1);
}

/*
 * XREFs of _CancelMagnificationInputTransform
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     FreeDesktop
 *     MagpRevokeInputTransfrom
 * Callees:
 *     _SetMagnificationInputTransform
 */

__int64 CancelMagnificationInputTransform()
{
  __int64 v1; // [rsp+20h] [rbp-38h] BYREF
  __int128 v2; // [rsp+28h] [rbp-30h]
  __int64 v3; // [rsp+38h] [rbp-20h]
  int v4; // [rsp+40h] [rbp-18h]

  v1 = 0LL;
  v3 = 0LL;
  v2 = 0LL;
  v4 = 3;
  return SetMagnificationInputTransform((const struct tagRECT *)&v1);
}

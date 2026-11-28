/*
 * XREFs of _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$3 @ 0x1805D2E57
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z @ 0x1802BD214 (-MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z.c)
 */

__int64 __fastcall wil::details::ResultFromCaughtExceptionInternal_::_1_::catch_3(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  **(_BYTE **)(a2 + 152) = 1;
  v3 = *(_QWORD *)(a2 + 56);
  wil::details::MaybeGetExceptionString(
    (wil::details *)v3,
    *(const struct wil::ResultException **)(a2 + 136),
    *(unsigned __int16 **)(a2 + 144));
  *(_DWORD *)(a2 + 136) = *(_DWORD *)(v3 + 32);
  *(_DWORD *)(a2 + 152) = *(_DWORD *)(v3 + 36);
  *(_DWORD *)(a2 + 32) = (unsigned __int8)(*(_BYTE *)(v3 + 28) & 8) >> 3;
  return 0LL;
}

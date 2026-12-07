/*
 * XREFs of _lambda_2e71a42b8cd449872ee61cec3d0904b8_::_lambda_2e71a42b8cd449872ee61cec3d0904b8_
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall lambda_2e71a42b8cd449872ee61cec3d0904b8_::_lambda_2e71a42b8cd449872ee61cec3d0904b8_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rcx

  v3 = *a2;
  *a1 = *a2;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return a1;
}

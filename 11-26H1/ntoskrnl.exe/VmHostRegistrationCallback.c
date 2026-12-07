/*
 * XREFs of VmHostRegistrationCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VmHostRegistrationCallback(int a1)
{
  if ( !a1 )
  {
    VmpFeaturesBitmap = VmpFeaturesBitmapEmpty;
  }
  return 0LL;
}

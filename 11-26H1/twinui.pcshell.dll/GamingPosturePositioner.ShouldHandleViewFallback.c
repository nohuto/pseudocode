/*
 * XREFs of ?ShouldHandleViewFallback@GamingPosturePositioner@@AEAA_NXZ
 * Callers:
 *     ?HandleViewFallback@GamingPosturePositioner@@AEAAX_N@Z
 *     ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 *     _lambda_0fe5419d9ccfd7db8908df32b2723140_::operator()
 * Callees:
 *     <none>
 */

bool __fastcall GamingPosturePositioner::ShouldHandleViewFallback(GamingPosturePositioner *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 784) )
  {
    return GetSystemMetrics(0x2000) == 0;
  }
  return v1;
}

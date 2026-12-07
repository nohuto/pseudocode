/*
 * XREFs of DxgkEnableRecalcSessionCallback
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

char __fastcall DxgkEnableRecalcSessionCallback(void *a1, int a2)
{
  if ( a2 == 2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
  }
  return 1;
}

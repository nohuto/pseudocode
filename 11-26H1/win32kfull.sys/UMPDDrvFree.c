/*
 * XREFs of ?UMPDDrvFree@@YAXPEAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UMPDDrvFree(void *a1, int a2)
{
  if ( a1 && (bool)GrepIsEngineVa(a1) && a2 == (_DWORD)a1 )
  {
    Win32FreePool(a1);
  }
}

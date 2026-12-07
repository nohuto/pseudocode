/*
 * XREFs of ?HasSomethingToRender@CLegacyNonClientBackground@@QEBA_NXZ
 * Callers:
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 * Callees:
 *     <none>
 */

char __fastcall CLegacyNonClientBackground::HasSomethingToRender(CLegacyNonClientBackground *this)
{
  char result; // al

  result = 0;
  if ( *((_QWORD *)this + 25) || *((_QWORD *)this + 24) )
  {
    return 1;
  }
  return result;
}

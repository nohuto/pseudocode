/*
 * XREFs of ?StateFlags@PDEVOBJ@@QEBAKXZ
 * Callers:
 *     DxgkEngDetectGDIPath
 * Callees:
 *     <none>
 */

__int64 __fastcall PDEVOBJ::StateFlags(PDEVOBJ *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(*(_QWORD *)this + 2568LL);
  if ( !v1 || v1 == -4 )
  {
    return 0LL;
  }
  else
  {
    return *(unsigned int *)(v1 + 160);
  }
}

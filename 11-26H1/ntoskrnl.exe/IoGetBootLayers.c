/*
 * XREFs of IoGetBootLayers
 * Callers:
 *     <none>
 * Callees:
 *     IopGetBootLayers
 */

__int64 __fastcall IoGetBootLayers(_QWORD *a1)
{
  if ( (unsigned int)InitializationPhase < 2 )
  {
    return IopGetBootLayers(a1);
  }
  else
  {
    return 3221225865LL;
  }
}

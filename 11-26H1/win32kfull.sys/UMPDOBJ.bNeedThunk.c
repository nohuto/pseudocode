/*
 * XREFs of ?bNeedThunk@UMPDOBJ@@QEBAHPEAX@Z
 * Callers:
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?UMPDDrvDrawEscape@@YAKPEAU_SURFOBJ@@KPEAU_CLIPOBJ@@PEAU_RECTL@@KPEAX@Z
 *     ?UMPDDrvEscape@@YAKPEAU_SURFOBJ@@KKPEAXK1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UMPDOBJ::bNeedThunk(UMPDOBJ *this, void *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *((_BYTE *)this + 440) || (bool)GrepIsEngineVa(a2) )
  {
    return 1;
  }
  return v2;
}

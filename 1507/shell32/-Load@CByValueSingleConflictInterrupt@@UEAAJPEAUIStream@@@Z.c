/*
 * XREFs of ?Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1803B1990
 * Callers:
 *     ?Load@CByValueSingleConflictInterrupt@@WBI@EAAJPEAUIStream@@@Z @ 0x18016F360 (-Load@CByValueSingleConflictInterrupt@@WBI@EAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ILLoadFromStreamEx @ 0x180019690 (ILLoadFromStreamEx.c)
 *     ?Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1803B1900 (-Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z.c)
 */

HRESULT __fastcall CByValueSingleConflictInterrupt::Load(LPITEMIDLIST *this, struct IStream *a2)
{
  HRESULT result; // eax

  result = CByValueOperationInterrupt::Load((CByValueOperationInterrupt *)this, a2);
  if ( result >= 0 )
  {
    result = ILLoadFromStreamEx(a2, this + 13);
    if ( result >= 0 )
    {
      result = ILLoadFromStreamEx(a2, this + 14);
      if ( result >= 0 )
        return IStream_Read(a2, this + 15, 4u);
    }
  }
  return result;
}

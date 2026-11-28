/*
 * XREFs of ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803B2560
 * Callers:
 *     ?Save@CByValueOperationInterrupt@@WBI@EAAJPEAUIStream@@H@Z @ 0x18016F4B0 (-Save@CByValueOperationInterrupt@@WBI@EAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803B24B0 (-Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803B25C0 (-Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CByValueOperationInterrupt::Save(PCWSTR *this, struct IStream *a2)
{
  int result; // eax

  result = IStream_Write(a2, this + 7, 4u);
  if ( result >= 0 )
  {
    result = IStream_WriteStr(a2, this[4]);
    if ( result >= 0 )
      return IStream_WriteStr(a2, this[8]);
  }
  return result;
}

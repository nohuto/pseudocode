/*
 * XREFs of ?Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1803B1860
 * Callers:
 *     ?Load@CByValueConfirmationInterrupt@@WBI@EAAJPEAUIStream@@@Z @ 0x18016F340 (-Load@CByValueConfirmationInterrupt@@WBI@EAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ILLoadFromStreamEx @ 0x180019690 (ILLoadFromStreamEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1803B1900 (-Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z.c)
 */

int __fastcall CByValueConfirmationInterrupt::Load(LPITEMIDLIST *this, struct IStream *a2)
{
  int result; // eax
  _BYTE pv[8]; // [rsp+20h] [rbp-18h] BYREF

  result = CByValueOperationInterrupt::Load((CByValueOperationInterrupt *)this, a2);
  if ( result >= 0 )
  {
    result = IStream_Read(a2, pv, 1u);
    if ( result >= 0 )
    {
      if ( pv[0] )
        result = ILLoadFromStreamEx(a2, this + 13);
      if ( result >= 0 )
      {
        result = IStream_Read(a2, this + 14, 4u);
        if ( result >= 0 )
          return IStream_Read(a2, (char *)this + 116, 4u);
      }
    }
  }
  return result;
}

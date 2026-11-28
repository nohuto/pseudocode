/*
 * XREFs of ?Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x180383D30
 * Callers:
 *     ?Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x180383C60 (-Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z.c)
 *     ?Load@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@@Z @ 0x180383DC0 (-Load@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@@Z.c)
 *     ?Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z @ 0x180383DD0 (-Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

int __fastcall CByValueOperationInterrupt::Load(void **this, struct IStream *a2)
{
  int result; // eax

  result = IStream_Read(a2, this + 8, 4u);
  if ( result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 5);
    this[6] = (void *)-1LL;
    this[7] = (void *)-1LL;
    result = IStream_ReadStr(a2, (PWSTR *)this + 5);
    if ( result >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 9);
      this[10] = (void *)-1LL;
      this[11] = (void *)-1LL;
      return IStream_ReadStr(a2, (PWSTR *)this + 9);
    }
  }
  return result;
}

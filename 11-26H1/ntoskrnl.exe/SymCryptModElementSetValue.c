/*
 * XREFs of SymCryptModElementSetValue
 * Callers:
 *     SymCryptEcDsaSignEx
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveInitialize
 *     SymCryptRsaCoreEnc
 * Callees:
 *     SymCryptFdefModElementSetValueGeneric
 */

__int64 __fastcall SymCryptModElementSetValue(
        unsigned __int8 *a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        void *Src,
        _QWORD *a6,
        __int64 a7)
{
  unsigned int v8; // ebx

  v8 = SymCryptFdefModElementSetValueGeneric(a1, a2, a3, (__int64)a4, Src, a6, a7);
  if ( !v8 )
  {
    (*(void (__fastcall **)(_DWORD *, void *, _QWORD *, __int64))((char *)off_1400063D0 + (*a4 & 0x380)))(
      a4,
      Src,
      a6,
      a7);
  }
  return v8;
}

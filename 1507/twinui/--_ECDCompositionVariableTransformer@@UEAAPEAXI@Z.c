/*
 * XREFs of ??_ECDCompositionVariableTransformer@@UEAAPEAXI@Z @ 0x1800A4D40
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A1C70 (-Release@-$RuntimeClass@U-$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@D.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CDCompositionVariableTransformer *__fastcall CDCompositionVariableTransformer::`vector deleting destructor'(
        CDCompositionVariableTransformer *this,
        char a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

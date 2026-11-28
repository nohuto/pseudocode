/*
 * XREFs of ??_GPositionAdjustmentHistory@@UEAAPEAXI@Z @ 0x180134950
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPositionAdjustmentHistory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801348B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPositionAdjustmentHistory@@VNil@Details@WRL@Microsoft.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

PositionAdjustmentHistory *__fastcall PositionAdjustmentHistory::`scalar deleting destructor'(
        PositionAdjustmentHistory *this,
        char a2)
{
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi

  if ( *((_QWORD *)this + 2) )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 3) )
    {
      v6 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v6 + *((_QWORD *)this + 2)));
        ++v5;
        v6 += 48LL;
      }
      while ( v5 < *((_QWORD *)this + 3) );
    }
    CoTaskMemFree(*((LPVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

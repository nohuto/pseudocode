/*
 * XREFs of ??_GCEndpointMonitor@@QEAAPEAXI@Z @ 0x180507F34
 * Callers:
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x180508730 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CEndpointMonitor *__fastcall CEndpointMonitor::`scalar deleting destructor'(CEndpointMonitor *this)
{
  __int64 v1; // rsi
  __int64 v3; // rsi

  v1 = *((_QWORD *)this + 3);
  *(_QWORD *)this = &CEndpointMonitor::`vftable';
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  operator delete(this);
  return this;
}

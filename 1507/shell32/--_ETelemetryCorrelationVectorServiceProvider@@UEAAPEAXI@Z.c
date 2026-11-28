/*
 * XREFs of ??_ETelemetryCorrelationVectorServiceProvider@@UEAAPEAXI@Z @ 0x180132E10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x1800C1680 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 */

TelemetryCorrelationVectorServiceProvider *__fastcall TelemetryCorrelationVectorServiceProvider::`vector deleting destructor'(
        TelemetryCorrelationVectorServiceProvider *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 10);
  if ( v4 )
    CZeroInitNew::operator delete(v4);
  *((_DWORD *)this + 19) = -1073741823;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 8);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

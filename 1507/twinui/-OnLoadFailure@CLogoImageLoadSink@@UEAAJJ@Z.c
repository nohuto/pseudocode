/*
 * XREFs of ?OnLoadFailure@CLogoImageLoadSink@@UEAAJJ@Z @ 0x180334990
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_PublishData@CLogoImageLoadSink@@AEAAJPEAUISharedBitmap@@@Z @ 0x180334A90 (-_PublishData@CLogoImageLoadSink@@AEAAJPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall CLogoImageLoadSink::OnLoadFailure(CLogoImageLoadSink *this, unsigned int a2)
{
  CLogoImageLoadSink::_PublishData(this, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 40LL))(
           *((_QWORD *)this + 2),
           *((_QWORD *)this + 4),
           a2);
}

/*
 * XREFs of HalpSaveAndDisableEnlightenment
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptModel
 *     HalpTimerUpdateApiConsumers
 */

char __fastcall HalpSaveAndDisableEnlightenment(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  char v5; // dl

  LOBYTE(a2) = a1;
  v4 = HalpInterruptModel(a1, a2, a3, a4);
  if ( v4 == 1 )
  {
    dword_140FBC53C = dword_140FBC29C;
    qword_140FBC540 = qword_140FBC2A0;
    dword_140FBC524 = dword_140FBC284;
    qword_140FBC550 = qword_140FBC2B0;
    qword_140FBC558 = qword_140FBC2B8;
    qword_140FBC560 = qword_140FBC2C0;
    qword_140FBC568 = qword_140FBC2C8;
    qword_140FBC570 = qword_140FBC2D0;
    qword_140FBC578 = qword_140FBC2D8;
    qword_140FBC590 = qword_140FBC2F0;
    qword_140FBC5B8 = qword_140FBC318;
    qword_140FBC5C0 = qword_140FBC320;
    qword_140FBC5C8 = qword_140FBC328;
    qword_140FBC5D0 = qword_140FBC330;
    qword_140FBC5D8 = qword_140FBC338;
    qword_140FBC5E0 = qword_140FBC340;
    HalpEnlightenmentHbSaved = HalpEnlightenment;
    qword_140FBC6A8 = qword_140FBC408;
    qword_140FBC6B0 = qword_140FBC410;
    qword_140FBC620 = qword_140FBC380;
    qword_140FBC688 = qword_140FBC3E8;
    qword_140FBC618 = qword_140FBC378;
    qword_140FBC628 = qword_140FBC388;
    qword_140FBC640 = qword_140FBC3A0;
    qword_140FBC648 = qword_140FBC3A8;
    qword_140FBC650 = qword_140FBC3B0;
    qword_140FBC658 = qword_140FBC3B8;
    qword_140FBC630 = qword_140FBC390;
    qword_140FBC638 = qword_140FBC398;
    qword_140FBC608 = qword_140FBC368;
    qword_140FBC610 = qword_140FBC370;
    xmmword_140FBC528 = xmmword_140FBC288;
    qword_140FBC580 = qword_140FBC2E0;
    qword_140FBC588 = qword_140FBC2E8;
    qword_140FBC598 = qword_140FBC2F8;
    qword_140FBC5A0 = qword_140FBC300;
    qword_140FBC5A8 = qword_140FBC308;
    qword_140FBC5B0 = qword_140FBC310;
    qword_140FBC5F0 = qword_140FBC350;
    qword_140FBC5F8 = qword_140FBC358;
    qword_140FBC600 = qword_140FBC360;
    qword_140FBC660 = qword_140FBC3C0;
    qword_140FBC668 = qword_140FBC3C8;
    qword_140FBC670 = qword_140FBC3D0;
    qword_140FBC678 = qword_140FBC3D8;
    qword_140FBC680 = qword_140FBC3E0;
    qword_140FBC690 = qword_140FBC3F0;
    qword_140FBC698 = qword_140FBC3F8;
    qword_140FBC6A0 = qword_140FBC400;
    HalpEnlightenment = 0;
    dword_140FBC29C = -1;
    qword_140FBC2A0 = 0LL;
    dword_140FBC284 = 0;
    qword_140FBC2B0 = 0LL;
    qword_140FBC2B8 = 0LL;
    qword_140FBC2C0 = 0LL;
    qword_140FBC2C8 = 0LL;
    qword_140FBC2D0 = 0LL;
    qword_140FBC2D8 = 0LL;
    qword_140FBC2F0 = 0LL;
    qword_140FBC318 = 0LL;
    qword_140FBC320 = 0LL;
    qword_140FBC328 = 0LL;
    qword_140FBC330 = 0LL;
    qword_140FBC338 = 0LL;
    qword_140FBC340 = 0LL;
    qword_140FBC408 = 0LL;
    qword_140FBC380 = 0LL;
    qword_140FBC3E8 = 0LL;
    qword_140FBC378 = 0LL;
    qword_140FBC388 = 0LL;
    qword_140FBC3A0 = 0LL;
    qword_140FBC3A8 = 0LL;
    qword_140FBC3B0 = 0LL;
    qword_140FBC3B8 = 0LL;
    qword_140FBC390 = 0LL;
    qword_140FBC398 = 0LL;
    if ( !v5 )
    {
      qword_140FBC368 = 0LL;
    }
    qword_140FBC370 = 0LL;
    xmmword_140FBC288 = 0uLL;
    qword_140FBC2E0 = 0LL;
    qword_140FBC2E8 = 0LL;
    qword_140FBC2F8 = 0LL;
    qword_140FBC300 = 0LL;
    qword_140FBC308 = 0LL;
    qword_140FBC310 = 0LL;
    qword_140FBC350 = 0LL;
    qword_140FBC358 = 0LL;
    qword_140FBC360 = 0LL;
    qword_140FBC3C0 = 0LL;
    qword_140FBC3C8 = 0LL;
    qword_140FBC3D0 = 0LL;
    qword_140FBC3D8 = 0LL;
    qword_140FBC3E0 = 0LL;
    qword_140FBC3F0 = 0LL;
    qword_140FBC3F8 = 0LL;
    qword_140FBC400 = 0LL;
    LOBYTE(v4) = HalpTimerUpdateApiConsumers();
  }
  return v4;
}

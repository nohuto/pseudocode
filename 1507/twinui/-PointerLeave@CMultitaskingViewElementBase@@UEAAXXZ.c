/*
 * XREFs of ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180393E90
 * Callers:
 *     ?PointerLeave@HotTrackingElement@@UEAAXXZ @ 0x18038BEA0 (-PointerLeave@HotTrackingElement@@UEAAXXZ.c)
 *     ?PointerLeave@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180396680 (-PointerLeave@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?PointerLeave@CMultitaskingViewButtonElement@@UEAAXXZ @ 0x18039EFD0 (-PointerLeave@CMultitaskingViewButtonElement@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ @ 0x1801BEC88 (--1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ??0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z @ 0x180393210 (--0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z @ 0x18039327C (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::PointerLeave(CMultitaskingViewElementBase *this)
{
  volatile int *v2; // rdx
  volatile int *v3; // rdx
  __int64 v4; // rsi
  volatile int *v5; // rdx
  __int128 v6; // [rsp+28h] [rbp-49h] BYREF
  __int64 v7; // [rsp+38h] [rbp-39h]
  int v8; // [rsp+40h] [rbp-31h]
  __int128 v9; // [rsp+48h] [rbp-29h]
  __int128 v10; // [rsp+58h] [rbp-19h]
  int v11; // [rsp+68h] [rbp-9h]
  CMultitaskingViewElementBase *v12[5]; // [rsp+78h] [rbp+7h] BYREF
  CMultitaskingViewElementBase *v13; // [rsp+A0h] [rbp+2Fh] BYREF
  __int128 v14; // [rsp+A8h] [rbp+37h]
  int v15; // [rsp+B8h] [rbp+47h]

  CMultitaskingViewElementBase::PointerTracking::PointerTracking(
    (CMultitaskingViewElementBase::PointerTracking *)v12,
    (CMultitaskingViewElementBase *)((char *)this + 88));
  if ( *((_DWORD *)this + 23) )
  {
    LODWORD(v12[0]) = 0;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v13, v2);
    v15 = 0;
    v14 = 0LL;
  }
  else
  {
    v7 = 0LL;
    v8 = 0;
    v11 = 0;
    v6 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    CMultitaskingViewElementBase::PointerTracking::operator=((__int64)v12, (__int64)&v6);
    CMultitaskingViewElementBase::PointerTracking::~PointerTracking((CMultitaskingViewElementBase **)&v6, v3);
  }
  v4 = *((_QWORD *)this + 16);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 216LL))(*((_QWORD *)this + 16));
  CMultitaskingViewElementBase::PointerTracking::operator=((__int64)this + 88, (__int64)v12);
  (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 560LL))(this);
  CMultitaskingViewElementBase::PointerTracking::~PointerTracking(v12, v5);
}

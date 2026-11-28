/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJPEAPEAVCAppointmentHostedWindowActivationInfo@@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x1801D02C4
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x1801D039C (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundat.c)
 *     _lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_::operator() @ 0x1801D2D7C (_lambda_f8455d370b8b5ef3c9f0d7a1fefd9ccb_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAppointmentHostedWindowActivationInfo@@QEAA@XZ @ 0x1801D1FEC (--0CAppointmentHostedWindowActivationInfo@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAXPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801D39BC (-Attach@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAXPEAVCAppointmentH.c)
 *     ?InternalAddRef@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEBAXXZ @ 0x1801D5C0C (-InternalAddRef@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1801D5C54 (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect &,enum Windows::UI::Popups::Placement &>(
        _QWORD *a1,
        __int64 *a2,
        __int128 *a3,
        int *a4)
{
  unsigned int v4; // ebx
  void *v9; // rax
  CAppointmentHostedWindowActivationInfo *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r10
  __int128 v14; // xmm0
  __int64 v15; // r10
  void *v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v18 = 0LL;
  v9 = operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v9;
  if ( v9 )
  {
    v10 = CAppointmentHostedWindowActivationInfo::CAppointmentHostedWindowActivationInfo((CAppointmentHostedWindowActivationInfo *)v9);
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::Attach(&v18, v10);
    v11 = *a2;
    v12 = *a4;
    v13 = v18;
    v17 = 0LL;
    *(_DWORD *)(v18 + 168) = 0;
    *(_DWORD *)(v13 + 104) = 320;
    *(_DWORD *)(v13 + 108) = 400;
    v14 = *a3;
    *(_QWORD *)(v13 + 72) = v11;
    *(_DWORD *)(v13 + 128) = v12;
    *(_OWORD *)(v13 + 112) = v14;
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalAddRef(&v18);
    *a1 = v15;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v17);
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&v18);
  return v4;
}

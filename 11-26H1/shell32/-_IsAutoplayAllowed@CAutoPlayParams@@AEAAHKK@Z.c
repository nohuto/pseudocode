/*
 * XREFs of ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x180354FB4
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802A7464 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180350F04 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x180354BBC (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z @ 0x1801D4C88 (-_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x1802310B0 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x180498E70 (-AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAutoPlayParams::_IsAutoplayAllowed(CAutoPlayParams *this, int a2, int a3)
{
  int v5; // ebx
  HWND ForegroundWindow; // rax
  int v7; // esi
  unsigned int v8; // ebx
  CAutoPlayParams *v9; // rcx
  HRESULT v10; // edi
  int v11; // eax
  CAutoPlayParams *v12; // rcx
  bool v13; // cc
  __int64 v14; // rcx
  _UNKNOWN **v15; // rcx
  __int64 v16; // rdx
  LPVOID *ppv; // [rsp+20h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+34h] [rbp-2Ch] BYREF
  int v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  LPVOID v24; // [rsp+50h] [rbp-10h] BYREF

  v5 = _DoDWORDMapping(a2, (const struct TWODWORDS *)&unk_180668EB0, 0x11u, 1);
  ForegroundWindow = (HWND)*((_QWORD *)this + 10);
  if ( !ForegroundWindow )
  {
    ForegroundWindow = GetForegroundWindow();
    *((_QWORD *)this + 10) = ForegroundWindow;
  }
  v7 = v5 | a3;
  v8 = CMountPoint::AppAllowsAutoRun(*((CMountPoint **)this + 5), ForegroundWindow, v7);
  v19 = v8;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
      v7,
      v8);
  if ( v8 )
  {
    v24 = 0LL;
    v10 = CoCreateInstance(
            &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
            0LL,
            4u,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &v24);
    if ( v10 < 0 )
    {
      CAutoPlayParams::_QueryRunningObject(v9, *((const wchar_t **)this + 5), v7, &v19);
      v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        v8 = v19;
      }
      else
      {
        v8 = v19;
        LODWORD(ppv) = v19;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
          v7,
          ppv);
        v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
LABEL_32:
      if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 8) != 0 )
        WPP_SF_d((__int64)v15[2], 0x17u, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids, v10);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      return v8;
    }
    v23 = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL))(
            v24,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v23);
    if ( v10 < 0 )
      goto LABEL_23;
    v20 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v20);
    if ( v10 < 0 )
      goto LABEL_23;
    v11 = -1;
    v21 = -1;
    v12 = (CAutoPlayParams *)v20;
    v13 = v20 <= 1;
    if ( v20 == 1 )
    {
      v22 = 0LL;
      v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL))(
              v24,
              &IID_IImmersiveSystemMode,
              &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
              &v22);
      if ( v10 >= 0 )
        v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 24LL))(v22, &v21);
      v14 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v10 < 0 )
        goto LABEL_23;
      v12 = (CAutoPlayParams *)v20;
      v11 = v21;
      v13 = v20 <= 1;
    }
    if ( !v13 || !v11 )
    {
      CAutoPlayParams::_QueryRunningObject(v12, *((const wchar_t **)this + 5), v7, &v19);
      v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      {
        v8 = v19;
        goto LABEL_24;
      }
      v8 = v19;
      LODWORD(ppv) = v19;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
        v7,
        ppv);
    }
LABEL_23:
    v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_24:
    v16 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( v10 >= 0 )
      goto LABEL_35;
    goto LABEL_32;
  }
  return v8;
}

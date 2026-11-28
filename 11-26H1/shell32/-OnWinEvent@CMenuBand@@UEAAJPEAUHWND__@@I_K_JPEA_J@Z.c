/*
 * XREFs of ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800D84B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x1800D5250 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x1800D5378 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800D7FB4 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x1800D8840 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800D8A00 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x180181030 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?SHIsExplorerIniChange@@YAK_K_J@Z @ 0x1801CF9F8 (-SHIsExplorerIniChange@@YAK_K_J@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::OnWinEvent(
        CMenuBand *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 *v6; // r14
  unsigned int v7; // edi
  bool v12; // zf
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  CMenuBandMetrics *v21; // rax
  CMenuBandMetrics *v22; // rdi
  struct CMenuBandMetrics **v23; // r14
  __int64 v24; // rdx
  __int64 v25; // rcx
  CMenuToolbarBase *v26; // rcx
  CMenuToolbarBase *v27; // rcx
  HWND v28; // rcx
  struct CMenuBandMetrics *v29; // rdx
  int v30; // ecx
  CQuickLinks *v31; // [rsp+50h] [rbp-39h]
  __int64 v32; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-29h] BYREF
  tagRECT rc2; // [rsp+68h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-11h] BYREF

  ++*((_DWORD *)this - 14);
  v6 = a6;
  v7 = 0;
  v31 = (CMenuBand *)((char *)this - 120);
  if ( a3 == 21 )
    goto LABEL_35;
  if ( a3 == 26 )
  {
    if ( !a5 || (SHIsExplorerIniChange(a4, a5) & 0x3D0) != 0 )
      goto LABEL_35;
    v12 = ((a4 - 4131) & 0xFFFFFFFFFFFFFFFDuLL) == 0;
  }
  else
  {
    v12 = a3 == 126;
  }
  if ( v12 )
  {
LABEL_35:
    v13 = 1;
    goto LABEL_6;
  }
  v13 = 0;
LABEL_6:
  if ( (*((_BYTE *)this + 216) & 1) != 0 && v13 && (v17 = *((_QWORD *)this + 19)) != 0 && !*(_DWORD *)(v17 + 76) )
  {
    *(_DWORD *)(v17 + 76) = 1;
    v18 = *((_QWORD *)this + 12);
    if ( v18 && *(_QWORD *)(v18 + 16) )
    {
      v21 = (CMenuBandMetrics *)operator new(0x78uLL);
      v33 = (unsigned __int64)v21;
      v22 = v21;
      if ( v21 )
      {
        *((_DWORD *)v21 + 29) = 1;
        *(_QWORD *)v21 = &CMenuBandMetrics::`vftable';
        v23 = (struct CMenuBandMetrics **)((char *)this + 160);
        SafeRelease<CMenuBandMetrics>((CMenuBandMetrics **)this + 20);
        v24 = *((_QWORD *)this + 12);
        *((_QWORD *)this + 20) = v22;
        CMenuBandMetrics::Init(v22, *(HWND *)(v24 + 16));
        v25 = *((_QWORD *)this + 20);
        LODWORD(v33) = 0;
        LODWORD(v32) = 0;
        LODWORD(v33) = *(_DWORD *)(v25 + 88);
        LODWORD(v32) = *(_DWORD *)(v25 + 96);
        if ( !(unsigned int)CMenuBand::_CallCB((CMenuBand *)((char *)this - 120), 0x38u, (__int64)&v33, (__int64)&v32) )
        {
          v29 = *v23;
          v30 = v32;
          *((_DWORD *)v29 + 22) = v33;
          *((_DWORD *)v29 + 24) = v30;
        }
        v26 = (CMenuToolbarBase *)*((_QWORD *)this + 10);
        if ( v26 )
          CMenuToolbarBase::SetMenuBandMetrics(v26, *v23);
        v27 = (CMenuToolbarBase *)*((_QWORD *)this + 11);
        if ( v27 )
          CMenuToolbarBase::SetMenuBandMetrics(v27, *v23);
        CMenuBand::_CallCB((CMenuBand *)((char *)this - 120), 0x10u, a4, a5);
        v28 = (HWND)*((_QWORD *)this + 7);
        *((_DWORD *)this + 54) |= 0x80000u;
        Rect = 0LL;
        rc2 = 0LL;
        GetClientRect(v28, &Rect);
        CMenuBand::ResizeMenuBar((CMenuBand *)((char *)this - 120));
        GetClientRect(*((HWND *)this + 7), &rc2);
        if ( EqualRect(&Rect, &rc2) && (*((_DWORD *)this + 54) & 0x10000) != 0 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 168LL))(*((_QWORD *)this + 12));
        v6 = a6;
      }
      v7 = 0;
    }
    v19 = *((_QWORD *)this + 10);
    if ( v19 )
      v7 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v19 + 24LL))(
             v19,
             a2,
             a3,
             a4,
             a5,
             v6);
    v20 = *((_QWORD *)this + 11);
    if ( v20 )
      v7 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v20 + 24LL))(
             v20,
             a2,
             a3,
             a4,
             a5,
             v6);
    --*(_DWORD *)(*((_QWORD *)this + 19) + 76LL);
  }
  else
  {
    v14 = *((_QWORD *)this + 10);
    if ( v14 && !(*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v14 + 32LL))(v14, a2) )
      v7 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(**((_QWORD **)this + 10)
                                                                                                 + 24LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a4,
             a5,
             a6);
    v15 = *((_QWORD *)this + 11);
    if ( v15 && !(*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v15 + 32LL))(v15, a2) )
      v7 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(**((_QWORD **)this + 11)
                                                                                                 + 24LL))(
             *((_QWORD *)this + 11),
             a2,
             a3,
             a4,
             a5,
             a6);
  }
  CQuickLinks::Release(v31);
  return v7;
}

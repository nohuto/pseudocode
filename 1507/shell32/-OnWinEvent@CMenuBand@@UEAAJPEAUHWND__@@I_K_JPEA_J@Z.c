/*
 * XREFs of ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18005E340
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x18005CA1C (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18005DB24 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18005E308 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18005EBE0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x18005EEE4 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18005F9C0 (-OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18005F9E0 (-IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180060BBC (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHIsExplorerIniChange@@YAK_K_J@Z @ 0x180541BA8 (-SHIsExplorerIniChange@@YAK_K_J@Z.c)
 */

__int64 __fastcall CMenuBand::OnWinEvent(
        CMenuBand *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  unsigned int v6; // r12d
  int v8; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(CMenuStaticToolbar *__hidden, HWND); // rdi
  CMenuStaticToolbar *v15; // rbx
  __int64 (__fastcall *v16)(CMenuStaticToolbar *__hidden, HWND, unsigned int, unsigned __int64, __int64, __int64 *); // rdi
  unsigned int v17; // eax
  __int64 v18; // rdi
  __int64 v20; // rax
  __int64 v21; // rax
  CMenuBandMetrics *v22; // rbx
  struct CMenuBandMetrics **v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct CMenuBandMetrics *v26; // rcx
  int v27; // edx
  CMenuToolbarBase *v28; // rcx
  CMenuToolbarBase *v29; // rcx
  HWND v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rdi
  CToolBand *v33; // [rsp+38h] [rbp-80h]
  int v34; // [rsp+40h] [rbp-78h] BYREF
  int v35; // [rsp+44h] [rbp-74h] BYREF
  tagRECT rc2; // [rsp+48h] [rbp-70h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-60h] BYREF

  v6 = 0;
  v8 = 0;
  v33 = (CMenuBand *)((char *)this - 120);
  ++*((_DWORD *)this - 14);
  switch ( a3 )
  {
    case 0x15u:
      goto LABEL_19;
    case 0x1Au:
      if ( a5 && (SHIsExplorerIniChange(a4, a5) & 0x3D0) == 0 && ((a4 - 4131) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
      {
        v8 = 0;
        break;
      }
LABEL_19:
      v8 = 1;
      break;
    case 0x7Eu:
      goto LABEL_19;
  }
  if ( (*((_BYTE *)this + 216) & 1) != 0 && v8 && (v20 = *((_QWORD *)this + 19)) != 0 && !*(_DWORD *)(v20 + 76) )
  {
    ++*(_DWORD *)(v20 + 76);
    v21 = *((_QWORD *)this + 12);
    if ( v21 && *(_QWORD *)(v21 + 16) )
    {
      v22 = (CMenuBandMetrics *)DirectUI::HAllocAndZero((DirectUI *)0x78, (unsigned __int64)a2);
      if ( v22 )
      {
        *((_DWORD *)v22 + 29) = 1;
        *(_QWORD *)v22 = &CMenuBandMetrics::`vftable';
      }
      else
      {
        v22 = 0LL;
      }
      if ( v22 )
      {
        v23 = (struct CMenuBandMetrics **)((char *)this + 160);
        SafeRelease<CMenuBandMetrics>((CMenuBandMetrics **)this + 20);
        v24 = *((_QWORD *)this + 12);
        *((_QWORD *)this + 20) = v22;
        CMenuBandMetrics::Init(v22, *(HWND *)(v24 + 16));
        v25 = *((_QWORD *)this + 20);
        v34 = *(_DWORD *)(v25 + 88);
        v35 = *(_DWORD *)(v25 + 96);
        if ( !(unsigned int)CMenuBand::_CallCB((CMenuBand *)((char *)this - 120), 0x38u, (__int64)&v34, (__int64)&v35) )
        {
          v26 = *v23;
          v27 = v35;
          *((_DWORD *)v26 + 22) = v34;
          *((_DWORD *)v26 + 24) = v27;
        }
        v28 = (CMenuToolbarBase *)*((_QWORD *)this + 10);
        if ( v28 )
          CMenuToolbarBase::SetMenuBandMetrics(v28, *v23);
        v29 = (CMenuToolbarBase *)*((_QWORD *)this + 11);
        if ( v29 )
          CMenuToolbarBase::SetMenuBandMetrics(v29, *v23);
        CMenuBand::_CallCB((CMenuBand *)((char *)this - 120), 0x10u, a4, a5);
        v30 = (HWND)*((_QWORD *)this + 7);
        *((_DWORD *)this + 54) |= 0x80000u;
        GetClientRect(v30, &Rect);
        CMenuBand::ResizeMenuBar((CMenuBand *)((char *)this - 120));
        GetClientRect(*((HWND *)this + 7), &rc2);
        if ( EqualRect(&Rect, &rc2) && (*((_BYTE *)this + 218) & 1) != 0 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 168LL))(*((_QWORD *)this + 12));
      }
    }
    v31 = *((_QWORD *)this + 10);
    if ( v31 )
      v6 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v31 + 24LL))(
             v31,
             a2,
             a3,
             a4,
             a5,
             a6);
    v32 = *((_QWORD *)this + 11);
    if ( v32 )
      v6 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v32 + 24LL))(
             v32,
             a2,
             a3,
             a4,
             a5,
             a6);
    --*(_DWORD *)(*((_QWORD *)this + 19) + 76LL);
  }
  else
  {
    v12 = *((_QWORD *)this + 10);
    if ( v12 )
    {
      v13 = *(__int64 (__fastcall **)(CMenuStaticToolbar *__hidden, HWND))(*(_QWORD *)v12 + 32LL);
      if ( !(v13 == CMenuStaticToolbar::IsWindowOwner
           ? CMenuStaticToolbar::IsWindowOwner(*((CMenuStaticToolbar **)this + 10), a2)
           : (unsigned int)v13(*((CMenuStaticToolbar **)this + 10), a2)) )
      {
        v15 = (CMenuStaticToolbar *)*((_QWORD *)this + 10);
        v16 = *(__int64 (__fastcall **)(CMenuStaticToolbar *__hidden, HWND, unsigned int, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v15 + 24LL);
        if ( v16 == CMenuStaticToolbar::OnWinEvent )
          v17 = CMenuStaticToolbar::OnWinEvent(v15, a2, a3, a4, a5, a6);
        else
          v17 = v16(v15, a2, a3, a4, a5, a6);
        v6 = v17;
      }
    }
    v18 = *((_QWORD *)this + 11);
    if ( v18 && !(*(unsigned int (__fastcall **)(_QWORD, HWND))(*(_QWORD *)v18 + 32LL))(*((_QWORD *)this + 11), a2) )
      v6 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(**((_QWORD **)this + 11)
                                                                                                 + 24LL))(
             *((_QWORD *)this + 11),
             a2,
             a3,
             a4,
             a5,
             a6);
  }
  CToolBand::Release(v33);
  return v6;
}

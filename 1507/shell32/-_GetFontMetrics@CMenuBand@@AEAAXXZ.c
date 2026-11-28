/*
 * XREFs of ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18005D89C
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18005D960 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 * Callees:
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18005DB24 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180060BBC (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CMenuBand::_GetFontMetrics(CMenuBand *this, unsigned __int64 a2)
{
  CMenuBandMetrics *v3; // rcx
  __int64 v4; // rax
  HWND v5; // rdx
  __int64 v6; // rcx
  _DWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // edx
  char *v10; // rsi
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  int v12; // [rsp+58h] [rbp-20h] BYREF
  int v13; // [rsp+5Ch] [rbp-1Ch] BYREF

  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 35) )
    {
      v7 = DirectUI::HAllocAndZero((DirectUI *)0x78, a2);
      if ( v7 )
      {
        v7[29] = 1;
        *(_QWORD *)v7 = &CMenuBandMetrics::`vftable';
      }
      *((_QWORD *)this + 35) = v7;
    }
    v3 = (CMenuBandMetrics *)*((_QWORD *)this + 35);
    if ( v3 )
    {
      v4 = *((_QWORD *)this + 27);
      if ( v4 )
      {
        v5 = *(HWND *)(v4 + 16);
        if ( v5 )
        {
          CMenuBandMetrics::Init(v3, v5);
          v6 = *((_QWORD *)this + 35);
          v12 = *(_DWORD *)(v6 + 88);
          v13 = *(_DWORD *)(v6 + 96);
          if ( !CMenuBand::_CallCB(this, 0x38u, (unsigned __int64)&v12, (__int64)&v13) )
          {
            v8 = *((_QWORD *)this + 35);
            v9 = v13;
            *(_DWORD *)(v8 + 88) = v12;
            *(_DWORD *)(v8 + 96) = v9;
          }
        }
      }
    }
  }
  else
  {
    v10 = (char *)this + 280;
    if ( !*((_QWORD *)this + 35)
      && (int)IUnknown_QueryServiceExec(*((_QWORD *)this + 1), &SID_SMenuBandTop, &CLSID_MenuBand, 1LL, 0, 0LL, &pvarg) >= 0 )
    {
      if ( pvarg.vt == 13 && pvarg.llVal )
        (**(void (__fastcall ***)(LONGLONG, __int64 *, char *))pvarg.llVal)(pvarg.llVal, &qword_1806B0380, v10);
      VariantClear(&pvarg);
    }
  }
}

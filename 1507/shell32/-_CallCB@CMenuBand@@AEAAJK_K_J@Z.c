/*
 * XREFs of ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18005DB24
 * Callers:
 *     ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18005D89C (-_GetFontMetrics@CMenuBand@@AEAAXXZ.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18005D960 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ @ 0x18005DEB4 (-_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ.c)
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18005E010 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18005E340 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005E500 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x18005E7D0 (--1CMenuBand@@EEAA@XZ.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18053A7B0 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18053C304 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CMenuBand::_CallCB(CMenuBand *this, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rsi
  unsigned int v9; // esi
  int v11; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v12[4]; // [rsp+34h] [rbp-35h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h]
  __int64 v14; // [rsp+40h] [rbp-29h]
  int v15; // [rsp+4Ch] [rbp-1Dh]
  int v16; // [rsp+50h] [rbp-19h]
  char *v17; // [rsp+58h] [rbp-11h]
  LPVOID pv[2]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v19[2]; // [rsp+70h] [rbp+7h] BYREF

  if ( !*((_QWORD *)this + 36) )
    return 1LL;
  v11 = 0;
  memset_0(v12, 0, 0x4CuLL);
  v8 = *((_QWORD *)this + 26);
  v17 = (char *)this + 112;
  v15 = *((_DWORD *)this + 60);
  v16 = *((_DWORD *)this + 61);
  v14 = *((_QWORD *)this + 9);
  v13 = *((_QWORD *)this + 31);
  v19[1] = *((_QWORD *)this + 41);
  if ( v8 )
    (*(void (__fastcall **)(__int64, LPVOID *, GUID *, _QWORD *))(*(_QWORD *)v8 + 208LL))(
      v8,
      pv,
      &GUID_000214e6_0000_0000_c000_000000000046,
      v19);
  v9 = (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD, __int64, __int64))(**((_QWORD **)this + 36) + 24LL))(
         *((_QWORD *)this + 36),
         &v11,
         a2,
         a3,
         a4);
  CoTaskMemFree(pv[0]);
  if ( v19[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 16LL))(v19[0]);
  return v9;
}

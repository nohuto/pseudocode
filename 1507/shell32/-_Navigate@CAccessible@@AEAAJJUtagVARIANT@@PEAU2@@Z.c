/*
 * XREFs of ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x180543F4C
 * Callers:
 *     ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z @ 0x180544BF0 (-accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x180543C30 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x180543CCC (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x180543DB8 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 *     ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180545930 (-get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

int __fastcall CAccessible::_Navigate(CAccessible *this, int a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  __int64 v4; // rsi
  HRESULT Service; // r14d
  int v9; // esi
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  int v14; // esi
  int v15; // esi
  int VariantFromChildIndex; // esi
  int v17; // r15d
  struct IDispatch **v18; // r12
  HWND *v19; // rdi
  HWND v20; // rcx
  int ButtonCmd; // eax
  HWND *v22; // rdi
  int v23; // eax
  LONG lVal; // edx
  _QWORD *v25; // rsi
  HWND v26; // rcx
  __int64 v27; // rbx
  IRecordInfo *pRecInfo; // xmm1_8
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  struct CMenuToolbarBase *v31; // [rsp+48h] [rbp-B8h] BYREF
  struct tagVARIANT v32; // [rsp+50h] [rbp-B0h] BYREF
  struct IDispatch **p_pdispVal; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  VARIANTARG pvarg; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v37[4]; // [rsp+A0h] [rbp-60h] BYREF
  struct tagVARIANT v38; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v39[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v40[4]; // [rsp+D4h] [rbp-2Ch] BYREF
  BOOL v41; // [rsp+D8h] [rbp-28h] BYREF
  int lParam; // [rsp+E0h] [rbp-20h] BYREF
  int lParam_4; // [rsp+E4h] [rbp-1Ch] BYREF
  char v44; // [rsp+F0h] [rbp-10h]
  char v45; // [rsp+F1h] [rbp-Fh]

  v4 = a2;
  Service = 1;
  memset_0(&lParam_4, 0, 0x2CuLL);
  lParam = 48;
  v30 = 0;
  a4->vt = 9;
  a4->llVal = 0LL;
  p_pdispVal = &a4->pdispVal;
  CAccessible::_GetChildFromVariant(this, a3, 0LL, &v30);
  (*(void (__fastcall **)(_QWORD, _DWORD *, _BYTE *, _BYTE *, BOOL *))(**((_QWORD **)this + 11) + 56LL))(
    *((_QWORD *)this + 11),
    v37,
    v40,
    v39,
    &v41);
  if ( !v37[0] && (unsigned int)(v4 - 1) <= 3 )
    LODWORD(v4) = dword_1806B05B8[v4 - 1];
  v9 = v4 - 1;
  if ( !v9 )
  {
LABEL_23:
    v17 = v30;
    v18 = p_pdispVal;
    do
    {
      VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, 0LL, --v17, &v38);
      if ( VariantFromChildIndex >= 0 )
      {
        VariantFromChildIndex = CAccessible::_GetChildFromVariant(this, &v38, &v31, &v30);
        if ( VariantFromChildIndex >= 0 )
        {
          if ( !v30 )
          {
            VariantFromChildIndex = 1;
            if ( (*(int (__fastcall **)(_QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 11) + 48LL))(
                   *((_QWORD *)this + 11),
                   &GUID_00000000_0000_0000_c000_000000000046,
                   &punk) >= 0 )
            {
              if ( IUnknown_QueryService(
                     punk,
                     (const GUID *const)&SID_SMenuBandParent,
                     &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
                     &ppvOut) >= 0 )
              {
                memset(&v38, 0, sizeof(v38));
                if ( (*(int (__fastcall **)(void *, GUID *, __int64, _QWORD, _QWORD, struct tagVARIANT *))(*(_QWORD *)ppvOut + 32LL))(
                       ppvOut,
                       &CLSID_MenuBand,
                       10LL,
                       0LL,
                       0LL,
                       &v38) >= 0
                  && !v38.iVal
                  && IUnknown_QueryService(
                       punk,
                       (const GUID *const)&SID_SMenuBandParent,
                       &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                       (void **)&p_pdispVal) >= 0 )
                {
                  memset(&pvarg.decVal.Hi32, 0, 20);
                  *(_DWORD *)&pvarg.vt = 3;
                  VariantFromChildIndex = ((__int64 (__fastcall *)(struct IDispatch **, VARIANTARG *))(*p_pdispVal)[18].lpVtbl)(
                                            p_pdispVal,
                                            &pvarg);
                  if ( VariantFromChildIndex >= 0 )
                  {
                    v32 = pvarg;
                    VariantFromChildIndex = ((__int64 (__fastcall *)(struct IDispatch **, struct tagVARIANT *, struct IDispatch **))(*p_pdispVal)[9].lpVtbl)(
                                              p_pdispVal,
                                              &v32,
                                              v18);
                  }
                  VariantClear(&pvarg);
                  ((void (__fastcall *)(struct IDispatch **))(*p_pdispVal)[2].lpVtbl)(p_pdispVal);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
          }
          v19 = (HWND *)v31;
          lParam_4 = 12;
          v20 = (HWND)*((_QWORD *)v31 + 2);
          if ( v20 )
          {
            ButtonCmd = GetButtonCmd(v20, v30);
            SendMessageW(v19[2], 0x43Fu, ButtonCmd, (LPARAM)&lParam);
          }
          else
          {
            VariantFromChildIndex = -2147467259;
          }
          (*((void (__fastcall **)(HWND *))*v19 + 2))(v19);
          if ( (v44 & 8) == 0 && (v45 & 1) == 0 )
            break;
        }
      }
    }
    while ( VariantFromChildIndex >= 0 );
LABEL_64:
    if ( VariantFromChildIndex < 0 || VariantFromChildIndex == 1 )
      return VariantFromChildIndex;
    return CAccessible::_GetAccessibleItem((struct IMenuBand **)this, v17, v18);
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_42:
    v17 = v30;
    do
    {
      VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, 0LL, ++v17, &v32);
      if ( VariantFromChildIndex >= 0 )
      {
        VariantFromChildIndex = CAccessible::_GetChildFromVariant(this, &v32, (struct CMenuToolbarBase **)&ppvOut, &v30);
        if ( VariantFromChildIndex >= 0 )
        {
          v22 = (HWND *)ppvOut;
          if ( *((_QWORD *)ppvOut + 2) )
          {
            lParam_4 = 12;
            v23 = GetButtonCmd(*((HWND *)ppvOut + 2), v30);
            SendMessageW(v22[2], 0x43Fu, v23, (LPARAM)&lParam);
          }
          else
          {
            VariantFromChildIndex = -2147467259;
          }
          (*((void (__fastcall **)(HWND *))*v22 + 2))(v22);
          if ( (v44 & 8) == 0 && (v45 & 1) == 0 )
            break;
        }
      }
    }
    while ( VariantFromChildIndex >= 0 );
    v18 = p_pdispVal;
    goto LABEL_64;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    a4->vt = 9;
    return CAccessible::get_accParent(this, &a4->pdispVal);
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 1 )
            return -2147024809;
          if ( (*((_DWORD *)this + 32) & 0xE) == 8 )
            goto LABEL_14;
          v17 = -1;
        }
        else
        {
          if ( (*((_DWORD *)this + 32) & 0xE) == 8 )
          {
LABEL_14:
            a4->vt = 0;
            a4->llVal = 0LL;
            return 1;
          }
          v17 = 0;
        }
        v18 = p_pdispVal;
        return CAccessible::_GetAccessibleItem((struct IMenuBand **)this, v17, v18);
      }
      memset(&pvarg, 0, sizeof(pvarg));
      if ( (*((_DWORD *)this + 32) & 0xE) == 4
        && (int)IUnknown_QueryServiceExec(
                  *((_QWORD *)this + 11),
                  &SID_SMenuBandParent,
                  &CLSID_MenuBand,
                  10LL,
                  0,
                  0LL,
                  &pvarg) >= 0
        && pvarg.iVal == -1 )
      {
        return 1;
      }
      goto LABEL_23;
    }
    memset(&pvarg, 0, sizeof(pvarg));
    if ( (*((_DWORD *)this + 32) & 0xE) == 4
      && (int)IUnknown_QueryServiceExec(
                *((_QWORD *)this + 11),
                &SID_SMenuBandParent,
                &CLSID_MenuBand,
                10LL,
                0,
                0LL,
                &pvarg) >= 0
      && pvarg.iVal == -1 )
    {
      return 1;
    }
    goto LABEL_42;
  }
  lVal = a3->lVal;
  if ( lVal >= 0 )
    v25 = (_QWORD *)*((_QWORD *)this + 9);
  else
    v25 = (_QWORD *)*((_QWORD *)this + 10);
  v26 = (HWND)v25[2];
  if ( !v26 )
    return -2147467259;
  v27 = (unsigned int)GetButtonCmd(v26, (lVal & 0x7FFFFFFFu) - 1);
  if ( ((*(__int64 (__fastcall **)(_QWORD *, __int64))(*v25 + 120LL))(v25, v27) & 8) != 0 )
  {
    Service = (*(__int64 (__fastcall **)(_QWORD, struct tagVARIANT *, GUID *, struct IDispatch ***))(**((_QWORD **)this + 11) + 72LL))(
                *((_QWORD *)this + 11),
                a3,
                &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                &p_pdispVal);
    if ( Service >= 0 )
    {
      Service = IUnknown_QueryService(
                  (IUnknown *)p_pdispVal,
                  (const GUID *const)&SID_SMenuBandChild,
                  &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                  (void **)&punk);
      if ( Service >= 0 )
      {
        pRecInfo = a3->pRecInfo;
        *(_OWORD *)&v38.vt = *(_OWORD *)&a3->vt;
        v38.pRecInfo = pRecInfo;
        Service = ((__int64 (__fastcall *)(IUnknown *, __int64, struct tagVARIANT *, struct tagVARIANT *))punk->lpVtbl[7].Release)(
                    punk,
                    7LL,
                    &v38,
                    a4);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ((void (__fastcall *)(struct IDispatch **))(*p_pdispVal)[2].lpVtbl)(p_pdispVal);
    }
  }
  return Service;
}

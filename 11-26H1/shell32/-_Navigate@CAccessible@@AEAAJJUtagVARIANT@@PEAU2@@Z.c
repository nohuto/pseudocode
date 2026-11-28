/*
 * XREFs of ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x1805625C0
 * Callers:
 *     ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z @ 0x180563250 (-accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x180562270 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x18056238C (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x180562450 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 *     ?get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180563F30 (-get_accParent@CAccessible@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CAccessible::_Navigate(CAccessible *this, int a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  __int64 v4; // rbx
  $4788C65E8BCF85560A40CBE38C5D21EC *p_llVal; // r12
  __int64 v9; // rcx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int VariantFromChildIndex; // edi
  int v18; // esi
  char v19; // al
  int v20; // r13d
  __int64 v21; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  HWND *v23; // r15
  HWND v24; // rcx
  int ButtonCmd; // eax
  char v26; // al
  HWND *v27; // r15
  int v28; // eax
  _QWORD *v29; // rsi
  HWND v30; // rcx
  HRESULT Service; // ebx
  unsigned int v32; // eax
  __int64 v33; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  struct IUnknownVtbl *v35; // rax
  int v37; // [rsp+40h] [rbp-C0h] BYREF
  struct CMenuToolbarBase *v38; // [rsp+48h] [rbp-B8h] BYREF
  VARIANTARG v39; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *v40; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  VARIANTARG pvarg; // [rsp+88h] [rbp-78h] BYREF
  int v44; // [rsp+A0h] [rbp-60h] BYREF
  int v45; // [rsp+A4h] [rbp-5Ch] BYREF
  int v46; // [rsp+A8h] [rbp-58h] BYREF
  int v47; // [rsp+ACh] [rbp-54h] BYREF
  __int128 v48; // [rsp+B0h] [rbp-50h] BYREF
  IRecordInfo *v49; // [rsp+C0h] [rbp-40h]
  LPARAM lParam[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v51; // [rsp+E0h] [rbp-20h]
  __int128 v52; // [rsp+F0h] [rbp-10h]

  v4 = a2;
  v37 = 0;
  LODWORD(v40) = 0;
  p_llVal = ($4788C65E8BCF85560A40CBE38C5D21EC *)&a4->llVal;
  *(_OWORD *)lParam = 0LL;
  LODWORD(lParam[0]) = 48;
  a4->vt = 9;
  a4->llVal = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  CAccessible::_GetChildFromVariant(this, a3, 0LL, (int *)&v40);
  v9 = *((_QWORD *)this + 11);
  v44 = 0;
  v47 = 0;
  v46 = 0;
  v45 = 0;
  if ( (*(int (__fastcall **)(__int64, int *, int *, int *, int *))(*(_QWORD *)v9 + 56LL))(v9, &v44, &v47, &v46, &v45) >= 0
    && !v44
    && (unsigned int)(v4 - 1) <= 3 )
  {
    LODWORD(v4) = dword_180684018[v4 - 1];
  }
  v10 = v4 - 1;
  if ( !v10 )
    goto LABEL_23;
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_43;
  v12 = v11 - 1;
  if ( !v12 )
  {
    a4->vt = 9;
    return CAccessible::get_accParent(this, (struct IDispatch **)p_llVal);
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 != 1 )
            return -2147024809;
          if ( (*((_DWORD *)this + 32) & 0xE) == 8 )
            goto LABEL_15;
          v18 = -1;
        }
        else
        {
          if ( (*((_DWORD *)this + 32) & 0xE) == 8 )
          {
LABEL_15:
            a4->vt = 0;
            p_llVal->llVal = 0LL;
            return 1;
          }
          v18 = 0;
        }
        return CAccessible::_GetAccessibleItem(this, v18, (struct IDispatch **)p_llVal);
      }
      v19 = *((_DWORD *)this + 32) & 0xE;
      memset(&pvarg, 0, sizeof(pvarg));
      if ( v19 == 4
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
LABEL_23:
      v18 = (int)v40;
      VariantFromChildIndex = 0;
      while ( VariantFromChildIndex >= 0 )
      {
        --v18;
        memset(&pvarg, 0, sizeof(pvarg));
        VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, 0LL, v18, &pvarg);
        if ( VariantFromChildIndex >= 0 )
        {
          v38 = 0LL;
          VariantFromChildIndex = CAccessible::_GetChildFromVariant(this, &pvarg, &v38, &v37);
          if ( VariantFromChildIndex >= 0 )
          {
            v20 = v37;
            if ( !v37 )
            {
              v21 = *((_QWORD *)this + 11);
              punk = 0LL;
              VariantFromChildIndex = 1;
              if ( (*(int (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v21 + 48LL))(
                     v21,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     &punk) >= 0 )
              {
                ppvOut = 0LL;
                if ( IUnknown_QueryService(
                       punk,
                       (const GUID *const)&SID_SMenuBandParent,
                       &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
                       &ppvOut) >= 0 )
                {
                  v49 = 0LL;
                  v48 = 0LL;
                  if ( (*(int (__fastcall **)(void *, GUID *, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)ppvOut
                                                                                                 + 32LL))(
                         ppvOut,
                         &CLSID_MenuBand,
                         (unsigned int)(v20 + 10),
                         0LL,
                         0LL,
                         &v48) >= 0
                    && !WORD4(v48) )
                  {
                    v40 = 0LL;
                    if ( IUnknown_QueryService(
                           punk,
                           (const GUID *const)&SID_SMenuBandParent,
                           &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                           (void **)&v40) >= 0 )
                    {
                      *(_DWORD *)&pvarg.vt = 3;
                      memset(&pvarg.decVal.Hi32, 0, 20);
                      VariantFromChildIndex = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *))v40->lpVtbl[6].QueryInterface)(
                                                v40,
                                                &pvarg);
                      if ( VariantFromChildIndex >= 0 )
                      {
                        lpVtbl = v40->lpVtbl;
                        v39 = pvarg;
                        VariantFromChildIndex = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, $4788C65E8BCF85560A40CBE38C5D21EC *))lpVtbl[3].QueryInterface)(
                                                  v40,
                                                  &v39,
                                                  p_llVal);
                      }
                      VariantClear(&pvarg);
                      ((void (__fastcall *)(IUnknown *))v40->lpVtbl->Release)(v40);
                    }
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                }
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              }
            }
            v23 = (HWND *)v38;
            HIDWORD(lParam[0]) = 12;
            v24 = (HWND)*((_QWORD *)v38 + 2);
            if ( v24 )
            {
              ButtonCmd = GetButtonCmd(v24, v20);
              SendMessageW(v23[2], 0x43Fu, ButtonCmd, (LPARAM)lParam);
            }
            else
            {
              VariantFromChildIndex = -2147467259;
            }
            (*((void (__fastcall **)(HWND *))*v23 + 2))(v23);
            if ( (v51 & 8) == 0 && (BYTE1(v51) & 1) == 0 )
              goto LABEL_65;
          }
        }
      }
      return VariantFromChildIndex;
    }
    v26 = *((_DWORD *)this + 32) & 0xE;
    memset(&pvarg, 0, sizeof(pvarg));
    if ( v26 == 4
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
LABEL_43:
    v18 = (int)v40;
    VariantFromChildIndex = 0;
    while ( VariantFromChildIndex >= 0 )
    {
      ++v18;
      memset(&pvarg, 0, sizeof(pvarg));
      VariantFromChildIndex = CAccessible::_GetVariantFromChildIndex(this, 0LL, v18, &pvarg);
      if ( VariantFromChildIndex >= 0 )
      {
        ppvOut = 0LL;
        VariantFromChildIndex = CAccessible::_GetChildFromVariant(
                                  this,
                                  &pvarg,
                                  (struct CMenuToolbarBase **)&ppvOut,
                                  &v37);
        if ( VariantFromChildIndex >= 0 )
        {
          v27 = (HWND *)ppvOut;
          if ( *((_QWORD *)ppvOut + 2) )
          {
            HIDWORD(lParam[0]) = 12;
            v28 = GetButtonCmd(*((HWND *)ppvOut + 2), v37);
            SendMessageW(v27[2], 0x43Fu, v28, (LPARAM)lParam);
          }
          else
          {
            VariantFromChildIndex = -2147467259;
          }
          (*((void (__fastcall **)(HWND *))*v27 + 2))(v27);
          if ( (v51 & 8) == 0 && (BYTE1(v51) & 1) == 0 )
          {
LABEL_65:
            if ( VariantFromChildIndex < 0 || VariantFromChildIndex == 1 )
              return VariantFromChildIndex;
            return CAccessible::_GetAccessibleItem(this, v18, (struct IDispatch **)p_llVal);
          }
        }
      }
    }
    return VariantFromChildIndex;
  }
  v29 = *(_QWORD **)((char *)this + ((a3->lVal >> 31) & 8) + 72);
  v30 = (HWND)v29[2];
  if ( !v30 )
    return -2147467259;
  Service = 1;
  v32 = GetButtonCmd(v30, (a3->lVal & 0x7FFFFFFFu) - 1);
  if ( ((*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v29 + 120LL))(v29, v32) & 8) != 0 )
  {
    v33 = *((_QWORD *)this + 11);
    v40 = 0LL;
    Service = (*(__int64 (__fastcall **)(__int64, struct tagVARIANT *, GUID *, IUnknown **))(*(_QWORD *)v33 + 72LL))(
                v33,
                a3,
                &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                &v40);
    if ( Service >= 0 )
    {
      punk = 0LL;
      Service = IUnknown_QueryService(
                  v40,
                  (const GUID *const)&SID_SMenuBandChild,
                  &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                  (void **)&punk);
      if ( Service >= 0 )
      {
        pRecInfo = a3->pRecInfo;
        v48 = *(_OWORD *)&a3->vt;
        v35 = punk->lpVtbl;
        v49 = pRecInfo;
        Service = ((__int64 (__fastcall *)(IUnknown *, __int64, __int128 *, struct tagVARIANT *))v35[7].Release)(
                    punk,
                    7LL,
                    &v48,
                    a4);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ((void (__fastcall *)(IUnknown *))v40->lpVtbl->Release)(v40);
    }
  }
  return Service;
}

/*
 * XREFs of ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x18032BE98
 * Callers:
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x18032ADE0 (-UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x18032C7D8 (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetUnaliasedItem @ 0x180047F50 (GetUnaliasedItem.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x180329E9C (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z @ 0x18032C6D4 (-_UpdateDisplayPathFlag@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@@Z.c)
 */

__int64 __fastcall CProgressDialog::_GetLocationDisplayInfo(
        __int64 a1,
        struct IUnknown *a2,
        unsigned int a3,
        LOCATIONDISPLAYINFO **a4)
{
  _QWORD *v6; // rdx
  int v8; // r13d
  int v9; // eax
  LOCATIONDISPLAYINFO *v10; // rax
  LOCATIONDISPLAYINFO *v11; // r14
  int v12; // esi
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  IUnknown **ppunk; // [rsp+20h] [rbp-30h]
  struct IUnknown *v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v22[8]; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v6 = 0LL;
  ppunk = 0LL;
  v8 = 1;
  if ( a3 == 1 )
  {
    v8 = *(_DWORD *)(a1 + 188);
    v6 = (_QWORD *)(a1 + 272);
    ppunk = (IUnknown **)(a1 + 272);
LABEL_5:
    if ( a3 == 3 )
      goto LABEL_8;
    goto LABEL_6;
  }
  if ( a3 != 2 )
    goto LABEL_5;
  v8 = *(_DWORD *)(a1 + 192);
  v6 = (_QWORD *)(a1 + 280);
  ppunk = (IUnknown **)(a1 + 280);
LABEL_6:
  if ( *v6 )
  {
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64, _BYTE *, IUnknown **))a2->lpVtbl[2].AddRef)(
           a2,
           *v6,
           0x10000000LL,
           v22,
           ppunk);
    goto LABEL_9;
  }
LABEL_8:
  v9 = -2147467259;
LABEL_9:
  if ( !v9 )
    return 1;
  v10 = (LOCATIONDISPLAYINFO *)DirectUI::HAllocAndZero((DirectUI *)0x10);
  v11 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = 0LL;
    *((_QWORD *)v10 + 1) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, LOCATIONDISPLAYINFO *))a2->lpVtbl[1].Release)(
            a2,
            2148007937LL,
            v11);
    if ( v12 >= 0 )
    {
      if ( a3 != 3 && !v8 )
      {
        CProgressDialog::_UpdateDisplayPathFlag(a1, a2, a3);
        if ( !(a3 == 1 ? *(_DWORD *)(a1 + 188) : *(_DWORD *)(a1 + 192)) )
        {
          lpVtbl = a2->lpVtbl;
          v21 = 0LL;
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                 a2,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &v21) < 0
            || (*(int (__fastcall **)(__int64, const PROPERTYKEY *, struct IUnknown **))(*(_QWORD *)v21 + 160LL))(
                 v21,
                 &PKEY_Volume_IsRoot,
                 &v20) < 0
            || !(_DWORD)v20 )
          {
            v20 = 0LL;
            if ( (int)GetUnaliasedItem(
                        (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2,
                        v15,
                        v16,
                        (__int64 *)&v20) < 0 )
              ATL::AtlComPtrAssign(&v20, a2);
            v12 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, char *))v20->lpVtbl[1].Release)(
                    v20,
                    2147794944LL,
                    (char *)v11 + 8);
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v20);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
        }
      }
      if ( v12 >= 0 )
      {
        *a4 = v11;
        v11 = 0LL;
        if ( a3 == 3 )
          return (unsigned int)v12;
        IUnknown_Set(ppunk, a2);
      }
    }
    if ( v11 )
      LOCATIONDISPLAYINFO::`scalar deleting destructor'(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}

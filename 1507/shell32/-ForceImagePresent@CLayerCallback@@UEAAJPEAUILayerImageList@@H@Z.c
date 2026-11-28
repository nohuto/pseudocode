/*
 * XREFs of ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x1800ED520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLayerCallback::ForceImagePresent(CIconCache **this, struct ILayerImageList *a2, unsigned int a3)
{
  __int64 v3; // rax
  unsigned int v5; // esi
  unsigned int v8; // r12d
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _RTL_CRITICAL_SECTION *v15; // rax
  __int64 v17; // rax
  unsigned int StockImageIndex; // ebp
  __int64 v19; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+28h] [rbp-50h] BYREF

  v3 = *(_QWORD *)a2;
  v19 = 0LL;
  v5 = -1;
  v8 = -1;
  v9 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, GUID *, __int64 *))(v3 + 32))(
         a2,
         0LL,
         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v19);
  if ( v9 >= 0 )
  {
    if ( *(int *)Global_WindowsStorage_ccIcon() <= 16 )
      v9 = -2147467259;
    else
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 296LL))(v19, a3, 0LL);
    if ( v9 < 0 )
    {
      v17 = *(_QWORD *)a2;
      v20 = 0LL;
      v9 = (*(__int64 (__fastcall **)(struct ILayerImageList *, __int64, GUID *, __int64 *))(v17 + 32))(
             a2,
             1LL,
             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             &v20);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 296LL))(v20, a3, 0LL);
        if ( v9 >= 0 )
        {
          StockImageIndex = Shell_GetStockImageIndex(SIID_DEVICECELLPHONE|SIID_PRINTER);
          if ( StockImageIndex == -1 )
          {
            v9 = -2147467259;
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 296LL))(
                   v19,
                   StockImageIndex,
                   0LL);
            if ( v9 >= 0 )
            {
              v5 = StockImageIndex;
              v8 = a3;
            }
          }
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v20);
    }
    else
    {
      v5 = a3;
    }
    if ( v9 < 0 )
    {
      if ( v19 )
      {
        v5 = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
        if ( v5 == -1 )
        {
          v9 = -2147467259;
          goto LABEL_10;
        }
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 296LL))(v19, v5, 0LL);
        if ( v9 < 0 )
          goto LABEL_10;
      }
      if ( v9 < 0 )
        goto LABEL_10;
    }
    v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11, v10);
    EnterCriticalSection(v12);
    if ( this[2] == g_pIconCache )
      v9 = (*(__int64 (__fastcall **)(struct ILayerImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 40LL))(
             a2,
             a3,
             v5,
             v8);
    else
      v9 = -2147467259;
    v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v14, v13);
    LeaveCriticalSection(v15);
  }
LABEL_10:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
  return (unsigned int)v9;
}

/*
 * XREFs of ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180078604
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180077CD0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?CancelInform@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@@Z @ 0x180096E60 (-CancelInform@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@@Z.c)
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x1800B91E0 (DSA_GetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall CBrowserProgressAggregator::_UpdateInfoBars(__int64 a1, HDSA *a2, HDPA *a3)
{
  HRESULT result; // eax
  signed int v6; // ebx
  int v7; // ebp
  int v8; // edi
  int v9; // ebp
  int v10; // r14d
  __int64 (__fastcall *v11)(CInfoBarHostModuleInner *__hidden, const struct _GUID *); // rsi
  int v12; // eax
  PVOID v13; // rsi
  int v14; // edi
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID pitem; // [rsp+28h] [rbp-40h] BYREF

  result = IUnknown_QueryService(
             *(IUnknown **)(a1 + 136),
             &IID_IInfoBarHost,
             &GUID_e38fe0f3_3db0_47ee_a314_25cf7f4bf521,
             &ppvOut);
  if ( result >= 0 )
  {
    v6 = 0;
    if ( *a2 )
      v7 = *(_DWORD *)*a2;
    else
      v7 = 0;
    v8 = 0;
    do
    {
      if ( v8 >= v7 )
        break;
      v6 = -2147467259;
      if ( DSA_GetItem(*a2, 0, &pitem) )
      {
        v11 = *(__int64 (__fastcall **)(CInfoBarHostModuleInner *__hidden, const struct _GUID *))(*(_QWORD *)ppvOut
                                                                                                + 32LL);
        v12 = v11 == CInfoBarHostModuleInner::CancelInform
            ? CInfoBarHostModuleInner::CancelInform((CInfoBarHostModuleInner *)ppvOut, &pitem)
            : v11((CInfoBarHostModuleInner *)ppvOut, &pitem);
        v6 = v12;
        if ( v12 >= 0 )
          v6 = !g_pfn_DSA_DeleteItem(*a2, 0) ? 0x80004005 : 0;
      }
      ++v8;
    }
    while ( v6 >= 0 );
    if ( *a3 )
      v9 = *(_DWORD *)*a3;
    else
      v9 = 0;
    v10 = 0;
    if ( v6 >= 0 )
    {
      do
      {
        if ( v10 >= v9 )
          break;
        v13 = g_pfn_DPA_DeletePtr(*a3, 0);
        v14 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v13);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v13 + 16LL))(v13);
        ++v10;
      }
      while ( v14 >= 0 );
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}

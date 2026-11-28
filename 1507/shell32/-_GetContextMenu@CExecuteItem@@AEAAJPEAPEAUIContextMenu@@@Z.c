/*
 * XREFs of ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x180012F0C
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180012FCC (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800B9F48 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExecuteItem::_GetContextMenu(CExecuteItem *this, IUnknown **a2)
{
  HRESULT v4; // ebx
  __int64 v6; // rdi
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  __int64 v10; // [rsp+48h] [rbp-8h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 21) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    v4 = BindCtx_CreateWithObjectParam(L"HeterogeneousContextMenu", 0LL);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, const GUID *, GUID *, IUnknown **))(**((_QWORD **)this + 21)
                                                                                         + 24LL))(
             *((_QWORD *)this + 21),
             v10,
             &BHID_SFUIObject,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a2);
      if ( v4 >= 0 )
      {
        if ( *((_QWORD *)this + 23) )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&ppvOut);
          v4 = IUnknown_QueryService(
                 *a2,
                 (const GUID *const)&SID_CtxQueryAssociations,
                 &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                 &ppvOut);
          if ( v4 < 0 )
            goto LABEL_14;
          v7 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
          v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 23))(
                 *((_QWORD *)this + 23),
                 &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                 &v7);
          if ( v4 >= 0 )
          {
            v9 = 0LL;
            v6 = v7;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
            v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v9);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v9);
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
          if ( v4 < 0 )
LABEL_14:
            SafeRelease<IShellFolder3>(a2);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&ppvOut);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}

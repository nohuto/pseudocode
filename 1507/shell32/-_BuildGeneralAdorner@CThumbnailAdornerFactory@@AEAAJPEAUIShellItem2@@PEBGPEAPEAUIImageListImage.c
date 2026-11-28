/*
 * XREFs of ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18004B3C0
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18004B210 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004B7B0 (-QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800AFF44 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x1800B00F0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?CreateInstance@CDropShadowAdorner@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EC4A0 (-CreateInstance@CDropShadowAdorner@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::_BuildGeneralAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        const unsigned __int16 *a3,
        struct IImageListImageDecorator **a4)
{
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rdi
  CAdornerBase *v12; // rbx
  __int64 (__fastcall *v13)(CAdornerBase *__hidden, const struct _GUID *, void **); // rdi
  struct IShellItem2Vtbl *lpVtbl; // rax
  __int64 (__fastcall *v17)(const struct _GUID *, void **); // rbx
  int Instance; // eax
  unsigned int v19; // [rsp+30h] [rbp-58h] BYREF
  BOOL v20[2]; // [rsp+38h] [rbp-50h] BYREF

  v8 = _LookupFileClassInt(a3, 4);
  v9 = 1;
  if ( v8 )
  {
    v10 = (unsigned int)(v8 - 1);
    v19 = v10;
  }
  else
  {
    lpVtbl = a2->lpVtbl;
    *(_QWORD *)v20 = 0LL;
    v19 = 1;
    if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, BOOL *))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           v20) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, const wchar_t *, unsigned int *))(**(_QWORD **)v20 + 32LL))(
        *(_QWORD *)v20,
        17760256LL,
        L"Treatment",
        &v19);
      _SetFileClassInt(a3, 4, v19 + 1);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v20);
    v10 = v19;
  }
  if ( (unsigned int)v10 >= 4 )
    return (unsigned int)-2147418113;
  v11 = 8 * v10;
  if ( !*((_QWORD *)this + v10 + 1) )
  {
    v17 = (__int64 (__fastcall *)(const struct _GUID *, void **))funcs_18004B559[v10];
    if ( v17 )
    {
      if ( v17 == CDropShadowAdorner::CreateInstance )
        Instance = CDropShadowAdorner::CreateInstance(
                     &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3,
                     (void **)((char *)this + v11 + 8));
      else
        Instance = v17(&GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (void **)((char *)this + v11 + 8));
      v9 = Instance;
      if ( Instance < 0 )
        return v9;
      v10 = v19;
    }
  }
  v12 = (CAdornerBase *)*((_QWORD *)this + v10 + 1);
  if ( v12 )
  {
    v13 = **(__int64 (__fastcall ***)(CAdornerBase *__hidden, const struct _GUID *, void **))v12;
    if ( v13 == CAdornerBase::QueryInterface )
      return (unsigned int)CAdornerBase::QueryInterface(v12, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (void **)a4);
    else
      return (unsigned int)v13(v12, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (void **)a4);
  }
  return v9;
}

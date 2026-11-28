/*
 * XREFs of ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1802AF7C4
 * Callers:
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1802AFDD8 (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CacheItemOnShellItem @ 0x1804FCF18 (CacheItemOnShellItem.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_LoadThumbnail(
        CImagePrefetchWorkItem *this,
        int a2,
        IShellFolder *a3,
        const ITEMIDLIST *a4,
        struct IItem *a5,
        struct ISharedBitmap **a6)
{
  HRESULT v8; // ebx
  unsigned int v9; // esi
  bool v10; // zf
  int v11; // eax
  struct ISharedBitmap *v12; // rax
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  struct ISharedBitmap *v15; // [rsp+38h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  *a6 = 0LL;
  v8 = SHCreateItemWithParent(0LL, a3, a4, &GUID_e53665fd_f62d_4d9c_8a42_e1166e1dfc3a, (void **)SecuritySet);
  if ( v8 >= 0 )
  {
    CacheItemOnShellItem(*(_QWORD *)SecuritySet, a5);
    v9 = 9;
    v10 = (*((_BYTE *)this + 84) & 4) == 0;
    LODWORD(v14) = a2;
    HIDWORD(v14) = a2;
    if ( !v10 )
      v9 = 25;
    v15 = 0LL;
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, struct ISharedBitmap **))(**(_QWORD **)SecuritySet + 32LL))(
           *(_QWORD *)SecuritySet,
           v14,
           v9,
           &v15);
    if ( v8 < 0 )
      goto LABEL_13;
    if ( (*((_BYTE *)this + 84) & 4) != 0 )
    {
      v8 = ((__int64 (__fastcall *)(struct ISharedBitmap *, __int64 *))v15->lpVtbl->GetSize)(v15, &v14);
      if ( v8 < 0 )
      {
LABEL_13:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
        goto LABEL_14;
      }
      v11 = HIDWORD(v14);
      if ( (int)v14 > SHIDWORD(v14) )
        v11 = v14;
      if ( v11 < a2 )
        v8 = -2147467259;
    }
    if ( v8 >= 0 )
    {
      v12 = v15;
      v15 = 0LL;
      *a6 = v12;
    }
    goto LABEL_13;
  }
LABEL_14:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)v8;
}

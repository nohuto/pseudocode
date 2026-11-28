/*
 * XREFs of ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1801A5D80
 * Callers:
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803CDC40 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreatePropertyBagBindCtx<unsigned long>(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  HRESULT BindCtx; // ebx
  LPBC v6; // rcx
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-30h]

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    ppv = 0LL;
    BindCtx = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( BindCtx < 0 )
      goto LABEL_7;
    BindCtx = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"SHBindCtxPathType", 0x10u);
    if ( BindCtx >= 0 )
    {
      v6 = *a4;
      v9 = *(_OWORD *)L"SHBindCtxPropertyBag";
      v10[0] = *(_OWORD *)L"xPropertyBag";
      *(_OWORD *)((char *)v10 + 10) = *(_OWORD *)L"ertyBag";
      BindCtx = ((__int64 (__fastcall *)(LPBC, __int128 *, void *))v6->lpVtbl->RegisterObjectParam)(v6, &v9, ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( BindCtx < 0 )
    {
LABEL_7:
      ((void (__fastcall *)(LPBC))(*a4)->lpVtbl->Release)(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)BindCtx;
}

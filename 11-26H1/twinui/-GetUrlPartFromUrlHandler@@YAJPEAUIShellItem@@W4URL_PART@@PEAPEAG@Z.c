/*
 * XREFs of ?GetUrlPartFromUrlHandler@@YAJPEAUIShellItem@@W4URL_PART@@PEAPEAG@Z @ 0x1803BD0D4
 * Callers:
 *     ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1803BD004 (-CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windo.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUrlPartFromUrlHandler(struct IShellItem *a1, enum URL_PART a2, BSTR *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFUIObject,
         &GUID_a39ee748_6a27_4817_a6f2_13914bef5890,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v7 + 56LL))(v7, a3);
    if ( v5 >= 0 && !**a3 )
    {
      SysFreeString(*a3);
      *a3 = 0LL;
      v5 = -2147023728;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}

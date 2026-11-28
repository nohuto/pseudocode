/*
 * XREFs of ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x18029B2CC
 * Callers:
 *     SHOpenPropSheetW @ 0x18029B860 (SHOpenPropSheetW.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _SetPropertySheetIcon(struct IDataObject *a1, const WCHAR *a2, struct _PROPSHEETHEADERW_V2 *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  UINT v7; // r9d
  HICON hIcon; // rax
  _DWORD *v10; // [rsp+30h] [rbp-308h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2F8h] BYREF
  STGMEDIUM v12; // [rsp+300h] [rbp-38h] BYREF

  v5 = 0;
  if ( (int)SHGetItemArrayFromDataObj((__int64)a1, (__int64)&v12, (__int64)&v10) >= 0 )
  {
    if ( *v10 == 1 )
    {
      psfi.hIcon = 0LL;
      memset_0(&psfi.iIcon, 0, 0x2B0uLL);
      SHGetFileInfoW_0(a2, 0, &psfi, v7, 0x328u);
      hIcon = psfi.hIcon;
      if ( !psfi.hIcon )
      {
LABEL_7:
        ReleaseStgMediumHGLOBAL(v6, &v12);
        return v5;
      }
      a3->dwFlags |= 2u;
      a3->hIcon = hIcon;
    }
    else
    {
      a3->dwFlags |= 4u;
      a3->hIcon = (HICON)133;
    }
    v5 = 1;
    goto LABEL_7;
  }
  return v5;
}

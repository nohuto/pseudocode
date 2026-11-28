/*
 * XREFs of ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x18053BFA0
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18053BAB0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SetForeground@CStackComposer@@UEAAJKH@Z @ 0x18053C5B0 (-SetForeground@CStackComposer@@UEAAJKH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RenderIcon(SHSTOCKICONID siid, LPCWSTR pszPath, HDC a3, struct tagSIZE a4)
{
  LONG cy; // r14d
  LONG cx; // ebx
  HRESULT v9; // edi
  int iSysImageIndex; // esi
  void *ppvObj[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v13[6]; // [rsp+40h] [rbp-C0h] BYREF
  HDC v14; // [rsp+58h] [rbp-A8h]
  __int64 v15; // [rsp+60h] [rbp-A0h]
  LONG v16; // [rsp+68h] [rbp-98h]
  LONG v17; // [rsp+6Ch] [rbp-94h]
  int v18; // [rsp+78h] [rbp-88h]
  int v19; // [rsp+7Ch] [rbp-84h]
  int v20; // [rsp+80h] [rbp-80h]
  SHSTOCKICONINFO psii; // [rsp+A0h] [rbp-60h] BYREF
  SHFILEINFOW psfi; // [rsp+2C0h] [rbp+1C0h] BYREF

  cy = a4.cy;
  cx = a4.cx;
  memset_0(&psfi, 0, sizeof(psfi));
  if ( siid )
  {
    memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
    psii.cbSize = 544;
    v9 = SHGetStockIconInfo(siid, 0x4000u, &psii);
    if ( v9 < 0 )
      return (unsigned int)v9;
    iSysImageIndex = psii.iSysImageIndex;
    goto LABEL_7;
  }
  if ( !*pszPath )
    return 0;
  v9 = -2147467259;
  if ( SHGetFileInfoW(pszPath, 0, &psfi, 0x2B8u, 0x4000u) )
  {
    v9 = 0;
    iSysImageIndex = psfi.iIcon & 0xFFFFFF;
LABEL_7:
    if ( iSysImageIndex != -1 )
    {
      ppvObj[0] = 0LL;
      v9 = SHGetImageList(4, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, ppvObj);
      if ( v9 >= 0 )
      {
        memset_0(v13, 0, 0x58uLL);
        v13[0] = 88;
        v18 = -16777216;
        v19 = -16777216;
        v13[4] = iSysImageIndex;
        v14 = a3;
        v15 = 0LL;
        v16 = cx;
        v17 = cy;
        v20 = 1;
        v9 = (*(__int64 (__fastcall **)(void *, _DWORD *))(*(_QWORD *)ppvObj[0] + 64LL))(ppvObj[0], v13);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppvObj);
    }
  }
  return (unsigned int)v9;
}

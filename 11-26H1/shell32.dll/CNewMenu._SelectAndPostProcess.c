/*
 * XREFs of ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUINewObjectHandler@@@Z
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?PostNewItem@CNewMenu@@UEAAJKPEAUIShellItem@@PEBG1KJ0@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNewMenu::_SelectAndPostProcess(
        CNewMenu *this,
        HWND a2,
        const ITEMIDLIST *a3,
        __int16 a4,
        struct INewObjectHandler *a5)
{
  int v9; // r14d
  IUnknown *v10; // rcx
  int v11; // esi
  void *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-40h]
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  v9 = 0;
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v10 = (IUnknown *)*((_QWORD *)this + 2);
  ppvOut = 0LL;
  v11 = a4 & 0x200;
  if ( IUnknown_QueryService(v10, &IID_INewMenuClient, &GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, const ITEMIDLIST *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(
      ppvOut,
      a3,
      v11 != 0 ? 4 : 0);
  }
  if ( a5 )
  {
    v9 = (*(__int64 (__fastcall **)(struct INewObjectHandler *, HWND, _QWORD, const ITEMIDLIST *))(*(_QWORD *)a5 + 24LL))(
           a5,
           a2,
           *((unsigned int *)this + 30),
           a3);
    if ( v9 < 0 )
    {
      ppv = 0LL;
      if ( SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        LODWORD(v14) = 1044;
        SHFileOperationEx(3LL, (__int64)ppv, 0LL, 0LL, v14, 0LL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      goto LABEL_10;
    }
  }
  v12 = ppvOut;
  if ( ppvOut && (a4 & 8) == 0 )
  {
    (*(void (__fastcall **)(void *, const ITEMIDLIST *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(
      ppvOut,
      a3,
      v11 != 0 ? 7 : 3);
LABEL_10:
    v12 = ppvOut;
  }
  ppvOut = 0LL;
  if ( v12 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}

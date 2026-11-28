/*
 * XREFs of ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804E2E80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FDC68 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z @ 0x1804E4A2C (-_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExtractToCommand::GetState(
        CExtractToCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int IsCopyMoveToAllowed; // esi
  HKEY v7; // rcx
  int pvData; // [rsp+40h] [rbp-40h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-20h] BYREF
  __int128 v14; // [rsp+68h] [rbp-18h] BYREF

  IsCopyMoveToAllowed = _IsCopyMoveToAllowed(a2, (int)a2, *((_BYTE *)this + 12), a4);
  if ( IsCopyMoveToAllowed >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    *a4 = 1;
    ppvOut = 0LL;
    if ( (int)IUnknown_QueryCurrentView(
                *((struct IUnknown **)this - 1),
                &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                &ppvOut) >= 0 )
    {
      v12 = 0LL;
      if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v12) >= 0 )
      {
        v14 = 0LL;
        if ( (int)IUnknown_GetClassID(v12, &v14) >= 0 )
        {
          hkey = 0LL;
          if ( (int)SHRegGetCLSIDKey(&v14, L"tabsets", 0LL, 0LL, 1, &hkey) >= 0 )
          {
            pvData = 0;
            pcbData = 4;
            if ( !RegGetValueW(hkey, 0LL, L"location", 0x20019u, 0LL, &pvData, &pcbData) && pvData == 257 )
              *a4 = 0;
          }
          v7 = hkey;
          hkey = 0LL;
          if ( v7 )
            RegCloseKey(v7);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
  return (unsigned int)IsCopyMoveToAllowed;
}

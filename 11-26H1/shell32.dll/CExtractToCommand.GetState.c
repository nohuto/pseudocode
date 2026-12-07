/*
 * XREFs of ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  LPDWORD pdwType; // [rsp+20h] [rbp-60h]
  int pvData; // [rsp+40h] [rbp-40h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-20h] BYREF
  __int128 v15; // [rsp+68h] [rbp-18h] BYREF

  IsCopyMoveToAllowed = _IsCopyMoveToAllowed(a2, (__int64)a2, *((_BYTE *)this + 12), a4);
  if ( IsCopyMoveToAllowed >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    *a4 = 1;
    ppvOut = 0LL;
    if ( (int)IUnknown_QueryCurrentView(
                *((struct IUnknown **)this - 1),
                &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                &ppvOut) >= 0 )
    {
      v13 = 0LL;
      if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v13) >= 0 )
      {
        v15 = 0LL;
        if ( (int)IUnknown_GetClassID(v13, (__int64)&v15) >= 0 )
        {
          hkey = 0LL;
          LODWORD(pdwType) = 1;
          if ( (int)SHRegGetCLSIDKey((__int64)&v15, (__int64)L"tabsets", 0LL, 0LL, (__int64)pdwType, (__int64)&hkey) >= 0 )
          {
            pvData = 0;
            pcbData = 4;
            if ( !RegGetValueW(hkey, 0LL, L"location", 0x20019u, 0LL, &pvData, &pcbData) && pvData == 257 )
            {
              *a4 = 0;
            }
          }
          v7 = hkey;
          hkey = 0LL;
          if ( v7 )
          {
            RegCloseKey(v7);
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
  return (unsigned int)IsCopyMoveToAllowed;
}

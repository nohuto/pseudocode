/*
 * XREFs of s_GetShellItemIcon
 * Callers:
 *     ?GetIcon@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetIcon@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_GetShellItemIcon(__int64 a1, _QWORD *a2)
{
  int v3; // edi
  __int64 v4; // rcx
  void *v5; // rbx
  void *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[528]; // [rsp+60h] [rbp-A0h] BYREF

  v12[0] = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214fa_0000_0000_c000_000000000046,
         v12);
  if ( v3 >= 0 )
  {
    v11 = 0;
    v10 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, __int64, int *, int *))(*(_QWORD *)v12[0] + 24LL))(
           v12[0],
           2LL,
           v13,
           260LL,
           &v11,
           &v10);
    if ( v3 >= 0 )
    {
      if ( (v10 & 8) != 0 )
      {
        v3 = -2147467263;
      }
      else
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v3 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1, 0x118uLL, &pv);
        if ( v3 < 0 )
        {
          v5 = pv;
        }
        else
        {
          LODWORD(v8) = v11;
          v5 = pv;
          v3 = StringCchPrintfW((unsigned __int16 *)pv, 0x118uLL, L"%s,%d", v13, v8);
          if ( v3 >= 0 )
          {
            v6 = v5;
            v5 = 0LL;
            *a2 = v6;
          }
        }
        CoTaskMemFree(v5);
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v12);
  return (unsigned int)v3;
}

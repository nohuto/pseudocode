/*
 * XREFs of ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x1801F4E90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_IsSearchOnTextFilter@CDefView@@AEAAHXZ @ 0x18013BF0C (-_IsSearchOnTextFilter@CDefView@@AEAAHXZ.c)
 *     SHLocalStrDupW @ 0x1801CC19C (SHLocalStrDupW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z @ 0x18034A0D4 (-_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::FilterByText(CDefView *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  CDefView *v10; // rcx
  UINT v11; // ebx
  PWSTR psz; // [rsp+30h] [rbp-30h] BYREF
  UINT v14; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF

  psz = 0LL;
  v5 = SHLocalStrDupW(a2, &psz);
  if ( v5 >= 0 )
  {
    StrTrimW(psz, Str);
    CoTaskMemFree(*((LPVOID *)this + 144));
    v5 = _AllocString<CTCoAllocPolicy>(v7, v6, psz, (_QWORD *)this + 144);
    if ( v5 >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 145));
      v5 = _AllocString<CTCoAllocPolicy>(v9, v8, a3, (_QWORD *)this + 145);
      if ( v5 >= 0 )
      {
        v10 = (CDefView *)((char *)this - 40);
        if ( *((_DWORD *)this + 230) )
        {
          CDefView::_OnDelayedFilterContents_Old(v10, 1);
        }
        else
        {
          v11 = (unsigned int)CDefView::_IsSearchOnTextFilter((struct IViewSettings **)v10) != 0 ? 500 : 250;
          v14 = 0;
          v16 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 97) + 24LL))(
                 *((_QWORD *)this + 97),
                 0LL,
                 &BHID_SFObject,
                 &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
                 &v16) >= 0
            && (*(int (__fastcall **)(__int64, UINT *))(*(_QWORD *)v16 + 48LL))(v16, &v14) >= 0 )
          {
            v11 = v14;
          }
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 13),
                 &IID_IBrowserSettings,
                 &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad,
                 &ppvOut) >= 0
            && (*(int (__fastcall **)(void *, UINT *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v14) >= 0 )
          {
            v11 = v14;
          }
          SetTimer(*((HWND *)this + 85), 5uLL, v11, 0LL);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
        }
      }
    }
    LocalFree(psz);
  }
  return (unsigned int)v5;
}

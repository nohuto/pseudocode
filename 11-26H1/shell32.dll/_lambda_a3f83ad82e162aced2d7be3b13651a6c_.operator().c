/*
 * XREFs of _lambda_a3f83ad82e162aced2d7be3b13651a6c_::operator()
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a3f83ad82e162aced2d7be3b13651a6c_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 v6; // rbx
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(__int64, GUID *, struct _IMAGELIST **); // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  struct _IMAGELIST *v15; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v6 = 5 * a2;
  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(
                                     *(CListViewHost **)a1,
                                     *(_DWORD *)(**(_QWORD **)(a1 + 8) + 20 * a2 + 16));
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 88LL))(
         a3,
         PhysicalIconSizeAdjustedForDPI,
         *(unsigned int *)(**(_QWORD **)(a1 + 8) + 4 * v6 + 16));
  v9 = v8;
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)a3 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v11 = v10(a3, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v15);
    if ( v11 >= 0 )
    {
      v12 = CListViewHost::SetImageListForWorkArea(*(CListViewHost **)a1, v4, v15);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 4539LL;
        goto LABEL_6;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4537LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v11);
      v12 = CListViewHost::SetImageListForWorkArea(*(CListViewHost **)a1, v4, 0LL);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 4544LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v12);
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        return v9;
      }
    }
    v9 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4535LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}

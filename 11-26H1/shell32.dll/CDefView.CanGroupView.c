/*
 * XREFs of ?CanGroupView@CDefView@@UEAAHXZ
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsNonGroupableLibrary
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::CanGroupView(CDefView *this)
{
  int v2; // eax
  __int64 v3; // rcx
  int v4; // eax
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rsi
  unsigned int v6; // edi
  int (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 118);
  if ( (v2 & 0x10000000) != 0
    || (v2 & 0x20000000) == 0 && (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 121)) == 3 )
  {
    return 0;
  }
  v3 = *((_QWORD *)this + 121);
  v4 = 0;
  LODWORD(v12) = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, &v12);
    v4 = v12;
  }
  if ( (v4 & 0x100000) != 0 || IsNonGroupableLibrary(*((struct IShellItem **)this + 50)) )
  {
    return 0;
  }
  v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 64);
  v6 = 1;
  if ( v5 )
  {
    v12 = 0LL;
    v7 = **v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( v7(v5, &GUID_7b88ea95_1c91_42aa_bae5_6d730cbec794, &v12) < 0 )
    {
      v11 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, 1LL);
      v9 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( !v8 )
      {
        return 0;
      }
    }
  }
  return v6;
}

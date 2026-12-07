/*
 * XREFs of ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z
 * Callers:
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()
 * Callees:
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::GetItemPositionInCollection(
        CListViewHost *this,
        struct IObjectCollection *a2,
        __int64 a3,
        struct tagPOINT *a4)
{
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int ItemPosition; // eax
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  int v14; // [rsp+38h] [rbp-18h]
  int v15; // [rsp+3Ch] [rbp-14h]
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0LL;
  v16 = 0LL;
  GetAt = a2->lpVtbl->GetAt;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))GetAt)(
         a2,
         0LL,
         &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
         &v16);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v13 = v16;
    v14 = -1;
    v15 = 0;
    ItemPosition = CListViewHost::GetItemPosition(
                     (CListViewHost *)((char *)this + 72),
                     (const struct tagLCITEM *)&v13,
                     a4);
    v9 = ItemPosition;
    if ( ItemPosition >= 0 )
    {
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        971LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)ItemPosition);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      969LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8);
    v10 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return v9;
}

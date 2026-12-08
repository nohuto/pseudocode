/*
 * XREFs of ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_CreateBackground@CGlyphButtonElement@@AEAAJAEBUCSize@Geometry@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CGlyphButtonElement::v_LayoutChildren(CGlyphButtonElement *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // r8d
  int v5; // eax
  int v6; // ecx
  __int64 v7; // rcx
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  int v10; // [rsp+48h] [rbp-28h]
  int v11; // [rsp+4Ch] [rbp-24h]
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+58h] [rbp-18h]
  int v14; // [rsp+5Ch] [rbp-14h]

  v9 = *((_QWORD *)this + 47);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v8, (__int64 *)&v9, (__int64)&GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v2 = (__int64 *)*((_QWORD *)this + 11);
  v3 = *v2;
  v4 = *((_DWORD *)this + 15);
  LODWORD(v9) = *((_DWORD *)this + 14);
  HIDWORD(v9) = v4;
  v10 = v9 + 1;
  v11 = v4 + 1;
  (*(void (__fastcall **)(__int64 *, unsigned __int64 *, _QWORD, _QWORD))(v3 + 24))(v2, &v9, 0LL, 0LL);
  v5 = *((_DWORD *)this + 17) - *((_DWORD *)this + 15);
  v6 = *((_DWORD *)this + 16) - *((_DWORD *)this + 14);
  v12 = 0LL;
  v13 = v6;
  v14 = v5;
  if ( *((_DWORD *)this + 100) != v6 || *((_DWORD *)this + 101) != v5 )
  {
    v9 = __PAIR64__(v5, v6);
    CGlyphButtonElement::_CreateBackground(this, (const struct Geometry::CSize *)&v9);
  }
  v7 = *((_QWORD *)this + 49);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, &v12, 0LL, 0LL);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v8);
}

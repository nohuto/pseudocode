/*
 * XREFs of ?_FixIMECandidateListLeftAlignment@CAppsSearchBox@@AEAAJXZ @ 0x18029D58C
 * Callers:
 *     ?OnHosted@CAppsSearchBox@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18029D120 (-OnHosted@CAppsSearchBox@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     GetDesktopDPI @ 0x18029CE28 (GetDesktopDPI.c)
 */

__int64 __fastcall CAppsSearchBox::_FixIMECandidateListLeftAlignment(CAppsSearchBox *this)
{
  __int64 v2; // r9
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rdi
  __int64 v5; // r9
  const struct tagRECT *Padding; // rbx
  int DesktopDPI; // eax
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // r9
  unsigned int v12; // [rsp+30h] [rbp-79h] BYREF
  __int64 v13; // [rsp+38h] [rbp-71h] BYREF
  __int64 v14; // [rsp+40h] [rbp-69h] BYREF
  struct DirectUI::Value *v15; // [rsp+48h] [rbp-61h] BYREF
  _DWORD v16[40]; // [rsp+50h] [rbp-59h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v12 = (*(__int64 (__fastcall **)(CAppsSearchBox *, __int64 *))(*(_QWORD *)this + 368LL))(this, &v13);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v12,
         L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
         (const unsigned __int16 *)0x4A,
         v2) )
  {
    v3 = StrToID(L"TouchEdit_Inner");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    v12 = Descendent == 0LL ? 0x80004005 : 0;
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v12,
           L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
           (const unsigned __int16 *)0x50,
           v5) )
    {
      v15 = 0LL;
      Padding = DirectUI::Element::GetPadding(Descendent, &v15);
      DirectUI::Element::SetPadding(Descendent, 0, Padding->top, Padding->right, Padding->bottom);
      memset_0(v16, 0, 0x9CuLL);
      v16[0] = 156;
      v16[1] = 1;
      DesktopDPI = GetDesktopDPI();
      v8 = MulDiv(Padding->left, 1440, DesktopDPI);
      v14 = 0LL;
      v16[3] = v8;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *, __int64 *))(*(_QWORD *)v13 + 24LL))(
              v13,
              1095LL,
              4LL,
              v16,
              &v14);
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v12,
             L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
             (const unsigned __int16 *)0x60,
             v9) )
      {
        v12 = v14 == 0 ? 0x80004005 : 0;
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v12,
          L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
          (const unsigned __int16 *)0x63,
          v10);
      }
      CValuePtr::Release(&v15);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v12;
}

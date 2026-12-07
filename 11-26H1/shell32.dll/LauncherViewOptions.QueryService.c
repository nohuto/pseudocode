/*
 * XREFs of ?QueryService@LauncherViewOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     __
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LauncherViewOptions::QueryService(
        LauncherViewOptions *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v7; // di
  _QWORD *v8; // rdx
  __int64 v9; // r8
  __int64 *v10; // rax
  HRESULT Service; // eax
  unsigned int v12; // ebx
  __int64 v14[6]; // [rsp+28h] [rbp-30h] BYREF

  v7 = 0;
  if ( _(&GUID_bafa21d8_b071_4cd8_853e_341203e557d3, a2) || _(&SID_ApplicationUserContextTokenInfo, v8) )
  {
    Service = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))(v9 - 16))(v9 - 16, a3, a4);
  }
  else
  {
    v10 = CWRLObjectWithGITSite::SiteUnk(v9 + 8, v14);
    v7 = 1;
    Service = IUnknown_QueryService((IUnknown *)*v10, a2, a3, a4);
  }
  v12 = Service;
  if ( (v7 & 1) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  }
  return v12;
}

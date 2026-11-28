/*
 * XREFs of ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180308FB8
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803067D0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803095C0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x180305294 (--$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRunni.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x180308DC0 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FlowUIBase::_InitializeRunningShares(FlowUIBase *this)
{
  HRESULT v2; // ebx
  LPVOID v3; // rbx
  __int64 (__fastcall *v4)(LPVOID, SID *, GUID *, char *); // rdi
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v10[2]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  struct CSafeElementProxy *v12; // [rsp+80h] [rbp+40h] BYREF
  CRunningShareSink *v13; // [rsp+88h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    v4 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
    v2 = v4(v3, &SID_RunningShareManager, &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329, (char *)this + 224);
    if ( v2 >= 0 )
    {
      v2 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
      if ( v2 >= 0 )
      {
        v12 = (struct CSafeElementProxy *)*((_QWORD *)this + 26);
        v5 = (__int64 *)Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(&v13, &v12);
        v6 = 0LL;
        if ( v10 != v5 )
        {
          v6 = *v5;
          *v5 = 0LL;
        }
        v7 = *((_QWORD *)this + 38);
        *((_QWORD *)this + 38) = v6;
        v10[0] = v7;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v10);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
        v8 = *((_QWORD *)this + 38);
        if ( v8 )
          v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, char *))(**((_QWORD **)this + 28) + 24LL))(
                 *((_QWORD *)this + 28),
                 v8,
                 1LL,
                 *((unsigned int *)this + 74),
                 (char *)this + 312);
        else
          v2 = -2147024882;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}

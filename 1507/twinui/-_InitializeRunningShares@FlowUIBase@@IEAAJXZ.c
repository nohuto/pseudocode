/*
 * XREFs of ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x18048945C
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804873D0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180489990 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18010B8C0 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x180485FAC (--$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRunni.c)
 */

__int64 __fastcall FlowUIBase::_InitializeRunningShares(FlowUIBase *this)
{
  int v2; // ebx
  LPVOID v3; // rdi
  CRunningShareSink **v4; // rax
  struct CSafeElementProxy *v5; // rcx
  struct CSafeElementProxy *v6; // rax
  LPVOID ppv; // [rsp+68h] [rbp+38h] BYREF
  struct CSafeElementProxy *v9; // [rsp+70h] [rbp+40h] BYREF
  CRunningShareSink *v10; // [rsp+78h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
    v2 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &SID_RunningShareManager,
           &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
           (char *)this + 216);
    if ( v2 >= 0 )
    {
      v2 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
      if ( v2 >= 0 )
      {
        v9 = (struct CSafeElementProxy *)*((_QWORD *)this + 25);
        v4 = Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(&v10, &v9);
        v5 = 0LL;
        if ( &v9 != v4 )
        {
          v5 = *v4;
          *v4 = 0LL;
        }
        v6 = (struct CSafeElementProxy *)*((_QWORD *)this + 37);
        *((_QWORD *)this + 37) = v5;
        v9 = v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        if ( *((_QWORD *)this + 37) )
          v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, char *))(**((_QWORD **)this + 27) + 24LL))(
                 *((_QWORD *)this + 27),
                 *((_QWORD *)this + 37),
                 1LL,
                 *((unsigned int *)this + 72),
                 (char *)this + 304);
        else
          v2 = -2147024882;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}

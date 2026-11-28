/*
 * XREFs of ?UnsubscribeFromServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x180110E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z @ 0x180110C30 (-UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::UnsubscribeFromServices(
        CKeyboardOcclusionMitigation *this,
        struct IServiceProvider *a2)
{
  unsigned int v4; // ebp
  __int64 (__fastcall *v5)(RTL_SRWLOCK *, int); // rdi
  CInputHostLayout *v7; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 18) )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CInputHostLayout **))a2->QueryService)(
           a2,
           &SID_InputHostLayout,
           &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
           &v7) >= 0 )
    {
      v4 = *((_DWORD *)this + 18);
      v5 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, int))(*(_QWORD *)v7 + 32LL);
      if ( v5 == CInputHostLayout::UnregisterForIHMChanges )
        CInputHostLayout::UnregisterForIHMChanges((RTL_SRWLOCK *)v7, v4);
      else
        v5((RTL_SRWLOCK *)v7, v4);
    }
    *((_DWORD *)this + 18) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  }
  if ( *((_DWORD *)this + 19) )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CInputHostLayout **))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v7) >= 0 )
      (*(void (__fastcall **)(CInputHostLayout *, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 19));
    *((_DWORD *)this + 19) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  return 0LL;
}

/*
 * XREFs of ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x180188EAC
 * Callers:
 *     ?DoGenericAsyncWork@CJoinCloudDomain@DataModel@SystemSettings@@UEAAXXZ @ 0x180186E90 (-DoGenericAsyncWork@CJoinCloudDomain@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801C6838 (-InvokeCXH@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180185940 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Fou.c)
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x18018759C (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA?AV?$ComPtr@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUHWND__@@_N@Z @ 0x180188FD0 (-LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA-AV-$ComPtr@U-$IAsyncOperation@PEAVLau.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018910C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LaunchCloudExperienceHost(
        const unsigned __int16 *a1,
        HWND a2,
        enum CloudExperienceHostResult *a3,
        char a4)
{
  __int64 v5; // rsi
  HRESULT v6; // edx
  __int64 v7; // r8
  int v8; // eax
  int v9; // eax
  wil *v10; // rcx
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v15; // [rsp+58h] [rbp+20h]

  LOBYTE(v15) = a4;
  v12[1] = -2LL;
  *(_DWORD *)a3 = 1;
  try
  {
    Details::LaunchCloudExperienceHostAndGetAsyncOperation((unsigned int)v12);
    v14 = 0LL;
    v5 = v12[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v8 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>>(
           v5,
           v6,
           v7);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, &v14);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA8,
        (unsigned int)"internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v8,
        v12[0]);
    Details::GetAppResult(v14);
    *(_DWORD *)a3 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      171LL,
      (__int64)"internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)v15);
    return v15;
  }
  return 0LL;
}

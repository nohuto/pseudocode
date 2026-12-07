/*
 * XREFs of ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z
 * Callers:
 *     ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic,Windows::Internal::UI::SoftLanding::ICourtesyEngine,>(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic **a1)
{
  void *v2; // rax
  int v3; // edi
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v4; // rbx
  volatile int *v5; // rdx
  _DWORD *v6; // rcx
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v9; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v4 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::CCourtesyEngineLogic((Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)v2);
    v9 = v4;
    v8 = 0LL;
    v3 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_d1a7e66d_7ca7_4924_a68e_225d9cc8ae9c, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v4;
        (*(void (__fastcall **)(Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *))(*(_QWORD *)v4 + 8LL))(v4);
        v3 = 0;
      }
      else if ( InlineIsEqualGUID(v6, v6) )
      {
        *a1 = v4;
        v3 = 0;
        (*(void (__fastcall **)(Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *))(*(_QWORD *)v4 + 8LL))(v4);
      }
      else
      {
        v3 = -2147467262;
      }
    }
    if ( v4 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
        (__int64)v4,
        v5);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
  return (unsigned int)v3;
}

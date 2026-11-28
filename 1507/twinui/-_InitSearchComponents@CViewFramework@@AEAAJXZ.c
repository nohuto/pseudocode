/*
 * XREFs of ?_InitSearchComponents@CViewFramework@@AEAAJXZ @ 0x18027BC4C
 * Callers:
 *     ?_Initialize@CViewFramework@@AEAAJXZ @ 0x18027C354 (-_Initialize@CViewFramework@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$As@UIShellSearchTarget@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellSearchTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027A540 (--$As@UIShellSearchTarget@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_ShutdownSearchComponents@CViewFramework@@AEAAXXZ @ 0x18027C5BC (-_ShutdownSearchComponents@CViewFramework@@AEAAXXZ.c)
 *     ??0CImmersiveLauncherSearchMediator@@QEAA@XZ @ 0x18027C75C (--0CImmersiveLauncherSearchMediator@@QEAA@XZ.c)
 */

__int64 __fastcall CViewFramework::_InitSearchComponents(CViewFramework *this)
{
  CImmersiveLauncherSearchMediator *v2; // rbx
  CImmersiveLauncherSearchMediator *v3; // rax
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  unsigned int v10; // ebx
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF
  __int64 v13; // [rsp+58h] [rbp+28h] BYREF

  v2 = 0LL;
  v3 = (CImmersiveLauncherSearchMediator *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v2 = CImmersiveLauncherSearchMediator::CImmersiveLauncherSearchMediator(v3);
  v12 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  LODWORD(v12) = *((_QWORD *)this + 14) == 0LL ? 0x8007000E : 0;
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v12,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0x11F,
         v4) )
  {
    LODWORD(v12) = IUnknown_SetSite(*((IUnknown **)this + 14), (IUnknown *)this);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v12,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0x125,
         v5) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    LODWORD(v12) = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
                     *((_QWORD *)this + 13),
                     &GUID_adbee1b0_b673_4038_9397_bf81e24554a8,
                     &v13);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v12,
           L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
           (const unsigned __int16 *)0x129,
           v7) )
    {
      LODWORD(v12) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 14) + 32LL))(
                       *((_QWORD *)this + 14),
                       v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v12,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0x12F,
         v6) )
  {
    v13 = 0LL;
    LODWORD(v12) = Microsoft::WRL::ComPtr<IShellView>::As<IShellSearchTarget>((_QWORD *)this + 11, &v13);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v12,
           L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
           (const unsigned __int16 *)0x133,
           v8) )
    {
      LODWORD(v12) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 14) + 24LL))(
                       *((_QWORD *)this + 14),
                       v13);
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&v12,
        L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
        (const unsigned __int16 *)0x136,
        v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  v10 = v12;
  if ( (int)v12 < 0 )
    CViewFramework::_ShutdownSearchComponents(this);
  return v10;
}

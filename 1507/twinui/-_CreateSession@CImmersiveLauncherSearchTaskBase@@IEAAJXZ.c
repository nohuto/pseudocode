/*
 * XREFs of ?_CreateSession@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x18027FE50
 * Callers:
 *     ?InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ @ 0x18027F800 (-InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherSearchTaskBase::_CreateSession(CImmersiveLauncherSearchTaskBase *this)
{
  int ShouldContinue; // ebx
  volatile int *v3; // rdx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  CEdgeUiInput *v6; // [rsp+40h] [rbp+18h] BYREF

  ShouldContinue = CRunnableTask::ShouldContinue(this);
  if ( ShouldContinue >= 0 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    ShouldContinue = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17))(
                       *((_QWORD *)this + 17),
                       &GUID_0c733a5d_2a1c_11ce_ade5_00aa0044773d,
                       &v5);
    if ( ShouldContinue >= 0 )
    {
      v6 = 0LL;
      ShouldContinue = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, CEdgeUiInput **))(*(_QWORD *)v5 + 24LL))(
                         v5,
                         0LL,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         &v6);
      if ( ShouldContinue >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
        ShouldContinue = (**(__int64 (__fastcall ***)(CEdgeUiInput *, GUID *, char *))v6)(
                           v6,
                           &GUID_0c733a1d_2a1c_11ce_ade5_00aa0044773d,
                           (char *)this + 144);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6, v3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return (unsigned int)ShouldContinue;
}

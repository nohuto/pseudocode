/*
 * XREFs of ?_CreateCommand@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x18027FA14
 * Callers:
 *     ?InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ @ 0x18027F800 (-InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?UnitTestDetourQueryInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18027F9C8 (-UnitTestDetourQueryInterface@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetResultShape@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x180280548 (-_SetResultShape@CImmersiveLauncherSearchTaskBase@@IEAAJXZ.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherSearchTaskBase::_CreateCommand(CImmersiveLauncherSearchTaskBase *this)
{
  __int64 v2; // rcx
  int ShouldContinue; // ebx
  __int64 v4; // rdi
  volatile int *v5; // rdx
  const struct _GUID *v6; // rdx
  __int64 v7; // rdi
  __int64 v9[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+28h] BYREF
  struct IUnknown *v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF

  ShouldContinue = CRunnableTask::ShouldContinue(this);
  if ( ShouldContinue >= 0 )
  {
    v4 = *(_QWORD *)(v2 + 144);
    v11 = 0LL;
    ShouldContinue = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v4 + 24LL))(
                       v4,
                       0LL,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       &v11);
    if ( ShouldContinue >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
      ShouldContinue = UnitTestDetourQueryInterface(v11, v6, (void **)this + 19);
      if ( ShouldContinue >= 0 )
      {
        ShouldContinue = CImmersiveLauncherSearchTaskBase::_SetResultShape(this);
        if ( ShouldContinue >= 0 )
        {
          v10 = 0LL;
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v10);
          ShouldContinue = (*(__int64 (__fastcall **)(CImmersiveLauncherSearchTaskBase *, __int64 *))(*(_QWORD *)this + 144LL))(
                             this,
                             &v10);
          if ( ShouldContinue >= 0 )
          {
            v7 = *((_QWORD *)this + 19);
            v9[0] = 0LL;
            v12 = 0LL;
            ShouldContinue = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *, GUID *, __int64 *))(*(_QWORD *)v7 + 56LL))(
                               v7,
                               v10,
                               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                               v9,
                               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                               &v12);
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v12);
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v9);
          }
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v10);
        }
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v11, v5);
  }
  return (unsigned int)ShouldContinue;
}

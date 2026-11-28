/*
 * XREFs of ?_ExecuteAndGetRowsetLocate@CImmersiveLauncherSearchTaskBase@@IEAAJPEAPEAUIRowsetLocate@@0@Z @ 0x18027FF44
 * Callers:
 *     ?InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ @ 0x18027F800 (-InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherSearchTaskBase::_ExecuteAndGetRowsetLocate(
        CImmersiveLauncherSearchTaskBase *this,
        struct IRowsetLocate **a2,
        struct IRowsetLocate **a3)
{
  volatile int *v5; // rdx
  __int64 v6; // rcx
  int ShouldContinue; // esi
  __int64 v8; // rdi
  volatile int *v9; // rdx
  struct IRowsetLocate *v10; // rax
  struct IRowsetLocate *v11; // rax
  _BYTE v13[16]; // [rsp+30h] [rbp-10h] BYREF
  struct IRowsetLocate *v14; // [rsp+78h] [rbp+38h] BYREF
  CEdgeUiInput *v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  ShouldContinue = CRunnableTask::ShouldContinue(this);
  if ( ShouldContinue >= 0 )
  {
    v8 = *(_QWORD *)(v6 + 152);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15, v5);
    ShouldContinue = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD, _BYTE *, CEdgeUiInput **))(*(_QWORD *)v8 + 32LL))(
                       v8,
                       0LL,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       0LL,
                       v13,
                       &v15);
    if ( ShouldContinue >= 0 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      ShouldContinue = (**(__int64 (__fastcall ***)(CEdgeUiInput *, GUID *, __int64 *))v15)(
                         v15,
                         &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                         (__int64 *)&v14);
      if ( ShouldContinue >= 0 )
      {
        v10 = v14;
        v14 = 0LL;
        v16 = 0LL;
        *a2 = v10;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( (**(int (__fastcall ***)(CEdgeUiInput *, GUID *, __int64 *))v15)(
               v15,
               &GUID_5e6fc0d9_166f_4342_8718_7cd52696761b,
               &v16) >= 0
          && (*(int (__fastcall **)(__int64, GUID *, struct IRowsetLocate **))(*(_QWORD *)v16 + 24LL))(
               v16,
               &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
               &v14) >= 0 )
        {
          v11 = v14;
          v14 = 0LL;
          *a3 = v11;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15, v9);
  }
  return (unsigned int)ShouldContinue;
}

/*
 * XREFs of ?_CreateDataSource@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x18027FB50
 * Callers:
 *     ?InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ @ 0x18027F800 (-InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherSearchTaskBase::_CreateDataSource(CImmersiveLauncherSearchTaskBase *this)
{
  __int64 v2; // rcx
  HRESULT ShouldContinue; // ebx
  LPVOID *ppv; // rsi
  LPVOID v5; // rdi
  __int64 v7; // [rsp+38h] [rbp-39h] BYREF
  void *v8; // [rsp+40h] [rbp-31h] BYREF
  _DWORD *v9; // [rsp+48h] [rbp-29h] BYREF
  int v10; // [rsp+50h] [rbp-21h]
  GUID v11; // [rsp+54h] [rbp-1Dh]
  _DWORD v12[12]; // [rsp+68h] [rbp-9h] BYREF
  VARIANTARG pvarg; // [rsp+98h] [rbp+27h] BYREF

  ShouldContinue = CRunnableTask::ShouldContinue(this);
  if ( ShouldContinue >= 0 )
  {
    ppv = (LPVOID *)(v2 + 136);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 136));
    ShouldContinue = CoCreateInstance(
                       (const IID *const)((char *)this + 104),
                       0LL,
                       1u,
                       &GUID_0c733a8a_2a1c_11ce_ade5_00aa0044773d,
                       ppv);
    if ( ShouldContinue >= 0 )
    {
      v8 = 0LL;
      ShouldContinue = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v8);
      if ( ShouldContinue >= 0 )
      {
        v12[1] = 0;
        v12[2] = 0;
        v12[0] = 0x20000;
        VariantInit(&pvarg);
        pvarg.vt = 13;
        pvarg.llVal = (LONGLONG)v8;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
        v5 = *ppv;
        v9 = v12;
        v11 = DBPROPSET_DBINIT;
        v10 = 1;
        ShouldContinue = (*(__int64 (__fastcall **)(LPVOID, __int64, _DWORD **))(*(_QWORD *)v5 + 40LL))(v5, 1LL, &v9);
        if ( ShouldContinue >= 0 )
        {
          v7 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
          ShouldContinue = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))*ppv)(
                             *ppv,
                             &GUID_0c733a8b_2a1c_11ce_ade5_00aa0044773d,
                             &v7);
          if ( ShouldContinue >= 0 )
            ShouldContinue = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
        }
        VariantClear(&pvarg);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
  }
  return (unsigned int)ShouldContinue;
}

/*
 * XREFs of ?InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ @ 0x18027F800
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsEmpty@@YA_NPEBG@Z @ 0x18027F94C (-IsEmpty@@YA_NPEBG@Z.c)
 *     ?_CreateCommand@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x18027FA14 (-_CreateCommand@CImmersiveLauncherSearchTaskBase@@IEAAJXZ.c)
 *     ?_CreateDataSource@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x18027FB50 (-_CreateDataSource@CImmersiveLauncherSearchTaskBase@@IEAAJXZ.c)
 *     ?_CreateSession@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x18027FE50 (-_CreateSession@CImmersiveLauncherSearchTaskBase@@IEAAJXZ.c)
 *     ?_ExecuteAndGetRowsetLocate@CImmersiveLauncherSearchTaskBase@@IEAAJPEAPEAUIRowsetLocate@@0@Z @ 0x18027FF44 (-_ExecuteAndGetRowsetLocate@CImmersiveLauncherSearchTaskBase@@IEAAJPEAPEAUIRowsetLocate@@0@Z.c)
 *     ?_ProcessRowset@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIRowsetLocate@@0_KPEAUIPropertyStoreCache@@@Z @ 0x180280354 (-_ProcessRowset@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIRowsetLocate@@0_KPEAUIPropertyStoreC.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherSearchTaskBase::InternalResumeRT(CImmersiveLauncherSearchTaskBase *this)
{
  int ShouldContinue; // esi
  CImmersiveLauncherSearchTaskBase *v3; // rcx
  struct IRowsetLocate *v4; // rbx
  struct IPropertyStoreCache *v6; // [rsp+20h] [rbp-10h]
  void *v7; // [rsp+60h] [rbp+30h] BYREF
  struct IRowsetLocate *v8; // [rsp+68h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+40h] BYREF

  ShouldContinue = 0;
  if ( !IsEmpty(*((const unsigned __int16 **)this + 11)) )
  {
    ShouldContinue = CRunnableTask::ShouldContinue(this);
    if ( ShouldContinue >= 0 )
    {
      ShouldContinue = CImmersiveLauncherSearchTaskBase::_CreateDataSource(v3);
      if ( ShouldContinue >= 0 )
      {
        ShouldContinue = CImmersiveLauncherSearchTaskBase::_CreateSession(this);
        if ( ShouldContinue >= 0 )
          ShouldContinue = CImmersiveLauncherSearchTaskBase::_CreateCommand(this);
      }
    }
    if ( ShouldContinue >= 0 )
    {
      punk = 0LL;
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      ShouldContinue = CImmersiveLauncherSearchTaskBase::_ExecuteAndGetRowsetLocate(
                         this,
                         (struct IRowsetLocate **)&punk,
                         &v8);
      if ( ShouldContinue >= 0 )
      {
        v4 = (struct IRowsetLocate *)punk;
        IUnknown_SetSite(punk, (IUnknown *)this + 2);
        ShouldContinue = CImmersiveLauncherSearchTaskBase::_ProcessRowset(this, v4, v8, 0LL, v6);
        IUnknown_SetSite((IUnknown *)v4, 0LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
  }
  v7 = 0LL;
  if ( (int)CRunnableTask::ShouldContinue(this) >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    v7 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      if ( (int)CMarshaledInterface::_Unmarshal(
                  (LPSTREAM **)this + 10,
                  &GUID_7f9bad1e_c1c4_46b4_a9ea_c8ec56d20357,
                  &v7,
                  1) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
          v7,
          *((unsigned int *)this + 32),
          (unsigned int)ShouldContinue);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)ShouldContinue;
}

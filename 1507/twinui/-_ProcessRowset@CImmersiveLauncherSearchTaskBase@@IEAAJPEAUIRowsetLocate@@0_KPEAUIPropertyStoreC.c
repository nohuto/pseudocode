/*
 * XREFs of ?_ProcessRowset@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIRowsetLocate@@0_KPEAUIPropertyStoreCache@@@Z @ 0x180280354
 * Callers:
 *     ?InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ @ 0x18027F800 (-InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ.c)
 *     ?_ProcessRowset@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIRowsetLocate@@0_KPEAUIPropertyStoreCache@@@Z @ 0x180280354 (-_ProcessRowset@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIRowsetLocate@@0_KPEAUIPropertyStoreC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ProcessResult@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIPropertyStoreCache@@0@Z @ 0x1802802DC (-_ProcessResult@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIPropertyStoreCache@@0@Z.c)
 *     ?_ProcessRowset@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIRowsetLocate@@0_KPEAUIPropertyStoreCache@@@Z @ 0x180280354 (-_ProcessRowset@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIRowsetLocate@@0_KPEAUIPropertyStoreC.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherSearchTaskBase::_ProcessRowset(
        CImmersiveLauncherSearchTaskBase *this,
        struct IRowsetLocate *a2,
        struct IRowsetLocate *a3,
        __int64 a4)
{
  struct IRowsetLocate *v4; // rsi
  int ShouldContinue; // edi
  struct IRowsetLocateVtbl *lpVtbl; // rax
  struct IRowsetLocateVtbl *v7; // rax
  int v8; // eax
  struct IPropertyStoreCache *v9; // r8
  int v10; // eax
  struct IPropertyStoreCache *v11; // rsi
  struct IPropertyStoreCache *v13; // [rsp+58h] [rbp-1h] BYREF
  __int64 v14; // [rsp+60h] [rbp+7h]
  unsigned __int64 v15; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+70h] [rbp+17h]
  __int64 v17; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned __int64 *v18; // [rsp+80h] [rbp+27h]

  v4 = a2;
  ShouldContinue = CRunnableTask::ShouldContinue(this);
  if ( ShouldContinue >= 0 )
  {
    lpVtbl = v4->lpVtbl;
    v17 = 0LL;
    ShouldContinue = ((__int64 (__fastcall *)(struct IRowsetLocate *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                       v4,
                       &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
                       &v17);
    if ( ShouldContinue >= 0 )
    {
      v16 = 0LL;
      ShouldContinue = 0;
      do
      {
        if ( ShouldContinue == 265926 )
          break;
        v14 = 0LL;
        v18 = &v15;
        v7 = v4->lpVtbl;
        v15 = 0LL;
        v8 = ((__int64 (__fastcall *)(struct IRowsetLocate *, _QWORD, __int64))v7->GetRowsAt)(v4, 0LL, a4);
        ShouldContinue = v8;
        if ( v8 >= 0 )
        {
          if ( v8 != 265926 && v14 )
          {
            v13 = 0LL;
            ShouldContinue = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, GUID *, struct IPropertyStoreCache **))(*(_QWORD *)v17 + 24LL))(
                               v17,
                               0LL,
                               v15,
                               &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                               &v13);
            if ( ShouldContinue >= 0 )
            {
              if ( a3 )
                v10 = CImmersiveLauncherSearchTaskBase::_ProcessRowset(this, a3, 0LL, v15, v13);
              else
                v10 = CImmersiveLauncherSearchTaskBase::_ProcessResult(this, v13, v9);
              ShouldContinue = v10;
            }
            v11 = v13;
            if ( v13 )
            {
              v13 = 0LL;
              ((void (__fastcall *)(struct IPropertyStoreCache *))v11->lpVtbl->Release)(v11);
            }
            v4 = a2;
          }
          ((void (__fastcall *)(struct IRowsetLocate *, __int64, unsigned __int64 *, _QWORD, _QWORD, _QWORD))v4->lpVtbl->ReleaseRows)(
            v4,
            v14,
            v18,
            0LL,
            0LL,
            0LL);
        }
        v16 += v14;
      }
      while ( ShouldContinue >= 0 );
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  if ( ShouldContinue == 265926 )
    return 0;
  return (unsigned int)ShouldContinue;
}

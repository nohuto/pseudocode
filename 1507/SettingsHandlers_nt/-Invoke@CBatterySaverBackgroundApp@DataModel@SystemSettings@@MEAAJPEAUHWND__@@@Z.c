/*
 * XREFs of ?Invoke@CBatterySaverBackgroundApp@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180058440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18005A238 (-SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802372A4 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBackgroundApp::Invoke(
        SystemSettings::DataModel::CBatterySaverBackgroundApp *this,
        HWND a2)
{
  int *Value; // rbx
  PVOID *v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // rax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v7; // rcx
  int PackageFullName; // esi
  unsigned int v9; // edx
  __int64 v10; // rdi
  const char *v11; // r9
  USHORT v12; // dx
  int v13; // r8d
  unsigned int v14; // edx
  __int64 v15; // rdi
  unsigned int v16; // edx
  __int64 v17; // rdi
  unsigned int v18; // edx
  __int64 v19; // rdi
  int v21; // [rsp+28h] [rbp-18h]
  DWORD v22; // [rsp+70h] [rbp+30h] BYREF
  HSTRING v23; // [rsp+80h] [rbp+40h] BYREF
  int TlsValue; // [rsp+88h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16Fu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16Fu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v5],
        this);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v23 = 0LL;
  v6 = *((_QWORD *)this + 8);
  if ( *(_DWORD *)(v6 + 16) == 1 )
  {
    PackageFullName = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                        *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 24),
                        &v23);
    if ( PackageFullName < 0 )
    {
      v4 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v9 = 5 * *Value;
        if ( v9 > 0x1E1 )
          v10 = 0LL;
        else
          v10 = 479LL - v9;
        v11 = &asc_180271260[v10];
        v12 = 368;
LABEL_41:
        v21 = PackageFullName;
        WPP_SF_sqd(
          (TRACEHANDLE)v4[2],
          v12,
          &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
          v11,
          this,
          v21,
          -2LL,
          Value);
        goto LABEL_42;
      }
      goto LABEL_42;
    }
    v13 = 0;
  }
  else
  {
    if ( *(_DWORD *)(v6 + 16) )
    {
      PackageFullName = -2147467259;
      if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
      {
        v18 = 5 * *Value;
        if ( v18 > 0x1E1 )
          v19 = 0LL;
        else
          v19 = 479LL - v18;
        v11 = &asc_180271260[v19];
        v12 = 370;
        goto LABEL_41;
      }
      goto LABEL_42;
    }
    PackageFullName = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
                        *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 24),
                        &v23);
    if ( PackageFullName < 0 )
    {
      v4 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v14 = 5 * *Value;
        if ( v14 > 0x1E1 )
          v15 = 0LL;
        else
          v15 = 479LL - v14;
        v11 = &asc_180271260[v15];
        v12 = 369;
        goto LABEL_41;
      }
      goto LABEL_42;
    }
    v13 = 1;
  }
  PackageFullName = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppExemptState(v7, v23, v13);
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    v11 = &asc_180271260[v17];
    v12 = 371;
    goto LABEL_41;
  }
LABEL_42:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)PackageFullName;
}

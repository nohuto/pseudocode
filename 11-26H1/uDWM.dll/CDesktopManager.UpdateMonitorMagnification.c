/*
 * XREFs of ?UpdateMonitorMagnification@CDesktopManager@@QEAAJPEAUHMONITOR__@@MMM@Z
 * Callers:
 *     ?DisplayModeChanged@CMagnifierControl@@QEAAXXZ
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 *     ?ResetPerMonitorMagnification@CMagnifierControl@@AEAAXXZ
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopManager::UpdateMonitorMagnification(CDesktopManager *this, HMONITOR a2, float a3, float a4)
{
  _QWORD **v6; // r15
  char v7; // si
  signed __int32 AllDisplaysNoRef; // eax
  unsigned __int32 v9; // ebx
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(_QWORD **, GUID *, __int64 *); // rbx
  __int64 *v13; // rax
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  __int128 v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+40h] [rbp-40h]
  unsigned int v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+B0h] [rbp+30h] BYREF

  v18 = 0LL;
  v6 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v7 = 0;
  AllDisplaysNoRef = CDWMDisplaySet::GetAllDisplaysNoRef(*((_QWORD *)this + 18), (__int64)&v18);
  v9 = AllDisplaysNoRef;
  if ( AllDisplaysNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, AllDisplaysNoRef, 0x419u, 0LL);
    goto LABEL_16;
  }
  v10 = 0;
  if ( v20 )
  {
    while ( 1 )
    {
      v11 = *(_QWORD *)(v18 + 8LL * v10);
      if ( *(HMONITOR *)(*(_QWORD *)(v11 + 88) + 16LL) == a2 )
      {
        v6 = *(_QWORD ***)(v11 + 8);
        if ( v6 )
        {
          v21 = 0LL;
          v12 = (__int64 (__fastcall *)(_QWORD **, GUID *, __int64 *))**v6;
          v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>>(&v21);
          v14 = v12(v6, &GUID_15fe6c8a_d4d1_4aad_b9ca_74dbf1810d98, v13);
          v9 = v14;
          v6 = 0LL;
          if ( v14 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x424u, 0LL);
            goto LABEL_14;
          }
          v15 = (*(__int64 (__fastcall **)(__int64, HMONITOR))(*(_QWORD *)v21 + 64LL))(v21, a2);
          v9 = v15;
          if ( v15 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x428u, 0LL);
LABEL_14:
            Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease(&v21);
            break;
          }
          v7 = 1;
          Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease(&v21);
        }
      }
      if ( ++v10 >= v20 )
      {
        if ( v7 )
        {
          v16 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 32LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 6) + 32LL));
          v9 = v16;
          if ( v16 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x430u, v6);
          }
        }
        break;
      }
    }
  }
LABEL_16:
  CBitmapSourceArray::~CBitmapSourceArray((void **)&v18);
  return v9;
}

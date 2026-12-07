/*
 * XREFs of DxgkCheckDisplayState
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ?CheckPrimaryContent@VIDPNSOURCEINFO@@QEAAJXZ
 *     ?GetDisplayAdapterDiagData@DISPLAYSTATECHECKER@@AEAAPEAVDISPLAYDIAGNOSTICADAPTERDATA@@I@Z
 *     ?Initialize@DISPLAYSTATECHECKER@@QEAAJW4_D3DKMT_BLACK_SCREEN_DETECTION_TRIGGER@@HPEBDU_GUID@@@Z
 *     ?LogAllDisplayDiagInfo@DISPLAYSTATECHECKER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?reset@?$unique_ptr@VDISPLAYSTATECHECKER@@U?$default_delete@VDISPLAYSTATECHECKER@@@wistd@@@wistd@@QEAAXPEAVDISPLAYSTATECHECKER@@@Z
 *     ?TryRecovery@DISPLAYSTATECHECKER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCheckDisplayState(__int64 a1)
{
  char *v2; // rbx
  DISPLAYSTATECHECKER *v3; // rbx
  char *v4; // r9
  int v5; // r8d
  int v6; // edx
  int v7; // r15d
  unsigned int i; // ebp
  struct DISPLAYDIAGNOSTICADAPTERDATA *DisplayAdapterDiagData; // rax
  __int64 v10; // rdx
  struct DISPLAYDIAGNOSTICADAPTERDATA *v11; // r14
  unsigned int v12; // edi
  VIDPNSOURCEINFO *v13; // rcx
  DISPLAYSTATECHECKER *v15[2]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v16[4]; // [rsp+60h] [rbp-48h] BYREF

  v15[0] = 0LL;
  v2 = (char *)operator new(0x3710uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    *((_DWORD *)v2 + 4) = 0;
    *(_OWORD *)(v2 + 20) = 0LL;
    `vector constructor iterator'(
      v2 + 40,
      3512LL,
      4LL,
      (void (__fastcall *)(char *))DISPLAYDIAGNOSTICADAPTERDATA::DISPLAYDIAGNOSTICADAPTERDATA);
    *((_DWORD *)v2 + 3522) = 0;
    *((_DWORD *)v2 + 3523) = 65792;
  }
  else
  {
    v2 = 0LL;
  }
  wistd::unique_ptr<DISPLAYSTATECHECKER,wistd::default_delete<DISPLAYSTATECHECKER>>::reset((char **)v15, v2);
  v3 = v15[0];
  if ( v15[0] )
  {
    v4 = *(char **)(a1 + 8);
    v5 = *(_DWORD *)(a1 + 4);
    v6 = *(_DWORD *)a1;
    v16[0] = *(_OWORD *)(a1 + 24);
    v7 = DISPLAYSTATECHECKER::Initialize((__int64)v15[0], v6, v5, v4, v16);
    if ( v7 >= 0 )
    {
      for ( i = 0; i < *((_DWORD *)v3 + 3522); ++i )
      {
        DisplayAdapterDiagData = DISPLAYSTATECHECKER::GetDisplayAdapterDiagData(v3, i);
        v11 = DisplayAdapterDiagData;
        if ( DisplayAdapterDiagData )
        {
          v12 = 0;
          if ( *((_DWORD *)DisplayAdapterDiagData + 240) )
          {
            do
            {
              if ( v12 < 4 )
              {
                v13 = (struct DISPLAYDIAGNOSTICADAPTERDATA *)((char *)v11 + 224 * v12 + 64);
                if ( v13 )
                {
                  VIDPNSOURCEINFO::CheckPrimaryContent(v13, v10);
                }
              }
              ++v12;
            }
            while ( v12 < *((_DWORD *)v11 + 240) );
          }
        }
      }
      DISPLAYSTATECHECKER::LogAllDisplayDiagInfo(v3, *(GUID **)(a1 + 16));
      if ( *(_DWORD *)(a1 + 4) )
      {
        DISPLAYSTATECHECKER::TryRecovery(v3);
      }
    }
    wistd::unique_ptr<DISPLAYSTATECHECKER,wistd::default_delete<DISPLAYSTATECHECKER>>::reset((char **)v15, 0LL);
    return (unsigned int)v7;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 59;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No memory available for DISPLAYSTATECHECKER",
      59LL,
      0LL,
      0LL,
      0LL,
      0LL);
    wistd::unique_ptr<DISPLAYSTATECHECKER,wistd::default_delete<DISPLAYSTATECHECKER>>::reset((char **)v15, 0LL);
    return 3221225495LL;
  }
}

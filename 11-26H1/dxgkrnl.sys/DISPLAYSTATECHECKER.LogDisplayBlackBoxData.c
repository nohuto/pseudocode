/*
 * XREFs of ?LogDisplayBlackBoxData@DISPLAYSTATECHECKER@@AEAAXPEAI@Z
 * Callers:
 *     ?LogAllDisplayDiagInfo@DISPLAYSTATECHECKER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?GetDisplayAdapterDiagData@DISPLAYSTATECHECKER@@AEAAPEAVDISPLAYDIAGNOSTICADAPTERDATA@@I@Z
 *     ?GetDisplayBlackboxRecorder@DisplayDiagnostics@@QEAAPEAVDisplayBlackboxRecorder@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetTotalNumOfVidpnSourcesAcrossAdapters@DISPLAYSTATECHECKER@@QEAAIXZ
 *     ?Reserve@DXGBLACKBOX@@QEAAPEAEI@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DISPLAYSTATECHECKER::LogDisplayBlackBoxData(DISPLAYSTATECHECKER *this, unsigned int *a2)
{
  struct DXGGLOBAL *Global; // rax
  struct DisplayBlackboxRecorder *DisplayBlackboxRecorder; // rdi
  __int64 v6; // rax
  unsigned int TotalNumOfVidpnSourcesAcrossAdapters; // r12d
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rbp
  unsigned int v10; // r15d
  unsigned int v11; // esi
  struct DISPLAYDIAGNOSTICADAPTERDATA *DisplayAdapterDiagData; // rdx
  unsigned int i; // ecx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 InputBuffer; // [rsp+50h] [rbp-58h] BYREF
  __int64 v18; // [rsp+58h] [rbp-50h]
  __int64 v19; // [rsp+60h] [rbp-48h]
  __int64 v20; // [rsp+68h] [rbp-40h]

  *a2 = 0;
  Global = DXGGLOBAL::GetGlobal();
  DisplayBlackboxRecorder = DisplayDiagnostics::GetDisplayBlackboxRecorder((struct DXGGLOBAL *)((char *)Global + 305024));
  v6 = *((_QWORD *)DisplayBlackboxRecorder + 7);
  if ( v6 )
  {
    *(_DWORD *)(v6 + 4) = 8;
  }
  TotalNumOfVidpnSourcesAcrossAdapters = DISPLAYSTATECHECKER::GetTotalNumOfVidpnSourcesAcrossAdapters(this);
  v8 = DXGBLACKBOX::Reserve(DisplayBlackboxRecorder, 32 * TotalNumOfVidpnSourcesAcrossAdapters + 20);
  v9 = v8;
  if ( v8 )
  {
    v10 = 0;
    v11 = 0;
    *(_OWORD *)v8 = *(_OWORD *)this;
    for ( *((_DWORD *)v8 + 4) = *((_DWORD *)this + 4); v11 < *((_DWORD *)this + 3522); ++v11 )
    {
      DisplayAdapterDiagData = DISPLAYSTATECHECKER::GetDisplayAdapterDiagData(this, v11);
      if ( DisplayAdapterDiagData )
      {
        for ( i = 0; i < *((_DWORD *)DisplayAdapterDiagData + 240); ++i )
        {
          if ( i < 4 )
          {
            v14 = 224LL * i;
            if ( (struct DISPLAYDIAGNOSTICADAPTERDATA *)((char *)DisplayAdapterDiagData + v14 + 64) )
            {
              if ( v10 >= TotalNumOfVidpnSourcesAcrossAdapters )
              {
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 321;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"GlobalSourceIndex should never exceed the TotalNumOfVidpnSource",
                  321LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                break;
              }
              v15 = 32LL * v10++;
              *(_OWORD *)&v9[v15 + 20] = *(_OWORD *)((char *)DisplayAdapterDiagData + v14 + 80);
              *(_OWORD *)&v9[v15 + 36] = *(_OWORD *)((char *)DisplayAdapterDiagData + v14 + 96);
            }
          }
        }
      }
    }
    v16 = *((_QWORD *)DisplayBlackboxRecorder + 7);
    if ( *(_DWORD *)(v16 + 4) != 8 )
    {
      v18 = 0LL;
      v19 = 0LL;
      v20 = 12LL;
      InputBuffer = v16;
      v18 = *(unsigned int *)(v16 + 4);
      ZwPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
    }
    *a2 = **((unsigned __int16 **)DisplayBlackboxRecorder + 7);
  }
}

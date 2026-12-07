/*
 * XREFs of ?CalculateRotationAngles@CDWMDisplaySet@@SAJPEBV1@0PEAH1@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?DXGIRotationToInt@@YAHW4DXGI_MODE_ROTATION@@@Z
 *     ?GetClonePrimaryDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDWMDisplaySet::CalculateRotationAngles(
        const struct CDWMDisplaySet *a1,
        const struct CDWMDisplaySet *a2,
        int *a3,
        int *a4)
{
  signed __int32 ClonePrimaryDisplaysNoRef; // eax
  unsigned __int32 v8; // ebx
  int v9; // edi
  signed __int32 v10; // eax
  int v11; // eax
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h]
  int v15; // [rsp+48h] [rbp-28h]
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]
  int v18; // [rsp+68h] [rbp-8h]

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  ClonePrimaryDisplaysNoRef = CDWMDisplaySet::GetClonePrimaryDisplaysNoRef((__int64)a1, (__int64)&v16);
  v8 = ClonePrimaryDisplaysNoRef;
  if ( ClonePrimaryDisplaysNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ClonePrimaryDisplaysNoRef, 0x28Au, 0LL);
  }
  else
  {
    v9 = DXGIRotationToInt((enum DXGI_MODE_ROTATION)*(_DWORD *)(*(_QWORD *)v16 + 248LL));
    v10 = CDWMDisplaySet::GetClonePrimaryDisplaysNoRef((__int64)a2, (__int64)&v13);
    v8 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x290u, 0LL);
    }
    else
    {
      v11 = DXGIRotationToInt((enum DXGI_MODE_ROTATION)*(_DWORD *)(*(_QWORD *)v13 + 248LL));
      *a4 = v11;
      *a3 = v11 - v9;
    }
  }
  CBitmapSourceArray::~CBitmapSourceArray((void **)&v13);
  CBitmapSourceArray::~CBitmapSourceArray((void **)&v16);
  return v8;
}

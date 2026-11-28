/*
 * XREFs of ?_GatherTileData@CGridSQMRecorder@@AEAAXIPEAUIGridLayout@@PEAI111@Z @ 0x180584EB8
 * Callers:
 *     ?SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelectionMedium@@@Z @ 0x180584500 (-SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelect.c)
 *     ?SQMPostTileRearrange@CGridSQMRecorder@@UEAAXIHPEAUIGridElement@@PEAUIGridLayout@@W4RAW_INPUT_TYPE@@@Z @ 0x180584720 (-SQMPostTileRearrange@CGridSQMRecorder@@UEAAXIHPEAUIGridElement@@PEAUIGridLayout@@W4RAW_INPUT_TY.c)
 *     ?SQMPreTileRearrange@CGridSQMRecorder@@UEAAXIPEAUIGridLayout@@@Z @ 0x180584A40 (-SQMPreTileRearrange@CGridSQMRecorder@@UEAAXIPEAUIGridLayout@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGridSQMRecorder::_GatherTileData(
        CGridSQMRecorder *this,
        unsigned int a2,
        struct IGridLayout *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  __int64 v9; // rax
  int (__fastcall *v10)(struct IGridLayout *, _QWORD, _QWORD, int *, __int128 *, __int128 *); // rbx
  __int64 v11; // rcx
  int ScaleFactorForPart; // eax
  __int64 v13; // [rsp+30h] [rbp-81h] BYREF
  __int64 v14; // [rsp+38h] [rbp-79h] BYREF
  unsigned int *v15; // [rsp+40h] [rbp-71h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-61h] BYREF
  int v17; // [rsp+60h] [rbp-51h] BYREF
  __int64 v18; // [rsp+68h] [rbp-49h]
  __int64 v19; // [rsp+70h] [rbp-41h]
  int v20; // [rsp+78h] [rbp-39h]
  int v21; // [rsp+7Ch] [rbp-35h]
  int v22; // [rsp+80h] [rbp-31h]
  int v23; // [rsp+84h] [rbp-2Dh]
  int v24; // [rsp+88h] [rbp-29h]
  int v25; // [rsp+8Ch] [rbp-25h]
  __int64 v26; // [rsp+90h] [rbp-21h]
  __int128 v27; // [rsp+98h] [rbp-19h] BYREF
  __int128 v28; // [rsp+A8h] [rbp-9h] BYREF

  v15 = a4;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  v22 = -1;
  v23 = -1;
  v9 = *(_QWORD *)a3;
  v17 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v10 = *(int (__fastcall **)(struct IGridLayout *, _QWORD, _QWORD, int *, __int128 *, __int128 *))(v9 + 32);
  v20 = 0;
  v24 = 0;
  v26 = 0LL;
  v21 = 1;
  v25 = 1;
  v28 = 0LL;
  v27 = 0LL;
  if ( v10(a3, a2, 0LL, &v17, &v28, &v27) >= 0 )
  {
    *v15 = 1;
    v16[0] = &v17;
    v16[1] = &v15;
    (*(void (__fastcall **)(struct IGridLayout *, char (__fastcall *)(_DWORD *, _DWORD ***), _QWORD *))(*(_QWORD *)a3 + 184LL))(
      a3,
      CCLambdaAdapter<bool (*)(unsigned __int64,__int64),2>::Adapt<_lambda_529d36598135d8f54ff05f3a3cd6c922_>,
      v16);
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v11, *((_DWORD *)this + 148) == 1);
    v13 = 0LL;
    v14 = 0LL;
    *a5 = (int)(float)((float)(ScaleFactorForPart * v27) / 100.0);
    if ( (*(int (__fastcall **)(struct IGridLayout *, __int64 *, __int64 *))(*(_QWORD *)a3 + 240LL))(a3, &v13, &v14) >= 0 )
    {
      *a6 = 100 * (int)v27 / SHIDWORD(v13);
      *a7 = DWORD1(v28) + v14 * v28;
    }
  }
}

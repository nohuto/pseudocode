/*
 * XREFs of ?MonitorGetAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@PEAUDISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN@@PEAUDISPLAY_COLORIMETRY_INTERNAL@@PEAUDISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT@@@Z
 * Callers:
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetSupportedHDRFlavors@@YAJPEAUHDXGMONITOR__@@PEAW4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 */

__int64 __fastcall MonitorGetAdvancedColorParams(
        struct HDXGMONITOR__ *a1,
        struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN *a2,
        struct DISPLAY_COLORIMETRY_INTERNAL *a3,
        struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT *a4)
{
  __int64 v9; // rbp
  unsigned int v10; // ebx
  __int64 v11; // r8
  bool v12; // zf
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // ecx
  int v17; // edx
  __int64 v18; // rcx
  unsigned int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // edx
  unsigned int v23; // edx
  _QWORD v24[7]; // [rsp+20h] [rbp-38h] BYREF
  int v25; // [rsp+60h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorShared(v24, (__int64)a1);
  v9 = v24[0];
  if ( v24[0] )
  {
    v11 = *(_QWORD *)(v24[0] + 224LL);
    if ( *((_BYTE *)a2 + 1) )
    {
      *(_DWORD *)a3 = *(_DWORD *)(v11 + 416);
      *((_DWORD *)a3 + 1) = *(_DWORD *)(v11 + 420);
      *((_DWORD *)a3 + 2) = *(_DWORD *)(v11 + 424);
      *((_DWORD *)a3 + 3) = *(_DWORD *)(v11 + 428);
      *((_DWORD *)a3 + 4) = *(_DWORD *)(v11 + 432);
      *((_DWORD *)a3 + 5) = *(_DWORD *)(v11 + 436);
      *((_DWORD *)a3 + 6) = *(_DWORD *)(v11 + 440);
      *((_DWORD *)a3 + 7) = *(_DWORD *)(v11 + 444);
      *((_DWORD *)a3 + 8) = *(_DWORD *)(v11 + 448);
      v20 = *(_DWORD *)(v11 + 452);
      *((_DWORD *)a3 + 9) = v20;
      *((_DWORD *)a3 + 10) = v20;
      *(_WORD *)a4 = 0;
      *(_WORD *)((char *)a4 + 5) = 0;
    }
    else
    {
      v12 = *(_BYTE *)a2 == 0;
      *(_DWORD *)a3 = *(_DWORD *)(v11 + 240);
      *((_DWORD *)a3 + 1) = *(_DWORD *)(v11 + 244);
      *((_DWORD *)a3 + 2) = *(_DWORD *)(v11 + 248);
      *((_DWORD *)a3 + 3) = *(_DWORD *)(v11 + 252);
      *((_DWORD *)a3 + 4) = *(_DWORD *)(v11 + 256);
      *((_DWORD *)a3 + 5) = *(_DWORD *)(v11 + 260);
      *((_DWORD *)a3 + 6) = *(_DWORD *)(v11 + 264);
      *((_DWORD *)a3 + 7) = *(_DWORD *)(v11 + 268);
      if ( v12 )
      {
        v13 = 372LL;
        v14 = 368LL;
        v15 = 364LL;
      }
      else
      {
        v13 = 388LL;
        v14 = 384LL;
        v15 = 380LL;
      }
      v16 = *(_DWORD *)(v14 + v11);
      v17 = *(_DWORD *)(v13 + v11);
      *((_DWORD *)a3 + 8) = *(_DWORD *)(v15 + v11);
      *((_DWORD *)a3 + 9) = v16;
      *((_DWORD *)a3 + 10) = v17;
      v18 = *(_QWORD *)(v11 + 112);
      v19 = *(_DWORD *)(v11 + 392) - 1;
      *(_BYTE *)a4 = 0;
      *((_BYTE *)a4 + 1) = v19 <= 2;
      *((_BYTE *)a4 + 4) = *(_BYTE *)(v11 + 120);
      *((_BYTE *)a4 + 2) = BYTE6(v18) != 0;
      LOBYTE(v18) = *(_BYTE *)(v11 + 413);
      *((_BYTE *)a4 + 3) = HIBYTE(v18) != 0;
      *((_BYTE *)a4 + 5) = (_BYTE)v18 != 0;
      if ( (_BYTE)v18 )
      {
        v25 = 0;
        MonitorGetSupportedHDRFlavors(a1, (enum _DISPLAYCONFIG_HDR_FLAVOR *)&v25);
        *((_BYTE *)a4 + 5) = (v25 & 2) != 0;
      }
    }
    v21 = *(_QWORD *)(v9 + 224);
    v22 = *(_DWORD *)(v21 + 472);
    if ( v22 )
    {
      v23 = v22 / 0x3E8;
    }
    else
    {
      v23 = *(_DWORD *)(v21 + 368) / 0x2710u;
    }
    *((_DWORD *)a3 + 11) = v23;
    v10 = 0;
  }
  else
  {
    v10 = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 3869;
  }
  CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v24);
  return v10;
}

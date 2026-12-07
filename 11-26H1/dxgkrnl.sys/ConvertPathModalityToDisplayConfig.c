/*
 * XREFs of ?ConvertPathModalityToDisplayConfig@@YAJPEAUD3DKMT_GETPATHSMODALITY@@_N1AEAUQDC_CONTEXT@@@Z
 * Callers:
 *     ?DispConfigConvertFromVidPn@@YAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAVDXGADAPTER@@PEAVDMMVIDPN@@E@Z
 *     ?GetRequestedPathsModality@@YAJI_NAEAUQDC_CONTEXT@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     DxgkConvertPathsModalityToDisplayConfig
 * Callees:
 *     ?ConvertDmmToDisplayConfigColorEncoding@@YA?AW4_DISPLAYCONFIG_COLOR_ENCODING@@T_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?ConvertDmmToDisplayConfigScaling@@YA?AW4DISPLAYCONFIG_SCALING@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?GetColorDepthFromPickedWireFormat@@YAIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ConvertDmmToDisplayConfigRotation
 *     DMMVideoSignalInfoToDisplayConfigVideoSignalInfo
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ConvertPathModalityToDisplayConfig(
        struct D3DKMT_GETPATHSMODALITY *a1,
        char a2,
        char a3,
        struct QDC_CONTEXT *a4)
{
  unsigned int v5; // ecx
  struct QDC_CONTEXT *v6; // r15
  __int64 v8; // rbp
  char v9; // r14
  __int64 *v10; // rsi
  unsigned int v11; // edx
  int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // r13d
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // r10
  unsigned __int64 v18; // rcx
  __int64 result; // rax

  v5 = *((_DWORD *)a4 + 1);
  v6 = a4;
  v8 = 1LL;
  if ( a3 )
  {
    if ( v5 )
    {
      goto LABEL_5;
    }
LABEL_56:
    WdLogSingleEntry2(3LL, *((unsigned int *)a4 + 1), v8);
    result = 3221225507LL;
    WdLogGlobalForLineNumber = 1030;
    return result;
  }
  if ( v5 < *((unsigned __int16 *)a1 + 10) )
  {
    v8 = *((unsigned __int16 *)a1 + 10);
    goto LABEL_56;
  }
LABEL_5:
  v9 = 0;
  v10 = (__int64 *)*((_QWORD *)a4 + 1);
  v11 = 0;
  if ( !*((_WORD *)a1 + 10) )
  {
    goto LABEL_54;
  }
  do
  {
    if ( IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)a1 + 74 * v11 + 36)) )
    {
      v9 = 1;
    }
    v11 = v12 + 1;
  }
  while ( v11 < v13 );
  v14 = 0;
  v15 = 0x100000000000LL;
  do
  {
    v16 = 296LL * v14;
    if ( a3 && v9 && !IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)((char *)a1 + v16 + 144)) )
    {
      goto LABEL_52;
    }
    *v10 = 0LL;
    v10[1] = 0LL;
    if ( (v15 & *(_QWORD *)((_BYTE *)a1 + v16 + 56)) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1068;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pCurrentPathModality->Flags & D3DKMT_PATHMODALITY_DESCRIPTOR_ADAPTER_VALID",
        1068LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v15 = 0x100000000000LL;
    }
    *v10 |= v15 & *(_QWORD *)((_BYTE *)a1 + v16 + 56);
    v10[2] = *(_QWORD *)((char *)a1 + v16 + 72);
    if ( (*(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x200000000000LL) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1072;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pCurrentPathModality->Flags & D3DKMT_PATHMODALITY_DESCRIPTOR_SOURCEID_VALID",
        1072LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *v10 |= *(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x200000000000LL;
    *((_DWORD *)v10 + 6) = *(_DWORD *)((char *)a1 + v16 + 80);
    *v10 |= *(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x4000000000000000LL;
    if ( (*(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x400000000000LL) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1078;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pCurrentPathModality->Flags & D3DKMT_PATHMODALITY_DESCRIPTOR_TARGETID_VALID",
        1078LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *v10 |= *(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x400000000000LL;
    *((_DWORD *)v10 + 7) = *(_DWORD *)((char *)a1 + v16 + 84);
    if ( (*(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x800000000000LL) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1082;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pCurrentPathModality->Flags & D3DKMT_PATHMODALITY_DESCRIPTOR_TARGET_OUTPUT_TECH_VALID",
        1082LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *v10 |= *(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x800000000000LL;
    *((_DWORD *)v10 + 20) = *(_DWORD *)((char *)a1 + v16 + 144);
    *((_DWORD *)v10 + 21) = *(_DWORD *)((char *)a1 + v16 + 148);
    *((_DWORD *)v10 + 47) = *(_DWORD *)((char *)a1 + v16 + 268);
    if ( (*(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x4000000000000LL) != 0 )
    {
      *v10 |= *(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x4000000000000LL;
      *((_DWORD *)v10 + 39) = *(_DWORD *)((char *)a1 + v16 + 240);
      v10[21] = *(_QWORD *)((char *)a1 + v16 + 252);
    }
    if ( (*(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x8000000000000LL) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1095;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pCurrentPathModality->Flags & D3DKMT_PATHMODALITY_DESCRIPTOR_VIRTUAL_MODE_SUPPORT_VALID",
        1095LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *v10 |= *(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x8000000000000LL;
    v17 = *v10;
    *((_BYTE *)v10 + 101) = *((_BYTE *)a1 + v16 + 185);
    if ( (*(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x87) != 0 )
    {
      *v10 = v17 | *(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x87LL;
      DMMVideoSignalInfoToDisplayConfigVideoSignalInfo((__int64)a1 + v16 + 88, (__int64)(v10 + 4));
      v17 = *v10;
    }
    if ( (*(_DWORD *)((_BYTE *)a1 + v16 + 56) & 0x1000000) != 0 )
    {
      v17 |= 0x1000000uLL;
      *v10 = v17;
      *((_DWORD *)v10 + 49) = *(_DWORD *)((char *)a1 + v16 + 280);
      *((_DWORD *)v10 + 50) = *(_DWORD *)((char *)a1 + v16 + 284);
      *((_DWORD *)v10 + 53) = *(_DWORD *)((char *)a1 + v16 + 296);
    }
    if ( (*(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x800000000LL) != 0 )
    {
      v17 |= 0x800000000uLL;
      *v10 = v17;
      *((_DWORD *)v10 + 51) = *(_DWORD *)((char *)a1 + v16 + 288);
      *((_DWORD *)v10 + 52) = *(_DWORD *)((char *)a1 + v16 + 292);
    }
    if ( (*(_DWORD *)((_BYTE *)a1 + v16 + 56) & 0x200LL) != 0 )
    {
      *v10 = v17 | 0x200;
      *((_DWORD *)v10 + 26) = ConvertDmmToDisplayConfigRotation(*(_DWORD *)((char *)a1 + v16 + 188));
    }
    if ( (*(_DWORD *)((_BYTE *)a1 + v16 + 56) & 0x10000) != 0 )
    {
      *v10 = v17 | 0x10000;
      *((_DWORD *)v10 + 28) = ConvertDmmToDisplayConfigScaling(*(_DWORD *)((char *)a1 + v16 + 196));
      v17 = *v10;
    }
    if ( (*(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x40000000000LL) != 0 )
    {
      *v10 = v17 | 0x40000000000LL;
      *((_DWORD *)v10 + 27) = ConvertDmmToDisplayConfigScaling(*(_DWORD *)((char *)a1 + v16 + 192));
      v17 = *v10;
    }
    if ( (*(_DWORD *)((_BYTE *)a1 + v16 + 56) & 0x800LL) != 0 )
    {
      v17 |= 0x800uLL;
      *v10 = v17;
      *(__int64 *)((char *)v10 + 116) = *(_QWORD *)((char *)a1 + v16 + 200);
    }
    if ( (*(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0x1000000000000LL) != 0 )
    {
      v17 |= 0x1000000000000uLL;
      *v10 = v17;
      *((_DWORD *)v10 + 48) = *(_DWORD *)((char *)a1 + v16 + 272);
    }
    v18 = v17 | *(_QWORD *)((_BYTE *)a1 + v16 + 56) & 0xBF80001000000400uLL;
    *v10 = v18;
    if ( a2 || *(__int64 *)((char *)a1 + v16 + 56) < 0 )
    {
      v18 |= 0x8000000000000000uLL;
      *v10 = v18;
    }
    if ( (*(_DWORD *)((_BYTE *)a1 + v16 + 56) & 0x20000) != 0 )
    {
      v18 |= 0x20000uLL;
      *v10 = v18;
      *(__int64 *)((char *)v10 + 124) = *(_QWORD *)((char *)a1 + v16 + 208);
    }
    if ( (*(_DWORD *)((_BYTE *)a1 + v16 + 56) & 0x100LL) != 0 )
    {
      v18 |= 0x100uLL;
      *v10 = v18;
      *((_DWORD *)v10 + 22) = *(_DWORD *)((char *)a1 + v16 + 152);
      *((_DWORD *)v10 + 23) = *(_DWORD *)((char *)a1 + v16 + 156);
      *((_DWORD *)v10 + 24) = *(_DWORD *)((char *)a1 + v16 + 172);
      *((_BYTE *)v10 + 100) = *((_BYTE *)a1 + v16 + 184);
    }
    if ( (*(_DWORD *)((_BYTE *)a1 + v16 + 56) & 0x800000) != 0 )
    {
      v18 |= 0x800000uLL;
      *v10 = v18;
      *(_OWORD *)((char *)v10 + 140) = *(_OWORD *)((char *)a1 + v16 + 224);
    }
    if ( (*((_BYTE *)a1 + v16 + 56) & 8) != 0 )
    {
      *v10 = v18 | 8;
      *((_DWORD *)v10 + 45) = GetColorDepthFromPickedWireFormat(*(union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)((char *)a1 + v16 + 260));
      *((_DWORD *)v10 + 44) = ConvertDmmToDisplayConfigColorEncoding(*(union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)((char *)a1 + v16 + 260));
      *((_DWORD *)v10 + 46) = *(_DWORD *)((char *)a1 + v16 + 264);
    }
    *((_DWORD *)v10 + 40) = *(_DWORD *)((char *)a1 + v16 + 244);
    *((_DWORD *)v10 + 41) = *(_DWORD *)((char *)a1 + v16 + 248);
    v10 += 27;
    if ( a3 )
    {
      break;
    }
    v15 = 0x100000000000LL;
LABEL_52:
    ++v14;
  }
  while ( v14 < *((unsigned __int16 *)a1 + 10) );
  v6 = a4;
LABEL_54:
  *((_QWORD *)v6 + 2) = v10;
  return 0LL;
}

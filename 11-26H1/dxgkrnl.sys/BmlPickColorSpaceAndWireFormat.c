/*
 * XREFs of ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 * Callers:
 *     _BmlGetPathModalityForAdapter
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsHdrAllowedOnVidPnPath@DMMVIDPNPRESENTPATH@@QEBA_NXZ
 *     ?IsHdrSourceModePinned@@YA_NPEBVDXGADAPTER@@PEBVDMMVIDPNSOURCEMODESET@@@Z
 *     ?ModeSupportsHighDepthColorFormat@@YA_NPEAVDMMVIDPNTARGETMODE@@PEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?MonitorGetDitheringCaps@@YAJPEAUHDXGMONITOR__@@PEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?PickWireFormatWithPreference@@YAJW4BML_WIREFORMAT_PREFERENCE@@PEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@11@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     BmlDoesTargetModeSupportWireFormat
 *     Feature_SdrHighBpcPreference__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BmlPickColorSpaceAndWireFormat(unsigned __int8 *a1, int a2, __int64 a3)
{
  unsigned int v5; // ecx
  DMMVIDPNTOPOLOGY *i; // r9
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r14
  struct DMMVIDPNPRESENTPATH *Path; // rax
  __int64 v12; // r8
  struct DMMVIDPNPRESENTPATH *v13; // r15
  struct DMMVIDPNTARGETMODESET *v14; // r12
  __int64 v15; // rcx
  int DitheringCaps; // eax
  __int64 v17; // r14
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // r14d
  bool v21; // zf
  unsigned int v22; // ebx
  __int64 v23; // rcx
  int v24; // ebx
  int v25; // ecx
  char v26; // si
  int v27; // r12d
  struct DMMVIDPNTARGETMODESET *v28; // rax
  VIDPN_MGR *v29; // rcx
  const struct DMMVIDPNSOURCEMODESET *v30; // rbx
  const struct DXGADAPTER *ContainingAdapter; // rax
  char v32; // al
  int v33; // eax
  char v34; // r9
  __int64 v35; // rcx
  char v36; // al
  int v37; // ecx
  int v38; // eax
  int v39; // eax
  unsigned int v40; // eax
  __int64 result; // rax
  int v42; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v43; // [rsp+34h] [rbp-1Ch]
  struct DMMVIDPNTARGETMODESET *v44; // [rsp+38h] [rbp-18h] BYREF
  struct DMMVIDPNTARGETMODESET *v45; // [rsp+40h] [rbp-10h] BYREF
  struct DMMVIDPNTARGETMODESET *v46; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v47; // [rsp+90h] [rbp+40h] BYREF
  int v48; // [rsp+98h] [rbp+48h]
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v49; // [rsp+A8h] [rbp+58h] BYREF

  v48 = a2;
  v5 = 0;
  v43 = 0;
  if ( *a1 )
  {
    for ( i = (DMMVIDPNTOPOLOGY *)(a3 + 96); ; i = (DMMVIDPNTOPOLOGY *)(a3 + 96) )
    {
      v7 = v5;
      v8 = 120LL * v5;
      v9 = *(_QWORD *)&a1[v8 + 16];
      v10 = *(unsigned int *)(v9 + 24);
      Path = DMMVIDPNTOPOLOGY::FindPath(i, *(_DWORD *)(v9 + 24), *(_DWORD *)(v9 + 28));
      v13 = Path;
      if ( !Path )
      {
        WdLogSingleEntry5(2LL, v7, (__int64)a1, v10, v12, a3);
        result = 3223192345LL;
        WdLogGlobalForLineNumber = 5846;
        return result;
      }
      v44 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 12));
      v14 = (struct DMMVIDPNTARGETMODESET *)*((_QWORD *)v44 + 18);
      v46 = v14;
      if ( !v14 )
      {
        WdLogSingleEntry2(2LL, *(unsigned int *)(*(_QWORD *)&a1[v8 + 16] + 28LL), a3);
        WdLogGlobalForLineNumber = 5859;
        v22 = -1071774967;
        goto LABEL_57;
      }
      v15 = *((_QWORD *)v13 + 12);
      v49.Value = 0;
      DitheringCaps = MonitorGetDitheringCaps(*(struct HDXGMONITOR__ **)(*(_QWORD *)(v15 + 96) + 112LL), &v49);
      if ( DitheringCaps < 0 )
      {
        WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&a1[v8 + 16] + 28LL), a3, DitheringCaps);
        WdLogGlobalForLineNumber = 5881;
        v49.Value = 0;
      }
      v17 = *(_QWORD *)&a1[v8 + 16];
      v18 = *((_DWORD *)v14 + 32);
      v47 = 0;
      v42 = v18;
      if ( (*(_BYTE *)v17 & 8) == 0 )
      {
        goto LABEL_19;
      }
      v19 = *(_DWORD *)(v17 + 204);
      v20 = *(_DWORD *)(v17 + 208);
      if ( !BmlDoesTargetModeSupportWireFormat((__int64)v14, v19) )
      {
        break;
      }
      if ( (unsigned int)(v20 - 31) > 2 )
      {
        goto LABEL_14;
      }
      if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304896)
        && (*((_DWORD *)VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(a3 + 48)) + 111) & 8) == 0 )
      {
        WdLogSingleEntry1(2LL, *(unsigned int *)(*(_QWORD *)&a1[v8 + 16] + 28LL));
        WdLogGlobalForLineNumber = 5916;
        v22 = -1073741811;
        goto LABEL_57;
      }
      if ( v20 == 32 )
      {
        v21 = (*(_DWORD *)&a1[v8 + 116] & 2) == 0;
      }
      else
      {
LABEL_14:
        if ( v20 != 33 )
        {
          goto LABEL_52;
        }
        v21 = (*(_DWORD *)&a1[v8 + 116] & 4) == 0;
      }
      if ( v21 )
      {
        v22 = -1073741637;
LABEL_57:
        auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v44, 0LL);
        return v22;
      }
LABEL_52:
      *((_DWORD *)v14 + 33) = v19;
      *((_DWORD *)v14 + 34) = v20;
      auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v44, 0LL);
      v40 = *a1;
      v5 = v43 + 1;
      v43 = v5;
      if ( v5 >= v40 )
      {
        return 0LL;
      }
    }
    v23 = *(_QWORD *)&a1[v8 + 16];
    if ( (*(_BYTE *)(v23 + 8) & 8) != 0 )
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)(v23 + 28));
      WdLogGlobalForLineNumber = 5938;
      v22 = -1071774902;
      goto LABEL_57;
    }
LABEL_19:
    v24 = 1;
    if ( (a1[v8 + 132] & 2) != 0
      && (*(_DWORD *)&a1[v8 + 116] & 1) != 0
      && DMMVIDPNPRESENTPATH::IsHdrAllowedOnVidPnPath(v13)
      && ModeSupportsHighDepthColorFormat(v14, &v49)
      && (a1[v8 + 132] & 1) == 0 )
    {
      if ( v48 != 2
        || (*((_DWORD *)a1 + 1) & 0x8000000) != 0
        || (v25 = *(_DWORD *)(*(_QWORD *)&a1[v8 + 16] + 116LL), v25 == 36)
        || v25 == 113 )
      {
        v26 = 0;
        v27 = 4;
      }
      else
      {
        v26 = 1;
        v27 = 0;
      }
      v28 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v13 + 11));
      v29 = *(VIDPN_MGR **)(a3 + 48);
      v30 = v28;
      v45 = v28;
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v29);
      v32 = IsHdrSourceModePinned(ContainingAdapter, v30);
      v20 = v32 != 0 ? (v26 == 0 ? 0xC : 0) : 0;
      v33 = PickWireFormatWithPreference(v27 & (unsigned int)-(v32 != 0), &v42, &v49, (int *)&v47);
      v19 = v47;
      if ( v33 < 0 )
      {
        v19 = v47 & 0xFFFFFF03 | 8;
        v20 = 0;
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 6005;
      }
      auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v45, 0LL);
      v14 = v46;
    }
    else if ( (a1[v8 + 132] & 0xC) == 0xC && ModeSupportsHighDepthColorFormat(v14, &v49) && (v34 & 1) == 0 )
    {
      v46 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v13 + 11));
      v35 = *((_QWORD *)v46 + 18);
      if ( v35 && *(_DWORD *)(v35 + 72) == 1 && *(_DWORD *)(v35 + 96) == 113 )
      {
        v36 = 1;
        v37 = 3;
      }
      else
      {
        v37 = 1;
        v36 = 0;
      }
      v20 = v36 != 0 ? 0x1E : 0;
      v38 = PickWireFormatWithPreference(v37, &v42, &v49, (int *)&v47);
      v19 = v47;
      if ( v38 < 0 )
      {
        v19 = v47 & 0xFFFFFF03 | 8;
        v20 = 0;
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 6044;
      }
      auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v46, 0LL);
    }
    else
    {
      v20 = 0;
      if ( (unsigned int)Feature_SdrHighBpcPreference__private_IsEnabledDeviceUsageNoInline()
        && (a1[v8 + 132] & 0x20) != 0 )
      {
        v24 = 0;
      }
      if ( v48 == 2 && (*((_DWORD *)a1 + 1) & 0x8000000) == 0 )
      {
        v24 = ((*(_DWORD *)(*(_QWORD *)&a1[v8 + 16] + 116LL) - 31) & 0xFFFFFFFB) != 0 ? v24 : 0;
      }
      v39 = PickWireFormatWithPreference(v24, &v42, &v49, (int *)&v47);
      v19 = v47;
      if ( v39 < 0 )
      {
        v19 = v47 & 0xFFFFFF03 | 8;
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 6092;
      }
    }
    goto LABEL_52;
  }
  return 0LL;
}

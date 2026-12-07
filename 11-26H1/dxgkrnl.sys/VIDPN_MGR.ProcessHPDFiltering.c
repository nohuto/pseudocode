/*
 * XREFs of ?ProcessHPDFiltering@VIDPN_MGR@@QEAA?AW4_DMM_HPD_FILTER_RESULT@@PEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 * Callers:
 *     ?DmmProcessHPDFiltering@@YA?AW4_DMM_HPD_FILTER_RESULT@@PEAXPEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U3@U2@U2@U3@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@45445AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?SetUnplugHiding@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall VIDPN_MGR::ProcessHPDFiltering(
        DMMVIDEOPRESENTTARGETSET **a1,
        __int64 a2,
        __int64 a3,
        char a4,
        const GUID *a5)
{
  struct DXGADAPTER *ContainingAdapter; // r15
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  struct DMMVIDEOPRESENTTARGET *v11; // r9
  unsigned int v13; // ecx
  int v14; // r8d
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // eax
  bool v22; // al
  int v23; // r8d
  DMMVIDEOPRESENTTARGET *v24; // r9
  int v25; // r12d
  __int64 v26; // rsi
  __int64 v27; // r11
  __int64 v28; // r10
  __int64 v29; // rbx
  __int64 v30; // rcx
  int v31; // ecx
  int v32; // r8d
  struct _LUID *v33; // rdx
  struct _LUID *v34; // rdx
  struct DXGGLOBAL *Global; // rax
  __int64 v36; // r9
  int v37; // eax
  unsigned int v38; // ebx
  __int64 v39; // rcx
  unsigned __int64 v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+78h] [rbp-88h] BYREF
  int v42; // [rsp+7Ch] [rbp-84h] BYREF
  int v43; // [rsp+80h] [rbp-80h] BYREF
  int v44; // [rsp+84h] [rbp-7Ch] BYREF
  struct _GUID *v45; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v46; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+98h] [rbp-68h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v49[5]; // [rsp+B0h] [rbp-50h] BYREF
  struct _GUID v50; // [rsp+100h] [rbp+0h] BYREF

  ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
  memset(v49, 0, 0x48uLL);
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById(a1[15], *(_DWORD *)(a2 + 8) & 0xFFFFFF);
  v11 = TargetById;
  if ( !TargetById )
  {
    WdLogSingleEntry1(2LL, *(_DWORD *)(a2 + 8) & 0xFFFFFFLL);
    WdLogGlobalForLineNumber = 5361;
    return 0LL;
  }
  v13 = (a4 == 0 ? 0x100000 : 0) | *(_DWORD *)(a3 + 40) & 0xFFEFFFFF;
  *(_DWORD *)(a3 + 40) = v13;
  v14 = 0;
  v15 = (*((_DWORD *)TargetById + 25) != 4 ? 0x1000000 : 0) | v13 & 0xFEFFFFFF;
  *(_DWORD *)(a3 + 40) = v15;
  if ( *((_DWORD *)TargetById + 21) == 15 )
  {
    v14 = 0x200000;
  }
  v16 = v15 & 0xFFDFFFFF | v14;
  *(_DWORD *)(a3 + 40) = v16;
  v17 = *((_DWORD *)TargetById + 20);
  if ( v17 && (v18 = v17 - 1) != 0 && (v19 = v18 - 1) != 0 && (v20 = v19 - 1) != 0 && v20 != 11 )
  {
    v21 = 0;
  }
  else
  {
    v21 = 0x400000;
  }
  *(_DWORD *)(a3 + 40) = v21 | v16 & 0xFFBFFFFF;
  v22 = IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v11 + 20));
  v25 = (v23 ^ (v22 << 23)) & 0x800000;
  *(_DWORD *)(a3 + 40) = v25 ^ v23;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v26 = *((_QWORD *)v24 + 53);
  *(_QWORD *)(a3 + 24) = v26;
  v27 = *((_QWORD *)v24 + 54);
  *(_QWORD *)(a3 + 32) = v27;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - v26 < 100000000
    || *(_QWORD *)&SharedUserData.SystemTime.LowPart - v27 < 100000000 )
  {
    if ( (*(_DWORD *)(a2 + 8) & 0xF000000) == 0x8000000 )
    {
      *(_DWORD *)(a3 + 40) |= 0x40000u;
    }
    *(_DWORD *)(a3 + 40) |= 0x80000u;
  }
  v28 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - v26;
  v29 = *(unsigned int *)(*((_QWORD *)ContainingAdapter + 404) + 540LL);
  v30 = (unsigned int)(v29 + 100000000);
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - v26 < v30
    || *(_QWORD *)&SharedUserData.SystemTime.LowPart - v27 < v30 )
  {
    *(_DWORD *)(a3 + 40) |= 0x80000u;
  }
  *(_BYTE *)(a3 + 40) = HIBYTE(*(_DWORD *)(a2 + 8)) & 0xF;
  if ( v25 != v23 )
  {
    return 0LL;
  }
  v31 = *(_DWORD *)(a2 + 8);
  v32 = v31 & 0xF000000;
  if ( *(_BYTE *)(*((_QWORD *)v24 + 67) + 172LL) )
  {
    if ( v32 == 0x8000000 )
    {
      DMMVIDEOPRESENTTARGET::SetUnplugHiding(v24, 0);
      v38 = 2;
    }
    else
    {
      v38 = 3;
    }
    v39 = *(_QWORD *)((char *)ContainingAdapter + 412);
    DWORD1(v49[3]) = *(_DWORD *)(a2 + 8) & 0xFFFFFF;
    *(_QWORD *)&v49[4] = v39;
    v49[0] = 0x480000001EuLL;
    *((_QWORD *)&v49[3] + 1) = v38 == 3;
    memset(&v49[1], 0, 28);
    LODWORD(v49[3]) = 103;
    v40 = 0LL;
    DXGADAPTER::IsAdapterSessionized(ContainingAdapter, 0LL, 0LL, &v40);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v49, v40);
    *(_DWORD *)(a3 + 40) |= 0x20000u;
    return v38;
  }
  else
  {
    if ( v32 != 0x8000000 )
    {
      return 0LL;
    }
    if ( v28 >= v29 && *(_QWORD *)&SharedUserData.SystemTime.LowPart - v27 >= v29 )
    {
      WdLogSingleEntry4(7LL, v31 & 0xFFFFFF, (__int64)ContainingAdapter, v26, v28);
      WdLogGlobalForLineNumber = 5511;
      return 0LL;
    }
    v33 = *(struct _LUID **)((char *)ContainingAdapter + 412);
    v49[0] = 0x480000001EuLL;
    DWORD1(v49[3]) = v31 & 0xFFFFFF;
    HIDWORD(v49[3]) = *(_DWORD *)(a3 + 16) - *(_DWORD *)(a3 + 24);
    memset(&v49[1], 0, 28);
    LODWORD(v49[3]) = 102;
    DWORD2(v49[3]) = v26 >= v27;
    *(_QWORD *)&v49[4] = v33;
    v40 = 0LL;
    DXGADAPTER::IsAdapterSessionized(ContainingAdapter, v33, 0LL, &v40);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v49, v40);
    v40 = 0LL;
    DXGADAPTER::IsAdapterSessionized(ContainingAdapter, v34, 0LL, &v40);
    v50 = 0LL;
    if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
    {
      v41 = 0;
      Global = DXGGLOBAL::GetGlobal();
      RAPID_HPD_MANAGER::GetCurrenRapidHPDState(
        (struct DXGGLOBAL *)((char *)Global + 305656),
        0,
        (enum _DXGK_RAPID_HPD_TYPE *)&v41,
        &v50,
        0LL);
    }
    if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000000080LL) )
    {
      v42 = -1;
      v45 = &v50;
      v46 = v40;
      v48 = *(_QWORD *)((char *)ContainingAdapter + 412);
      v37 = *(_DWORD *)(a2 + 8) & 0xFFFFFF;
      v43 = 1;
      LODWORD(v40) = v37;
      v47 = 2LL;
      v44 = 0;
      LOWORD(v41) = 3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>>(
        (__int64)&v41,
        byte_140149DDC,
        a5,
        v36,
        (__int64)&v41,
        (__int64)&v40,
        (__int64)&v48,
        (__int64)&v44,
        (__int64)&v47,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v46,
        (__int64 *)&v45);
    }
    *(_DWORD *)(a3 + 40) |= 0x10000u;
    return 1LL;
  }
}

/*
 * XREFs of ?CreateNewPath@DMMVIDPNTOPOLOGY@@QEBAJAEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEAVDMMVIDPNPRESENTPATH@@@Z
 * Callers:
 *     ?AddPath@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEAU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ?AddUnpinnedPathToVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 * Callees:
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@AEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ContainsPath@DMMVIDPNTOPOLOGY@@QEBAEII@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetLowestAvailImportanceOrdinal@DMMVIDPNTOPOLOGY@@QEBAJPEAW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@@Z
 *     ?GetSourceFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?GetTargetFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNTARGET@@I@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAAXPEAVDMMVIDPNPRESENTPATH@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::CreateNewPath(
        DMMVIDPNTOPOLOGY *this,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH *a2,
        struct DMMVIDPNPRESENTPATH **a3)
{
  __int64 VidPnSourceId; // r14
  __int64 VidPnTargetId; // rbp
  DMMVIDPN *Container; // rax
  struct DMMVIDPNSOURCE *SourceFromId; // r12
  struct DMMVIDPNPRESENTPATH *v10; // rbx
  DMMVIDPN *v11; // rax
  struct DMMVIDPNTARGET *TargetFromId; // r13
  __int64 v13; // rax
  struct _D3DKMDT_VIDPN_PRESENT_PATH *v14; // rcx
  const struct _D3DKMDT_VIDPN_PRESENT_PATH *v15; // rax
  __int64 v16; // r8
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  D3DKMDT_COLOR_COEFF_DYNAMIC_RANGES VidPnTargetColorCoeffDynamicRanges; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  bool v24; // zf
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  D3DKMDT_COLOR_COEFF_DYNAMIC_RANGES v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int64 v30; // rax
  int LowestAvailImportanceOrdinal; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax
  DMMVIDPNPRESENTPATH *v36; // rax
  __int64 (__fastcall ***v38[2])(_QWORD, __int64); // [rsp+30h] [rbp-1C8h] BYREF
  struct _D3DKMDT_VIDPN_PRESENT_PATH v39; // [rsp+40h] [rbp-1B8h] BYREF

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 396;
  }
  *a3 = 0LL;
  VidPnSourceId = a2->VidPnSourceId;
  VidPnTargetId = a2->VidPnTargetId;
  v38[0] = 0LL;
  Container = (DMMVIDPN *)ContainedBy<DMMVIDPN>::GetContainer((__int64)this + 160);
  SourceFromId = DMMVIDPN::GetSourceFromId(Container, VidPnSourceId);
  if ( SourceFromId )
  {
    v11 = (DMMVIDPN *)ContainedBy<DMMVIDPN>::GetContainer((__int64)this + 160);
    TargetFromId = DMMVIDPN::GetTargetFromId(v11, VidPnTargetId);
    if ( TargetFromId )
    {
      if ( DMMVIDPNTOPOLOGY::ContainsPath(this, VidPnSourceId, VidPnTargetId) )
      {
        v13 = ContainedBy<DMMVIDPN>::GetContainer((__int64)this + 160);
        WdLogSingleEntry3(7LL, VidPnSourceId, VidPnTargetId, v13);
        WdLogGlobalForLineNumber = 440;
        LODWORD(v10) = -1071774957;
      }
      else
      {
        v14 = &v39;
        v15 = a2;
        v16 = 2LL;
        do
        {
          v17 = *(_OWORD *)&v15->ContentTransformation.ScalingSupport;
          *(_OWORD *)&v14->VidPnSourceId = *(_OWORD *)&v15->VidPnSourceId;
          v18 = *(_OWORD *)&v15->VisibleFromActiveTLOffset.cy;
          *(_OWORD *)&v14->ContentTransformation.ScalingSupport = v17;
          VidPnTargetColorCoeffDynamicRanges = v15->VidPnTargetColorCoeffDynamicRanges;
          *(_OWORD *)&v14->VisibleFromActiveTLOffset.cy = v18;
          v20 = *(_OWORD *)&v15->Content;
          v14->VidPnTargetColorCoeffDynamicRanges = VidPnTargetColorCoeffDynamicRanges;
          v21 = *(_OWORD *)&v15->CopyProtection.OEMCopyProtection[4];
          *(_OWORD *)&v14->Content = v20;
          v22 = *(_OWORD *)&v15->CopyProtection.OEMCopyProtection[20];
          *(_OWORD *)&v14->CopyProtection.OEMCopyProtection[4] = v21;
          v23 = *(_OWORD *)&v15->CopyProtection.OEMCopyProtection[36];
          v15 = (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)((char *)v15 + 128);
          *(_OWORD *)&v14->CopyProtection.OEMCopyProtection[20] = v22;
          *(_OWORD *)&v14->CopyProtection.OEMCopyProtection[36] = v23;
          v14 = (struct _D3DKMDT_VIDPN_PRESENT_PATH *)((char *)v14 + 128);
          --v16;
        }
        while ( v16 );
        v24 = a2->ImportanceOrdinal == 255;
        v25 = *(_OWORD *)&v15->ContentTransformation.ScalingSupport;
        *(_OWORD *)&v14->VidPnSourceId = *(_OWORD *)&v15->VidPnSourceId;
        v26 = *(_OWORD *)&v15->VisibleFromActiveTLOffset.cy;
        *(_OWORD *)&v14->ContentTransformation.ScalingSupport = v25;
        v27 = v15->VidPnTargetColorCoeffDynamicRanges;
        *(_OWORD *)&v14->VisibleFromActiveTLOffset.cy = v26;
        v28 = *(_OWORD *)&v15->Content;
        v14->VidPnTargetColorCoeffDynamicRanges = v27;
        v29 = *(_OWORD *)&v15->CopyProtection.OEMCopyProtection[4];
        v30 = *(_QWORD *)&v15->CopyProtection.OEMCopyProtection[20];
        *(_OWORD *)&v14->Content = v28;
        *(_OWORD *)&v14->CopyProtection.OEMCopyProtection[4] = v29;
        *(_QWORD *)&v14->CopyProtection.OEMCopyProtection[20] = v30;
        if ( v24
          && (LowestAvailImportanceOrdinal = DMMVIDPNTOPOLOGY::GetLowestAvailImportanceOrdinal(
                                               this,
                                               &v39.ImportanceOrdinal),
              v10 = (struct DMMVIDPNPRESENTPATH *)LowestAvailImportanceOrdinal,
              LowestAvailImportanceOrdinal < 0) )
        {
          v35 = WdLogNewEntry5_WdTrace(v33, v32, v34);
          *(_QWORD *)(v35 + 24) = this;
          *(_QWORD *)(v35 + 32) = v10;
          WdLogGlobalForLineNumber = 456;
        }
        else
        {
          v36 = (DMMVIDPNPRESENTPATH *)operator new(0xC0uLL, 0x4E506456u, POOL_FLAG_PAGED);
          if ( v36 )
          {
            v36 = DMMVIDPNPRESENTPATH::DMMVIDPNPRESENTPATH(v36, SourceFromId, TargetFromId, &v39);
          }
          auto_ptr<DMMVIDPNPRESENTPATH>::reset(v38, (__int64 (__fastcall ***)(_QWORD, __int64))v36);
          v10 = (struct DMMVIDPNPRESENTPATH *)v38[0];
          if ( v38[0] )
          {
            if ( (**((unsigned __int8 (__fastcall ***)(__int64 (__fastcall ***)(_QWORD, __int64)))v38[0] + 7))(v38[0] + 7) )
            {
              *a3 = v10;
              LODWORD(v10) = 0;
              v38[0] = 0LL;
            }
            else
            {
              WdLogSingleEntry4(7LL, a2->VidPnSourceId, a2->VidPnTargetId, (__int64)this, *((int *)v10 + 16));
              LODWORD(v10) = *((_DWORD *)v10 + 16);
              WdLogGlobalForLineNumber = 480;
            }
          }
          else
          {
            WdLogSingleEntry1(6LL, (__int64)this);
            WdLogGlobalForLineNumber = 472;
            LODWORD(v10) = -1073741801;
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, a2->VidPnTargetId);
      WdLogGlobalForLineNumber = 430;
      LODWORD(v10) = -1071774971;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, a2->VidPnSourceId);
    WdLogGlobalForLineNumber = 416;
    LODWORD(v10) = -1071774972;
  }
  auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>(v38);
  return (unsigned int)v10;
}

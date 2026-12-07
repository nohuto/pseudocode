/*
 * XREFs of DpiMdmProcessStartAdapter
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?DisplayMuxPresent@DISPLAY_MUX_MGR@@QEAA_NXZ
 *     ?DpiDoesMdmChildMeetRequirements@@YA_NPEAU_FDO_CONTEXT@@PEAEW4CHECK_CHILD_REQUIREMENTS_TYPE@@@Z
 *     ?IsTargetPartOfMux@DISPLAY_MUX_MGR@@QEAAJU_LUID@@IPEAE1@Z
 *     ?ReportMuxGpuChild@DISPLAY_MUX_MGR@@QEAAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@W4MUX_GPU_TYPE@@@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?UseNonFullSupportComponents@DISPLAY_MUX_MGR@@QEAA_NXZ
 *     _DXGKCALLONEXIT__lambda_8812528d28e0c35a9234a005b94c2010____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DpiAcpiPrepareDisplayMuxSupport
 *     DpiDxgkDdiDisplayMuxGetRuntimeStatus
 *     DpiDxgkDdiDisplayMuxUpdateState
 *     DxgkGetDriverVersionNoLock
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DpiMdmProcessStartAdapter(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r8
  int RuntimeStatus; // eax
  int v6; // ecx
  __int64 v7; // r9
  _QWORD *v8; // rax
  char v9; // al
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r8
  struct _LUID v14; // rdx
  __int64 v15; // r8
  __int64 *v16; // [rsp+50h] [rbp-10h] BYREF
  char v17; // [rsp+58h] [rbp-8h]
  int v18; // [rsp+80h] [rbp+20h] BYREF
  __int64 v19; // [rsp+88h] [rbp+28h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3975;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(FunctionalDeviceObject)",
      3975LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v2 = *(_QWORD *)(a1 + 64);
  v19 = v2;
  if ( *(_DWORD *)(v2 + 6032) != 1 && (int)DpiAcpiPrepareDisplayMuxSupport((struct _FDO_CONTEXT *)v2) >= 0 )
  {
    *(_QWORD *)(v19 + 6044) = *(_QWORD *)(v19 + 2696);
    *(_DWORD *)(v19 + 6056) = *(_DWORD *)(v19 + 1128);
    *(_DWORD *)(v19 + 6052) = *(_DWORD *)(v19 + 1124);
    v3 = v19;
    if ( *(_QWORD *)(v19 + 4976) )
    {
      RtlStringCbCopyW((unsigned __int16 *)(v19 + 6060), 0x40uLL, *(unsigned __int16 **)(v19 + 4976));
      v3 = v19;
    }
    if ( (int)DxgkGetDriverVersionNoLock(*(_QWORD *)(v3 + 4032)) < 3000 && !*(_BYTE *)(v4 + 2716) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4005;
      *(_DWORD *)(v19 + 6040) = 10;
      return;
    }
    v18 = 0;
    RuntimeStatus = DpiDxgkDdiDisplayMuxGetRuntimeStatus(v4, &v18, v4);
    if ( RuntimeStatus < 0 )
    {
      WdLogSingleEntry1(2LL, RuntimeStatus);
      WdLogGlobalForLineNumber = 4016;
      *(_DWORD *)(v19 + 6040) = 2;
      return;
    }
    v6 = v18;
    *(_DWORD *)(v19 + 6036) = v18;
    if ( ((v6 - 1) & 0xFFFFFFFD) != 0 )
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 4026;
      return;
    }
    if ( (int)DxgkGetDriverVersionNoLock(*(_QWORD *)(v19 + 4032)) < 2400 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4033;
LABEL_51:
      *(_DWORD *)(v19 + 6040) = 3;
      return;
    }
    v8 = *(_QWORD **)(v7 + 40);
    if ( !v8[136] || !v8[141] || !v8[142] || !v8[29] || !v8[122] )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4044;
      goto LABEL_51;
    }
    v9 = *(_BYTE *)(v7 + 4041);
    if ( (v9 & 8) == 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4050;
      goto LABEL_51;
    }
    if ( (v9 & 1) == 0 && (*(_BYTE *)(v7 + 4040) & 0x40) == 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4058;
      *(_DWORD *)(v19 + 6040) = 4;
      return;
    }
    v10 = *(_DWORD *)(v7 + 6388);
    if ( !v10 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4066;
      *(_DWORD *)(v19 + 6040) = 5;
      return;
    }
    if ( v10 != 1 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4072;
      *(_DWORD *)(v19 + 6040) = 6;
      return;
    }
    if ( *(_DWORD *)(v7 + 6124) == 5 && byte_14016B5BA )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4081;
      *(_DWORD *)(v19 + 6124) = 0;
      v7 = v19;
    }
    if ( *(_DWORD *)(v7 + 6124) )
    {
      WdLogSingleEntry1(2LL, *(int *)(v7 + 6124));
      WdLogGlobalForLineNumber = 4088;
LABEL_35:
      *(_DWORD *)(v19 + 6040) = 7;
      return;
    }
    if ( !DpiDoesMdmChildMeetRequirements(v7, 0LL, 0) )
    {
      goto LABEL_35;
    }
    v11 = v19;
    if ( *(_DWORD *)(v19 + 6032) != 4 && !DISPLAY_MUX_MGR::UseNonFullSupportComponents(qword_14016B518) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4104;
      *(_DWORD *)(v19 + 6040) = 11;
      return;
    }
    *(_DWORD *)(v11 + 6040) = 1;
    v12 = DISPLAY_MUX_MGR::ReportMuxGpuChild(
            (__int64)qword_14016B518,
            v19 + 6032,
            (unsigned int)!(*(_BYTE *)(v19 + 4041) & 1) + 1);
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(2LL, v12);
      WdLogGlobalForLineNumber = 4120;
      *(_DWORD *)(v19 + 6124) = 4;
      goto LABEL_35;
    }
    v16 = &v19;
    v17 = 1;
    v13 = *(unsigned int *)(v19 + 6384);
    v14 = *(struct _LUID *)(v19 + 6044);
    LOBYTE(v18) = 0;
    if ( (int)DISPLAY_MUX_MGR::IsTargetPartOfMux(qword_14016B518, v14, v13, (bool *)&v18, 0LL) >= 0 )
    {
      if ( DpiDoesMdmChildMeetRequirements(v19, &v18, 1) )
      {
        if ( DISPLAY_MUX_MGR::DisplayMuxPresent(qword_14016B518) )
        {
          LOBYTE(v15) = v18;
          DpiDxgkDdiDisplayMuxUpdateState(v19, *(_DWORD *)(v19 + 6384), v15);
          WdLogSingleEntry1(4LL, v19);
          WdLogGlobalForLineNumber = 4166;
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 4158;
          *(_DWORD *)(v19 + 6124) = 3;
          *(_DWORD *)(v19 + 6040) = 8;
        }
      }
      else
      {
        *(_DWORD *)(v19 + 6040) = 7;
      }
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4143;
      *(_DWORD *)(v19 + 6040) = 9;
    }
    DXGKCALLONEXIT__lambda_8812528d28e0c35a9234a005b94c2010____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(&v16);
  }
}

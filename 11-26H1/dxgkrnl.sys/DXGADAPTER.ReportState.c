/*
 * XREFs of ?ReportState@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DpiBrightnessReportState@@YAXPEAU_DEVICE_OBJECT@@@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?ReportNodeMetadata@DXGADAPTER@@QEBAXXZ
 *     ?ReportState@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?ReportState@ADAPTER_RENDER@@QEAAXXZ
 *     DpiReportAdapter
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer
 *     McTemplateK0pqqqqjzqqxttqqx_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     McTemplateK0pqtq_EtwWriteTransfer
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::ReportState(DXGADAPTER *this)
{
  int *AdapterType; // rax
  unsigned int v3; // edx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  wchar_t *v8; // r14
  unsigned int i; // esi
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int j; // ebp
  unsigned int k; // esi
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int *v17; // rdi
  int v18; // r14d
  unsigned int m; // ebp
  __int64 v20; // rdx
  __int64 v21; // r8
  ADAPTER_DISPLAY *v22; // rcx
  ADAPTER_RENDER *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // [rsp+20h] [rbp-128h]
  __int64 v27; // [rsp+20h] [rbp-128h]
  __int64 v28; // [rsp+20h] [rbp-128h]
  __int64 v29; // [rsp+28h] [rbp-120h]
  __int64 v30; // [rsp+28h] [rbp-120h]
  __int64 v31; // [rsp+28h] [rbp-120h]
  __int64 v32; // [rsp+30h] [rbp-118h]
  __int64 v33; // [rsp+30h] [rbp-118h]
  __int64 v34; // [rsp+30h] [rbp-118h]
  __int64 v35; // [rsp+38h] [rbp-110h]
  __int64 v36; // [rsp+50h] [rbp-F8h]
  __int64 v37; // [rsp+58h] [rbp-F0h]
  __int64 v38; // [rsp+68h] [rbp-E0h]
  __int64 v39; // [rsp+70h] [rbp-D8h]
  __int64 v40; // [rsp+78h] [rbp-D0h]
  __int64 v41; // [rsp+80h] [rbp-C8h]
  int v42; // [rsp+C0h] [rbp-88h]
  int v43; // [rsp+D8h] [rbp-70h]
  UNICODE_STRING v44; // [rsp+100h] [rbp-48h] BYREF
  STRING DestinationString; // [rsp+110h] [rbp-38h] BYREF
  int v46; // [rsp+150h] [rbp+8h] BYREF

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10302;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      10302LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( bTracingEnabled )
  {
    AdapterType = DXGADAPTER::GetAdapterType(this, &v46);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      v3 = *((_DWORD *)this + 641);
      v4 = v3 >> 17;
      LOBYTE(v4) = v4 & 7;
      v5 = v3 >> 10;
      LOBYTE(v5) = v5 & 0xF;
      McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer(
        v5,
        &EventReportAdapter,
        v4,
        *((_QWORD *)this + 27),
        (char)this,
        *((_DWORD *)this + 492),
        *((_QWORD *)this + 314),
        *((_DWORD *)this + 630),
        *((_QWORD *)this + 316),
        *((_DWORD *)this + 634),
        *((_DWORD *)this + 635),
        *((_DWORD *)this + 637),
        *((_DWORD *)this + 638),
        *((_DWORD *)this + 639),
        *((_DWORD *)this + 642),
        *((_DWORD *)this + 636),
        *((_DWORD *)this + 640),
        v3,
        v5,
        (v3 >> 14) & 7,
        v4,
        (v3 & 0x80000000) != 0,
        *((_DWORD *)this + 643),
        *((_DWORD *)this + 644),
        v42,
        *((_DWORD *)this + 646),
        *((_DWORD *)this + 647),
        v43,
        *((_DWORD *)this + 870),
        *AdapterType,
        *((_QWORD *)this + 36),
        *(_QWORD *)((char *)this + 4884));
    }
  }
  DpiReportAdapter(*((PDEVICE_OBJECT *)this + 27), (__int64)this);
  if ( bTracingEnabled && *((_DWORD *)this + 870) )
  {
    v44 = 0LL;
    v8 = (wchar_t *)operator new[](0x50uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v8 )
    {
      for ( i = 0; i < *((_DWORD *)this + 870); ++i )
      {
        DestinationString = 0LL;
        v10 = *((_QWORD *)this + 417) + 520LL * i;
        RtlInitAnsiString(&DestinationString, (PCSZ)(v10 + 236));
        *(_QWORD *)&v44.Length = 5242880LL;
        v44.Buffer = v8;
        if ( RtlAnsiStringToUnicodeString(&v44, &DestinationString, 0) < 0 )
        {
          RtlInitUnicodeString(&v44, L"Unknown");
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
        {
          LODWORD(v41) = *(_DWORD *)(v10 + 348);
          LODWORD(v40) = *(_DWORD *)(v10 + 352);
          LODWORD(v39) = *(_BYTE *)(v10 + 359) != 0;
          LODWORD(v38) = *(_BYTE *)(v10 + 356) != 0;
          LODWORD(v37) = *(_DWORD *)(v10 + 344);
          LODWORD(v36) = *(_DWORD *)(v10 + 216);
          LODWORD(v35) = *(_DWORD *)(v10 + 8);
          LODWORD(v32) = *(_DWORD *)(v10 + 212);
          LODWORD(v29) = *(_DWORD *)(v10 + 208);
          LODWORD(v26) = i;
          McTemplateK0pqqqqjzqqxttqqx_EtwWriteTransfer(
            *(_BYTE *)(v10 + 356) != 0,
            *(_BYTE *)(v10 + 359) != 0,
            v10 + 220,
            this,
            v26,
            v29,
            v32,
            v35,
            v10 + 220,
            v44.Buffer,
            v36,
            v37,
            *(_QWORD *)(v10 + 368),
            v38,
            v39,
            v40,
            v41,
            *(_QWORD *)(v10 + 376));
        }
        for ( j = 0; j < *(_DWORD *)(v10 + 8); ++j )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
          {
            LODWORD(v32) = *(_DWORD *)(v10 + 24LL * j + 32);
            LODWORD(v29) = j;
            LODWORD(v26) = i;
            McTemplateK0pqqqxx_EtwWriteTransfer(
              3LL * j,
              v11,
              v12,
              this,
              v26,
              v29,
              v32,
              *(_QWORD *)(v10 + 24LL * j + 16),
              *(_QWORD *)(v10 + 24LL * j + 24));
          }
        }
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
    }
    for ( k = 0; k < *((_DWORD *)this + 870); ++k )
    {
      v15 = 520LL * k;
      v16 = *((_QWORD *)this + 417);
      v17 = *(unsigned int **)(v16 + v15 + 512);
      if ( v17 )
      {
        v18 = *(_DWORD *)(v16 + v15 + 212);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
        {
          LODWORD(v35) = v17[48];
          LODWORD(v32) = *v17;
          LODWORD(v29) = *(_DWORD *)(v16 + v15 + 212);
          LODWORD(v26) = k;
          McTemplateK0pqtqq_EtwWriteTransfer(v15, &Dxgk_PowerPStateComponent, v7, this, v26, v29, v32, v35);
        }
        for ( m = 0; m < *v17; ++m )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
          {
            LODWORD(v32) = v17[m + 1];
            LODWORD(v29) = m;
            LODWORD(v26) = v18;
            McTemplateK0pqtq_EtwWriteTransfer((unsigned int)v32, &Dxgk_PowerPState, v7, this, v26, v29, v32);
          }
        }
      }
    }
  }
  DpiBrightnessReportState(*((struct _DEVICE_OBJECT **)this + 27), v6, v7);
  v22 = (ADAPTER_DISPLAY *)*((_QWORD *)this + 404);
  if ( v22 )
  {
    ADAPTER_DISPLAY::ReportState(v22);
  }
  v23 = (ADAPTER_RENDER *)*((_QWORD *)this + 405);
  if ( v23 )
  {
    ADAPTER_RENDER::ReportState(v23, v20, v21);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v32) = (**((_DWORD **)this + 390) >> 15) & 3;
    LODWORD(v29) = (**((_DWORD **)this + 390) >> 17) & 1;
    LODWORD(v26) = 0;
    McTemplateK0pqtq_EtwWriteTransfer((unsigned int)v29, &EventAdapterFeatureState, v21, this, v26, v29, v32);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v33) = (**((_DWORD **)this + 390) >> 18) & 3;
      LODWORD(v30) = (**((_DWORD **)this + 390) >> 20) & 1;
      LODWORD(v27) = 1;
      McTemplateK0pqtq_EtwWriteTransfer((unsigned int)v30, &EventAdapterFeatureState, v24, this, v27, v30, v33);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v34) = (**((_DWORD **)this + 390) >> 25) & 3;
        LODWORD(v31) = (**((_DWORD **)this + 390) >> 27) & 1;
        LODWORD(v28) = 4;
        McTemplateK0pqtq_EtwWriteTransfer((unsigned int)v31, &EventAdapterFeatureState, v25, this, v28, v31, v34);
      }
    }
  }
  DXGADAPTER::ReportNodeMetadata(this);
}

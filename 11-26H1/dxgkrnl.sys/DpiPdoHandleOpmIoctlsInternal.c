/*
 * XREFs of ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 * Callers:
 *     DpiPdoHandleOpmIoctls
 *     DpiProcessOpmVmBusRequest
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?CreateProtectedOutputIndirectDisplay@@YAJPEAU_FDO_CONTEXT@@0W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@IPEAPEAX2@Z
 *     ?DpiOpmLogCreateContext@@YAXJI@Z
 *     ?DpiOpmLogSetLevel@@YAXJII@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiMiracastFindRenderAdapterForSession
 *     DpiPdoVerifyOpmParameters
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkOpmCreateHandle
 *     DxgkOpmTranslateAndDestroyHandle
 *     DxgkOpmTranslateHandle
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 *     McTemplateK0pqtqq_EtwWriteTransfer
 *     McTemplateK0ptpjq_EtwWriteTransfer
 *     McTemplateK0ptpjqq_EtwWriteTransfer
 *     McTemplateK0ptpq_EtwWriteTransfer
 *     McTemplateK0ptpqq_EtwWriteTransfer
 *     McTemplateK0ptpqqq_EtwWriteTransfer
 *     McTemplateK0ptqppq_EtwWriteTransfer
 */

__int64 __fastcall DpiPdoHandleOpmIoctlsInternal(
        struct _FDO_CONTEXT *RenderAdapterForSession,
        struct _PDO_CONTEXT *a2,
        int a3,
        char *a4,
        unsigned int a5,
        void **a6,
        unsigned int a7,
        unsigned __int64 *a8)
{
  unsigned int v8; // r12d
  void **v10; // rcx
  struct _PDO_CONTEXT *v11; // r14
  __int64 v14; // rdi
  int v15; // r15d
  int v16; // r15d
  int v17; // r15d
  int v18; // r15d
  int v19; // r15d
  int v20; // r15d
  void *v21; // r15
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // eax
  void **v27; // r15
  __int64 (__fastcall *v28)(__int64, void *, char *, void **); // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // r14d
  unsigned int v35; // esi
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  int v40; // r15d
  int v41; // r15d
  void *v42; // r15
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rsi
  int v46; // eax
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  unsigned int v51; // eax
  unsigned int v52; // esi
  int v53; // eax
  void **v54; // r15
  __int64 v55; // r8
  unsigned int v56; // esi
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // r8
  void *v60; // r15
  __int64 v61; // rcx
  __int64 v62; // r8
  int v63; // eax
  __int64 v64; // r8
  void *v65; // r15
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rsi
  int v69; // eax
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // r8
  _DEVICE_OBJECT *v73; // rcx
  unsigned int v74; // r15d
  __int64 v75; // r8
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 (__fastcall *v79)(__int64, void *, char *, _QWORD, char *); // rax
  __int64 v80; // rcx
  int v81; // eax
  int v82; // r8d
  int v83; // edx
  void *v84; // r15
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  int v88; // eax
  __int64 (__fastcall *v89)(__int64, void *, char *, void **); // rax
  __int64 v90; // rcx
  __int64 v91; // r8
  const EVENT_DESCRIPTOR *v92; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-81h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-81h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-81h]
  PLARGE_INTEGER Timeoutc; // [rsp+20h] [rbp-81h]
  PLARGE_INTEGER Timeoutd; // [rsp+20h] [rbp-81h]
  PLARGE_INTEGER Timeoute; // [rsp+20h] [rbp-81h]
  PLARGE_INTEGER Timeoutf; // [rsp+20h] [rbp-81h]
  PLARGE_INTEGER Timeoutg; // [rsp+20h] [rbp-81h]
  PLARGE_INTEGER Timeouth; // [rsp+20h] [rbp-81h]
  void **v102; // [rsp+28h] [rbp-79h]
  void **v103; // [rsp+28h] [rbp-79h]
  void **v104; // [rsp+28h] [rbp-79h]
  __int64 v105; // [rsp+30h] [rbp-71h]
  __int64 v106; // [rsp+30h] [rbp-71h]
  __int64 v107; // [rsp+30h] [rbp-71h]
  __int64 v108; // [rsp+30h] [rbp-71h]
  __int64 v109; // [rsp+30h] [rbp-71h]
  __int64 v110; // [rsp+30h] [rbp-71h]
  __int64 v111; // [rsp+30h] [rbp-71h]
  __int64 v112; // [rsp+38h] [rbp-69h]
  __int64 v113; // [rsp+40h] [rbp-61h]
  unsigned int v114; // [rsp+50h] [rbp-51h]
  unsigned int v115; // [rsp+50h] [rbp-51h]
  void *v116; // [rsp+58h] [rbp-49h] BYREF
  unsigned int v117; // [rsp+60h] [rbp-41h]
  void **v118; // [rsp+68h] [rbp-39h]
  int v119; // [rsp+70h] [rbp-31h]
  struct _PDO_CONTEXT *v120; // [rsp+78h] [rbp-29h]
  unsigned __int64 *v121; // [rsp+80h] [rbp-21h]
  struct _FDO_CONTEXT *v122[2]; // [rsp+88h] [rbp-19h] BYREF

  v8 = 0;
  v121 = a8;
  v10 = a6;
  v11 = a2;
  v118 = a6;
  *a8 = 0LL;
  v117 = 1;
  LODWORD(v14) = -1073741637;
  v119 = 0;
  v120 = a2;
  v122[0] = RenderAdapterForSession;
  if ( *((_BYTE *)RenderAdapterForSession + 1158) )
  {
    v81 = *((_DWORD *)RenderAdapterForSession + 291);
    if ( v81 == 2 )
    {
      AcquireMiniportListMutex();
      RenderAdapterForSession = (struct _FDO_CONTEXT *)DpiMiracastFindRenderAdapterForSession();
      if ( !RenderAdapterForSession )
      {
LABEL_170:
        ReleaseMiniportListMutex();
        return (unsigned int)v14;
      }
      v11 = 0LL;
      KeEnterCriticalRegion();
      if ( *((_BYTE *)RenderAdapterForSession + 484) )
      {
        DpiCheckForOutstandingD3Requests((__int64)RenderAdapterForSession);
      }
      ExAcquireResourceSharedLite(*((PERESOURCE *)RenderAdapterForSession + 21), 1u);
      v8 = 1;
      if ( a3 == 2303115 )
      {
        v119 = 1;
      }
      else
      {
        ReleaseMiniportListMutex();
        v119 = 0;
      }
      v10 = v118;
    }
    else
    {
      if ( v81 != 1 )
      {
        WdLogSingleEntry1(2LL, -1073741637LL);
        WdLogGlobalForLineNumber = 393;
        return (unsigned int)v14;
      }
      v117 = 0;
    }
  }
  if ( *((_QWORD *)RenderAdapterForSession + 399) )
  {
    v114 = 0;
    v15 = a3 - 2303107;
    if ( !v15 )
    {
      LODWORD(v14) = DpiPdoVerifyOpmParameters(0x232483u, (__int64)a4, a5, (__int64)v10, a7, 4u, 4u);
      if ( (int)v14 < 0 )
      {
        goto LABEL_43;
      }
      v35 = *(_DWORD *)a4;
      LODWORD(v14) = DpiAcquireCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0);
      if ( (int)v14 < 0 )
      {
        goto LABEL_43;
      }
      DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
      if ( v11 )
      {
        KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v11 + 117) + 72LL), Executive, 0, 0, 0LL);
      }
      DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
      v14 = (*((int (__fastcall **)(_QWORD, _QWORD, void **))RenderAdapterForSession + 399))(
              *((_QWORD *)RenderAdapterForSession + 6),
              v35,
              v118);
      DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
      if ( v11 )
      {
        KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v11 + 117) + 72LL), 0);
      }
      DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
      DpiReleaseCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0, v36);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v106) = *(_DWORD *)v118;
        LODWORD(v102) = v35;
        LODWORD(Timeouta) = v8;
        McTemplateK0pqtqq_EtwWriteTransfer(
          v37,
          &EventOpmGetCertificateSize,
          v38,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeouta,
          v102,
          v106,
          v14);
      }
      WdLogSingleEntry4(4LL, v14, *((_QWORD *)RenderAdapterForSession + 6), v8, 0LL);
      WdLogGlobalForLineNumber = 455;
      v34 = 4;
      goto LABEL_39;
    }
    v16 = v15 - 4;
    if ( !v16 )
    {
      LODWORD(v14) = DpiPdoVerifyOpmParameters(0x232487u, (__int64)a4, a5, (__int64)v10, a7, 4u, a7);
      if ( (int)v14 < 0 )
      {
        goto LABEL_43;
      }
      v56 = *(_DWORD *)a4;
      LODWORD(v14) = DpiAcquireCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0);
      if ( (int)v14 < 0 )
      {
        goto LABEL_43;
      }
      DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
      if ( v11 )
      {
        KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v11 + 117) + 72LL), Executive, 0, 0, 0LL);
      }
      DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
      v14 = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD, void **))RenderAdapterForSession + 400))(
              *((_QWORD *)RenderAdapterForSession + 6),
              v56,
              a7,
              v118);
      DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
      if ( v11 )
      {
        KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v11 + 117) + 72LL), 0);
      }
      DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
      DpiReleaseCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0, v57);
      v34 = a7;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v108) = a7;
        LODWORD(v104) = v56;
        LODWORD(Timeoutd) = v8;
        McTemplateK0pqtqq_EtwWriteTransfer(
          v58,
          &EventOpmGetCertificate,
          v59,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeoutd,
          v104,
          v108,
          v14);
      }
      WdLogSingleEntry4(4LL, v14, *((_QWORD *)RenderAdapterForSession + 6), v8, 0LL);
      WdLogGlobalForLineNumber = 505;
      goto LABEL_39;
    }
    v17 = v16 - 4;
    if ( !v17 )
    {
      v116 = 0LL;
      LODWORD(v14) = DpiPdoVerifyOpmParameters(0x23248Bu, (__int64)a4, a5, (__int64)v10, a7, 4u, 8u);
      if ( (int)v14 < 0 )
      {
        v54 = 0LL;
        v52 = -1;
      }
      else
      {
        v51 = *(_DWORD *)a4;
        v115 = *(_DWORD *)a4;
        if ( v117 && v51 == 2 )
        {
          LODWORD(v14) = -1073741198;
          WdLogSingleEntry4(4LL, -1073741198LL, *((_QWORD *)RenderAdapterForSession + 6), v8, 0LL);
          WdLogGlobalForLineNumber = 540;
          goto LABEL_43;
        }
        if ( v8 )
        {
          v54 = v118;
          v52 = *((_DWORD *)v120 + 126);
          LODWORD(v14) = CreateProtectedOutputIndirectDisplay(RenderAdapterForSession, v122[0], v51, v52, v118, &v116);
        }
        else
        {
          LODWORD(v14) = DpiAcquireCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0);
          if ( (int)v14 < 0 )
          {
            goto LABEL_43;
          }
          DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
          if ( v11 )
          {
            KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v11 + 117) + 72LL), Executive, 0, 0, 0LL);
          }
          DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
          v52 = *((_DWORD *)v11 + 126);
          v53 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void **))RenderAdapterForSession + 401))(
                  *((_QWORD *)RenderAdapterForSession + 6),
                  v52,
                  v115,
                  &v116);
          v54 = v118;
          LODWORD(v14) = v53;
          if ( v53 >= 0 )
          {
            LODWORD(v14) = DxgkOpmCreateHandle(*((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504), v116, v118);
            if ( (int)v14 < 0 )
            {
              (*((void (__fastcall **)(_QWORD, void *))RenderAdapterForSession + 407))(
                *((_QWORD *)RenderAdapterForSession + 6),
                v116);
              if ( (_DWORD)v14 == -1073741198 )
              {
                LODWORD(v14) = -1073741637;
              }
            }
          }
          DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
          KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v11 + 117) + 72LL), 0);
          DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
          DpiReleaseCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0, v55);
        }
        DpiOpmLogCreateContext(v14, v115);
      }
      v34 = 8;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v103) = v52;
        LODWORD(Timeoutc) = v8;
        McTemplateK0ptqppq_EtwWriteTransfer(
          v49,
          v48,
          v50,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeoutc,
          v103,
          v116,
          *v54,
          v14);
      }
      WdLogSingleEntry4(4LL, (int)v14, *((_QWORD *)RenderAdapterForSession + 6), v8, 0LL);
      WdLogGlobalForLineNumber = 608;
      goto LABEL_39;
    }
    v18 = v17 - 4;
    if ( !v18 )
    {
      v65 = 0LL;
      v116 = 0LL;
      LODWORD(v14) = DpiPdoVerifyOpmParameters(0x23248Fu, (__int64)a4, a5, (__int64)v10, a7, 8u, 0x10u);
      if ( (int)v14 >= 0 )
      {
        v68 = *(_QWORD *)a4;
        LODWORD(v14) = DpiAcquireCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0);
        if ( (int)v14 < 0 )
        {
          goto LABEL_43;
        }
        DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
        if ( v11 )
        {
          KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v11 + 117) + 72LL), Executive, 0, 0, 0LL);
        }
        DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
        v69 = DxgkOpmTranslateHandle(*((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504), v68, &v116);
        v65 = v116;
        LODWORD(v14) = v69;
        if ( v69 >= 0 )
        {
          LODWORD(v14) = (*((__int64 (__fastcall **)(_QWORD, void *, void **))RenderAdapterForSession + 402))(
                           *((_QWORD *)RenderAdapterForSession + 6),
                           v116,
                           v118);
        }
        DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
        if ( v11 )
        {
          KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v11 + 117) + 72LL), 0);
        }
        DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
        DpiReleaseCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0, v70);
      }
      v34 = 16;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v110) = v14;
        LODWORD(Timeoutf) = v8;
        McTemplateK0ptpq_EtwWriteTransfer(
          v66,
          &EventOPMGetRandomNumber,
          v67,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeoutf,
          v65,
          v110);
      }
      WdLogSingleEntry4(4LL, (int)v14, *((_QWORD *)RenderAdapterForSession + 6), v8, 0LL);
      WdLogGlobalForLineNumber = 663;
      goto LABEL_39;
    }
    v19 = v18 - 4;
    if ( v19 )
    {
      v20 = v19 - 4;
      if ( !v20 )
      {
        v21 = 0LL;
        v116 = 0LL;
        v117 = -1;
        *(_OWORD *)v122 = 0LL;
        LODWORD(v14) = DpiPdoVerifyOpmParameters(0x232497u, (__int64)a4, a5, (__int64)v10, a7, 0x1018u, 0x1000u);
        if ( (int)v14 >= 0 )
        {
          LODWORD(v14) = DpiAcquireCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0);
          if ( (int)v14 < 0 )
          {
            goto LABEL_43;
          }
          v25 = *((_QWORD *)RenderAdapterForSession + 504);
          v117 = *((_DWORD *)a4 + 10);
          DxgkAcquireAdapterOpmI2CSync(v25);
          if ( v11 )
          {
            KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v11 + 117) + 72LL), Executive, 0, 0, 0LL);
          }
          DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
          v26 = DxgkOpmTranslateHandle(*((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504), *(_QWORD *)a4, &v116);
          v27 = v118;
          LODWORD(v14) = v26;
          if ( v26 >= 0 )
          {
            v28 = (__int64 (__fastcall *)(__int64, void *, char *, void **))*((_QWORD *)RenderAdapterForSession + 404);
            v29 = *((_QWORD *)RenderAdapterForSession + 6);
            *(_OWORD *)v122 = *(_OWORD *)(a4 + 40);
            LODWORD(v14) = v28(v29, v116, a4 + 8, v118);
          }
          DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
          if ( v11 )
          {
            KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v11 + 117) + 72LL), 0);
          }
          DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
          DpiReleaseCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0, v30);
          v31 = *((_QWORD *)a4 + 5) - *(_QWORD *)&DXGKMDT_OPM_GET_CONNECTOR_TYPE.Data1;
          if ( !v31 )
          {
            v31 = *((_QWORD *)a4 + 6) - *(_QWORD *)DXGKMDT_OPM_GET_CONNECTOR_TYPE.Data4;
          }
          if ( !v31 && *((_DWORD *)v27 + 4) >= 0x20u )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
            {
LABEL_29:
              v34 = 4096;
              WdLogSingleEntry4(4LL, (int)v14, *((_QWORD *)RenderAdapterForSession + 6), v8, v117);
              WdLogGlobalForLineNumber = 810;
              goto LABEL_39;
            }
            v92 = (const EVENT_DESCRIPTOR *)&EventOPMGetConnectorType;
LABEL_159:
            LODWORD(v105) = *((_DWORD *)v27 + 10);
            LODWORD(Timeout) = v8;
            McTemplateK0ptpqq_EtwWriteTransfer(
              v23,
              v92,
              v24,
              *((_QWORD *)RenderAdapterForSession + 6),
              Timeout,
              v116,
              v105,
              v14);
            goto LABEL_29;
          }
          v32 = *((_QWORD *)a4 + 5) - *(_QWORD *)&DXGKMDT_OPM_GET_SUPPORTED_PROTECTION_TYPES.Data1;
          if ( !v32 )
          {
            v32 = *((_QWORD *)a4 + 6) - *(_QWORD *)DXGKMDT_OPM_GET_SUPPORTED_PROTECTION_TYPES.Data4;
          }
          if ( !v32 && *((_DWORD *)v27 + 4) >= 0x20u )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
            {
              goto LABEL_29;
            }
            v92 = (const EVENT_DESCRIPTOR *)&EventOPMGetSupportedProtectionTypes;
            goto LABEL_159;
          }
          v33 = *((_QWORD *)a4 + 5) - *(_QWORD *)&DXGKMDT_OPM_GET_ACTUAL_PROTECTION_LEVEL.Data1;
          if ( !v33 )
          {
            v33 = *((_QWORD *)a4 + 6) - *(_QWORD *)DXGKMDT_OPM_GET_ACTUAL_PROTECTION_LEVEL.Data4;
          }
          if ( !v33 && *((_DWORD *)a4 + 15) >= 4u && *((_DWORD *)v27 + 4) >= 0x20u )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              LODWORD(v105) = *((_DWORD *)a4 + 16);
              LODWORD(Timeout) = v8;
              McTemplateK0ptpqqq_EtwWriteTransfer(
                v23,
                &EventOPMGetActualProtectionLevel,
                v24,
                *((_QWORD *)RenderAdapterForSession + 6),
                Timeout,
                v116,
                v105,
                *((_DWORD *)v27 + 10),
                v14);
            }
            goto LABEL_29;
          }
          v21 = v116;
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          LODWORD(Timeout) = v8;
          McTemplateK0ptpjq_EtwWriteTransfer(
            v23,
            v22,
            v24,
            *((_QWORD *)RenderAdapterForSession + 6),
            Timeout,
            v21,
            v122,
            v14);
        }
        goto LABEL_29;
      }
      v40 = v20 - 4;
      if ( v40 )
      {
        v41 = v40 - 4;
        if ( v41 )
        {
          if ( v41 != 4 )
          {
            goto LABEL_43;
          }
          v42 = 0LL;
          v116 = 0LL;
          LODWORD(v14) = DpiPdoVerifyOpmParameters(0x2324A3u, (__int64)a4, a5, (__int64)v10, a7, 8u, 0);
          if ( (int)v14 >= 0 )
          {
            v45 = *(_QWORD *)a4;
            LODWORD(v14) = DpiAcquireCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0);
            if ( (int)v14 < 0 )
            {
              goto LABEL_43;
            }
            DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
            if ( v11 )
            {
              KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v11 + 117) + 72LL), Executive, 0, 0, 0LL);
            }
            DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
            v46 = DxgkOpmTranslateAndDestroyHandle(*((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504), v45, &v116);
            v42 = v116;
            LODWORD(v14) = v46;
            if ( v46 >= 0 )
            {
              LODWORD(v14) = (*((__int64 (__fastcall **)(_QWORD, void *))RenderAdapterForSession + 407))(
                               *((_QWORD *)RenderAdapterForSession + 6),
                               v116);
            }
            DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
            if ( v11 )
            {
              KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v11 + 117) + 72LL), 0);
            }
            DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
            DpiReleaseCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0, v47);
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            LODWORD(v107) = v14;
            LODWORD(Timeoutb) = v8;
            McTemplateK0ptpq_EtwWriteTransfer(
              v43,
              &EventOPMDestroyProtectedOutput,
              v44,
              *((_QWORD *)RenderAdapterForSession + 6),
              Timeoutb,
              v42,
              v107);
          }
          WdLogSingleEntry4(4LL, (int)v14, *((_QWORD *)RenderAdapterForSession + 6), v8, 0LL);
          WdLogGlobalForLineNumber = 995;
        }
        else
        {
          v116 = 0LL;
          *(_OWORD *)v122 = 0LL;
          LODWORD(v14) = DpiPdoVerifyOpmParameters(0x23249Fu, (__int64)a4, a5, (__int64)v10, a7, 0x1010u, 0);
          if ( (int)v14 < 0 )
          {
            v78 = 0LL;
            v74 = -1;
          }
          else
          {
            v73 = (_DEVICE_OBJECT *)*((_QWORD *)RenderAdapterForSession + 3);
            v117 = *((_DWORD *)a4 + 1026);
            LODWORD(v14) = DpiAcquireCoreSyncAccessSafe(v73, 0);
            if ( (int)v14 < 0 )
            {
              goto LABEL_43;
            }
            v74 = *((_DWORD *)a4 + 6);
            DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
            if ( v11 )
            {
              KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v11 + 117) + 72LL), Executive, 0, 0, 0LL);
            }
            DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
            LODWORD(v14) = DxgkOpmTranslateHandle(
                             *((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504),
                             *(_QWORD *)a4,
                             &v116);
            if ( (int)v14 >= 0 )
            {
              v79 = (__int64 (__fastcall *)(__int64, void *, char *, _QWORD, char *))*((_QWORD *)RenderAdapterForSession
                                                                                     + 406);
              v80 = *((_QWORD *)RenderAdapterForSession + 6);
              *(_OWORD *)v122 = *(_OWORD *)(a4 + 24);
              LODWORD(v14) = v79(v80, v116, a4 + 8, v117, a4 + 4108);
            }
            DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
            if ( v11 )
            {
              KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v11 + 117) + 72LL), 0);
            }
            DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
            DpiReleaseCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0, v75);
            v77 = *((_QWORD *)a4 + 3) - *(_QWORD *)&DXGKMDT_OPM_SET_PROTECTION_LEVEL.Data1;
            if ( !v77 )
            {
              v77 = *((_QWORD *)a4 + 4) - *(_QWORD *)DXGKMDT_OPM_SET_PROTECTION_LEVEL.Data4;
            }
            if ( !v77 && *((_DWORD *)a4 + 11) >= 0x10u )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                LODWORD(v111) = *((_DWORD *)a4 + 12);
                LODWORD(Timeoutg) = v8;
                McTemplateK0ptpqqq_EtwWriteTransfer(
                  v76,
                  &EventOPMSetProtectionLevel,
                  v72,
                  *((_QWORD *)RenderAdapterForSession + 6),
                  Timeoutg,
                  v116,
                  v111,
                  *((_DWORD *)a4 + 13),
                  v14);
              }
              WdLogSingleEntry4(4LL, (int)v14, *((_QWORD *)RenderAdapterForSession + 6), v8, *((unsigned int *)a4 + 12));
              v82 = *((_DWORD *)a4 + 13);
              v83 = *((_DWORD *)a4 + 12);
              WdLogGlobalForLineNumber = 936;
              DpiOpmLogSetLevel(v14, v83, v82);
            }
            v78 = v117;
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            LODWORD(v113) = v14;
            LODWORD(v112) = v78;
            LODWORD(Timeoutg) = v8;
            McTemplateK0ptpjqq_EtwWriteTransfer(
              v78,
              v71,
              v72,
              *((_QWORD *)RenderAdapterForSession + 6),
              Timeoutg,
              v116,
              v122,
              v112,
              v113);
          }
          WdLogSingleEntry4(4LL, (int)v14, *((_QWORD *)RenderAdapterForSession + 6), v8, v74);
          WdLogGlobalForLineNumber = 948;
        }
      }
      else
      {
        v114 = 4096;
        v84 = 0LL;
        v116 = 0LL;
        *(_OWORD *)v122 = 0LL;
        LODWORD(v14) = DpiPdoVerifyOpmParameters(0x23249Bu, (__int64)a4, a5, (__int64)v10, a7, 0x1008u, 0x1000u);
        if ( (int)v14 >= 0 )
        {
          LODWORD(v14) = DpiAcquireCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0);
          if ( (int)v14 < 0 )
          {
            goto LABEL_43;
          }
          DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
          if ( v11 )
          {
            KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v11 + 117) + 72LL), Executive, 0, 0, 0LL);
          }
          DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
          v88 = DxgkOpmTranslateHandle(*((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504), *(_QWORD *)a4, &v116);
          v84 = v116;
          LODWORD(v14) = v88;
          if ( v88 >= 0 )
          {
            v89 = (__int64 (__fastcall *)(__int64, void *, char *, void **))*((_QWORD *)RenderAdapterForSession + 405);
            v90 = *((_QWORD *)RenderAdapterForSession + 6);
            *(_OWORD *)v122 = *(_OWORD *)(a4 + 24);
            LODWORD(v14) = v89(v90, v116, a4 + 8, v118);
          }
          DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
          if ( v11 )
          {
            KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v11 + 117) + 72LL), 0);
          }
          DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
          DpiReleaseCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0, v91);
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          LODWORD(Timeouth) = v8;
          McTemplateK0ptpjq_EtwWriteTransfer(
            v86,
            v85,
            v87,
            *((_QWORD *)RenderAdapterForSession + 6),
            Timeouth,
            v84,
            v122,
            v14);
        }
        WdLogSingleEntry4(4LL, (int)v14, *((_QWORD *)RenderAdapterForSession + 6), v8, 0LL);
        WdLogGlobalForLineNumber = 868;
      }
    }
    else
    {
      v60 = 0LL;
      v116 = 0LL;
      LODWORD(v14) = DpiPdoVerifyOpmParameters(0x232493u, (__int64)a4, a5, (__int64)v10, a7, 0x108u, 0);
      if ( (int)v14 >= 0 )
      {
        LODWORD(v14) = DpiAcquireCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0);
        if ( (int)v14 < 0 )
        {
          goto LABEL_43;
        }
        DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
        if ( v11 )
        {
          KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v11 + 117) + 72LL), Executive, 0, 0, 0LL);
        }
        DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
        v63 = DxgkOpmTranslateHandle(*((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504), *(_QWORD *)a4, &v116);
        v60 = v116;
        LODWORD(v14) = v63;
        if ( v63 >= 0 )
        {
          LODWORD(v14) = (*((__int64 (__fastcall **)(_QWORD, void *, char *))RenderAdapterForSession + 403))(
                           *((_QWORD *)RenderAdapterForSession + 6),
                           v116,
                           a4 + 8);
        }
        DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
        if ( v11 )
        {
          KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v11 + 117) + 72LL), 0);
        }
        DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
        DpiReleaseCoreSyncAccessSafe(*((PDEVICE_OBJECT *)RenderAdapterForSession + 3), 0, v64);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v109) = v14;
        LODWORD(Timeoute) = v8;
        McTemplateK0ptpq_EtwWriteTransfer(
          v61,
          &EventOPMSetSigningKeyAndSequenceNumbers,
          v62,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeoute,
          v60,
          v109);
      }
      WdLogSingleEntry4(4LL, (int)v14, *((_QWORD *)RenderAdapterForSession + 6), v8, 0LL);
      WdLogGlobalForLineNumber = 713;
    }
    v34 = v114;
LABEL_39:
    if ( (int)v14 >= 0 )
    {
      *v121 = v34;
      goto LABEL_41;
    }
LABEL_43:
    WdLogSingleEntry1(3LL, (int)v14);
    WdLogGlobalForLineNumber = 1009;
  }
LABEL_41:
  if ( v8 )
  {
    if ( *((_BYTE *)RenderAdapterForSession + 484) )
    {
      DpiEnableD3Requests(*((_QWORD *)RenderAdapterForSession + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)RenderAdapterForSession + 21));
    KeLeaveCriticalRegion();
    if ( v119 )
    {
      goto LABEL_170;
    }
  }
  return (unsigned int)v14;
}

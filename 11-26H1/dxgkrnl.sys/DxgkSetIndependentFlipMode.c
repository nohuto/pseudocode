/*
 * XREFs of DxgkSetIndependentFlipMode
 * Callers:
 *     ?DisableDxgkrnlIndependentFlipMode@CFlipExBuffer@@IEAAJPEAH@Z
 *     ?EnableDxgkrnlIndependentFlipMode@CFlipExBuffer@@IEAAJIIPEBIPEAH@Z
 *     ?UpdateDxgkrnlIndependentFlipDuration@CFlipExBuffer@@IEAAJIIPEBIPEAH@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetPlaneIndex@DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR@@QEAAIXZ
 *     ?GetVidPnSourceId@DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR@@QEAAIXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetIndependentFlipMode(
        HANDLE Handle,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        _DWORD *a8,
        __int64 a9)
{
  int v9; // r13d
  NTSTATUS v11; // eax
  unsigned int v12; // esi
  __int64 v13; // r15
  int v14; // eax
  int v15; // r14d
  unsigned int v16; // edi
  unsigned int v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r11
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int VidPnSourceId; // ebx
  unsigned int PlaneIndex; // eax
  __int64 v32; // rbx
  unsigned int v33; // eax
  __int64 v34; // rdi
  unsigned int v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+54h] [rbp-ACh]
  __int64 v37; // [rsp+60h] [rbp-A0h]
  int v38; // [rsp+68h] [rbp-98h]
  __int64 v39; // [rsp+70h] [rbp-90h]
  PVOID Object; // [rsp+78h] [rbp-88h] BYREF
  __int64 v41; // [rsp+80h] [rbp-80h]
  _DWORD *v42; // [rsp+88h] [rbp-78h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  PVOID v45; // [rsp+A0h] [rbp-60h]
  int v46; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-50h]
  char v48; // [rsp+B8h] [rbp-48h]
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v50[144]; // [rsp+D0h] [rbp-30h] BYREF

  v9 = 0;
  v38 = a4;
  v39 = a7;
  *a8 = 0;
  v43 = a3;
  v44 = a2;
  v42 = a8;
  v41 = a9;
  v46 = -1;
  v47 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v48 = 1;
    v46 = 2094;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a9, &EventProfilerEnter, a3, 2094);
    }
  }
  else
  {
    v48 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v46, 2094);
  HandleInformation = 0LL;
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(Handle, 0x20000u, g_pDxgkSharedAllocationObjectType, 0, &Object, &HandleInformation);
  v12 = v11;
  v45 = Object;
  if ( v11 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle, -1073741788LL);
    WdLogGlobalForLineNumber = 12753;
  }
  else if ( v11 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle, v11);
    WdLogGlobalForLineNumber = 12760;
  }
  else
  {
    v13 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Object + 2) + 80LL) + 16LL);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v50, (struct DXGADAPTER *const)v13, 0LL);
    if ( *(_QWORD *)(v13 + 3232) )
    {
      v14 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v50, 0LL);
      v12 = v14;
      if ( v14 < 0 )
      {
        WdLogSingleEntry2(3LL, v13, v14);
        WdLogGlobalForLineNumber = 12784;
      }
      else
      {
        v15 = 0;
        v16 = a6;
        v35 = a6;
        v37 = v39;
        v36 = 0LL;
        if ( a6 )
        {
          do
          {
            if ( (v16 & 1) != 0 )
            {
              break;
            }
            v17 = v16;
            ++v15;
            v16 >>= 1;
            v35 = v16;
          }
          while ( v17 >= 2 );
          LODWORD(v36) = v15;
        }
        while ( v16 )
        {
          v18 = *(_DWORD *)(*(_QWORD *)(v13 + 3232) + 96LL);
          if ( (unsigned int)DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::GetVidPnSourceId((DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v35) >= v18 )
          {
            v12 = -1073741811;
            WdLogSingleEntry1(2LL, -1073741811LL);
            WdLogGlobalForLineNumber = 12797;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid vidPnSourceMask. Returning 0x%I64x",
              -1073741811LL,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_24;
          }
          v19 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v45 + 2) + 80LL) + 16LL) + 3056LL);
          if ( (unsigned int)DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::GetPlaneIndex((DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v35) >= v19 )
          {
            v12 = -1073741811;
            VidPnSourceId = DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::GetVidPnSourceId((DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v35);
            PlaneIndex = DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::GetPlaneIndex((DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v35);
            WdLogSingleEntry4(2LL, PlaneIndex, VidPnSourceId, a6, -1073741811LL);
            WdLogGlobalForLineNumber = 12808;
            v32 = (unsigned int)DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::GetVidPnSourceId((DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v35);
            v33 = DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::GetPlaneIndex((DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v35);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid plane index 0x%I64x specified for VidPnSource 0x%I64x. Source mask is 0x%I64x. Returning 0x%I64x",
              v33,
              v32,
              a6,
              -1073741811LL,
              0LL);
            goto LABEL_24;
          }
          v20 = v16;
          v16 >>= 1;
          v35 = v16;
          if ( v20 >= 2 )
          {
            do
            {
              if ( (v16 & 1) != 0 )
              {
                break;
              }
              v21 = v16;
              ++v15;
              v16 >>= 1;
              v35 = v16;
            }
            while ( v21 >= 2 );
            LODWORD(v36) = v15;
          }
          HIDWORD(v36) = ++v9;
        }
        v22 = ((((((((a6 >> 1) & 0x55555555) + (a6 & 0x55555555)) >> 2) & 0x33333333)
               + ((((a6 >> 1) & 0x55555555) + (a6 & 0x55555555)) & 0x33333333)) >> 4) & 0xF0F0F0F)
            + (((((((a6 >> 1) & 0x55555555) + (a6 & 0x55555555)) >> 2) & 0x33333333)
              + ((((a6 >> 1) & 0x55555555) + (a6 & 0x55555555)) & 0x33333333)) & 0xF0F0F0F);
        v23 = (unsigned __int16)((unsigned __int8)v22 + BYTE1(v22))
            + (((v22 & 0xFF00FF) + ((v22 >> 8) & 0xFF00FF)) >> 16);
        if ( (unsigned int)v23 <= 1 || *(int *)(v13 + 3116) >= 2400 )
        {
          v24 = *(_QWORD *)(v13 + 3240);
          v25 = *(_QWORD *)(v24 + 744);
          v26 = *(_QWORD *)(*(_QWORD *)(v24 + 736) + 8LL);
          if ( v38 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int, _DWORD *, __int64))(v26 + 416))(
              v25,
              a6,
              v44,
              v43,
              v39,
              a5,
              v42,
              v41);
          }
          else
          {
            (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, int, char, _DWORD *, __int64))(v26 + 424))(
              v25,
              a6,
              v44,
              v43,
              v39,
              a5,
              1,
              v42,
              v41);
          }
        }
        else
        {
          v12 = -1073741811;
          v34 = (unsigned int)v23;
          WdLogSingleEntry3(2LL, v23, a6, -1073741811LL);
          WdLogGlobalForLineNumber = 12820;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Attempting IFlip on %xI64x sources for a non-WDDM 2.4 driver. Source mask is %xI64x. Returning 0x%I64x",
            v34,
            a6,
            -1073741811LL,
            0LL,
            0LL);
        }
      }
    }
    else
    {
      v12 = -1073741823;
    }
LABEL_24:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v50);
  }
  if ( v45 )
  {
    ObfDereferenceObject(v45);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
  if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v46);
  }
  return v12;
}

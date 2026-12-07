/*
 * XREFs of VidSchTerminateContext
 * Callers:
 *     VidSchiCreateContextInternal
 *     VidSchTerminateAdapter
 * Callees:
 *     ?DdiDestroyContext@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     ?VidSchiRemoveContextFromSyncPoints@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     VidSchFlushContext
 *     VidSchiDecrementContextReference
 */

__int64 __fastcall VidSchTerminateContext(struct _VIDSCH_CONTEXT *a1)
{
  __int64 v2; // r14
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // r8
  __int128 v10; // xmm1
  int v11; // r10d
  int v12; // ecx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  void *v17; // rdx
  bool v18; // zf
  __int64 v19; // rax
  int v20; // edx
  __int128 v21; // xmm1
  int v22; // ecx
  int v23; // [rsp+28h] [rbp-29h]
  int v24; // [rsp+30h] [rbp-21h]
  int v25; // [rsp+38h] [rbp-19h]
  int v26; // [rsp+40h] [rbp-11h]
  int v27; // [rsp+48h] [rbp-9h]
  int v28; // [rsp+50h] [rbp-1h]
  int v29; // [rsp+58h] [rbp+7h]
  int v30; // [rsp+60h] [rbp+Fh]
  struct _VIDSCH_CONTEXT *v31; // [rsp+68h] [rbp+17h]
  __int128 v32; // [rsp+88h] [rbp+37h] BYREF
  __int128 v33; // [rsp+98h] [rbp+47h]

  if ( a1 )
  {
    v2 = *(_QWORD *)(*((_QWORD *)a1 + 12) + 24LL);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 3128), 1u);
    _InterlockedCompareExchange((volatile signed __int32 *)a1 + 228, 1, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 3128));
    v32 = 0LL;
    LODWORD(v32) = 15;
    VidSchFlushContext((__int64)a1, (int *)&v32, v3, v4);
    v5 = *((_DWORD *)a1 + 28);
    if ( (v5 & 1) != 0 && (v17 = (void *)*((_QWORD *)a1 + 8)) != 0LL )
    {
      ADAPTER_RENDER::DdiDestroyContext(*(ADAPTER_RENDER **)(v2 + 8), v17);
      v18 = bTracingEnabled == 0;
      *((_QWORD *)a1 + 8) = 0LL;
      if ( v18 )
      {
        goto LABEL_4;
      }
      v19 = *((_QWORD *)a1 + 13);
      v20 = *((_DWORD *)a1 + 233);
      v21 = *(_OWORD *)((char *)a1 + 972);
      v9 = *((unsigned int *)a1 + 232);
      v22 = *(_DWORD *)(v19 + 56) >> 4;
      v32 = *(_OWORD *)((char *)a1 + 956);
      v33 = v21;
      if ( v19 )
      {
        v13 = *(_QWORD *)(v19 + 8);
        if ( !v13 )
        {
          v13 = v19;
        }
      }
      else
      {
        v13 = 0LL;
      }
      v14 = (2 * (v22 & 1)) | 1u;
      if ( (byte_14008C2C1 & 8) == 0 )
      {
        goto LABEL_4;
      }
      v31 = a1;
      v30 = v14;
      v29 = v33;
      v28 = HIDWORD(v32);
      v27 = DWORD2(v32);
      v26 = DWORD1(v32);
      v25 = v32;
      v24 = v20;
      v23 = v9;
    }
    else
    {
      if ( (v5 & 4) == 0 || !bTracingEnabled )
      {
        goto LABEL_4;
      }
      v7 = *((_QWORD *)a1 + 13);
      v8 = *((_DWORD *)a1 + 28) & 0x40;
      v9 = *((unsigned int *)a1 + 233);
      v10 = *(_OWORD *)((char *)a1 + 972);
      v11 = *((_DWORD *)a1 + 232);
      v12 = *(_DWORD *)(v7 + 56) >> 4;
      v32 = *(_OWORD *)((char *)a1 + 956);
      v33 = v10;
      if ( v7 )
      {
        v13 = *(_QWORD *)(v7 + 8);
        if ( !v13 )
        {
          v13 = v7;
        }
      }
      else
      {
        v13 = 0LL;
      }
      v14 = (v8 != 0 ? 5 : 1) | (2 * (v12 & 1u));
      if ( (byte_14008C2C1 & 8) == 0 )
      {
        goto LABEL_4;
      }
      v31 = a1;
      v30 = v14;
      v29 = v33;
      v28 = HIDWORD(v32);
      v27 = DWORD2(v32);
      v26 = DWORD1(v32);
      v25 = v32;
      v24 = v9;
      v23 = v11;
    }
    McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
      v14,
      &EventDestroyContext,
      v9,
      v13,
      v23,
      v24,
      v25,
      v26,
      v27,
      v28,
      v29,
      v30,
      v31);
LABEL_4:
    VidSchiRemoveContextFromSyncPoints(a1);
    *((_QWORD *)a1 + 7) = 0LL;
    VidSchiDecrementContextReference(a1, 0);
    return 0LL;
  }
  WdLogSingleEntry1(1LL, -1073741811LL);
  WdLogGlobalForLineNumber = 5629;
  DxgkLogInternalTriageEvent(
    v15,
    0x40000LL,
    v16,
    (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}

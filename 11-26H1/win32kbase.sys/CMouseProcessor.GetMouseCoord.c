/*
 * XREFs of ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?Accelerate@CDeviceAcceleration@@QEAAXPEAH0PEAU_SUBPIXELS@@@Z
 *     ?GetMouseCoordinateAbsolute@CMouseProcessor@@AEAAXJJKPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 *     ?GetPublicExtraInfo@MouseInputDataEx@CMouseProcessor@@QEBAKXZ
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?RegionFromPoint@Mouse@InputConfig@@SA_NUtagPOINT@@PEAVCLockedInputSpaceRegion@@W4FindRegionStrategy@2@@Z
 *     GetNormalizedMouseSensitivityFactor
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rand
 *     W32GetCurrentThreadDpiAwarenessContext
 */

void __fastcall CMouseProcessor::GetMouseCoord(
        CMouseProcessor *this,
        const struct CMouseProcessor::MouseInputDataEx *a2,
        struct tagPOINT *a3,
        struct _SUBPIXELS *a4)
{
  __int16 v6; // bx
  int v8; // r10d
  __int64 v9; // rdx
  char v10; // r10
  char v12; // r12
  char CurrentThreadDpiAwarenessContext; // al
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // edi
  int v17; // r14d
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  struct _SUBPIXELS *v22; // r9
  CDeviceAcceleration *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __m128i *UnionRegion; // rax
  __int64 v27; // rcx
  __m128i v28; // xmm6
  int v29; // edi
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // edi
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rdi
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 UserSessionState; // rax
  __int64 v53; // rdx
  __int64 v54; // r8
  int NormalizedMouseSensitivityFactor; // r9d
  int v56; // edx
  int v57; // r8d
  int v58; // edx
  int v59; // ecx
  int v60; // edx
  unsigned int PublicExtraInfo; // eax
  unsigned int v62; // [rsp+58h] [rbp-B0h]
  __int64 v63; // [rsp+60h] [rbp-A8h] BYREF
  PERESOURCE *v64; // [rsp+68h] [rbp-A0h]
  __int64 v65; // [rsp+70h] [rbp-98h]
  _OWORD v66[46]; // [rsp+78h] [rbp-90h] BYREF
  int v67; // [rsp+3A0h] [rbp+298h] BYREF
  int v68; // [rsp+3B0h] [rbp+2A8h] BYREF

  *(_QWORD *)a4 = 0LL;
  v6 = *((_WORD *)a2 + 1);
  v8 = *((_DWORD *)a2 + 22) >> 4;
  v9 = 2LL;
  v10 = v8 & 1;
  v12 = v10 | 2;
  if ( (v6 & 0x80u) == 0 )
  {
    v12 = v10;
  }
  if ( (v12 & 1) == 0 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v9 = 2LL;
    if ( (CurrentThreadDpiAwarenessContext & 0xF) != 2 )
    {
      v67 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3141);
      v9 = 2LL;
    }
  }
  if ( (v6 & 1) == 0 )
  {
    v14 = *((unsigned int *)a2 + 5);
    v62 = *((_DWORD *)a2 + 5);
    if ( (*((_BYTE *)a2 + 2) & 0x50) != 0 )
    {
      v14 = (unsigned __int8)v14 | 0xFF515700;
      v62 = v14;
    }
    v15 = *((_QWORD *)a2 + 6);
    v16 = *((_DWORD *)a2 + 4);
    v17 = *((_DWORD *)a2 + 3);
    v18 = (__int64)*a3;
    v65 = v15;
    v68 = v17;
    v67 = v16;
    if ( (v12 & 2) != 0
      && ((v14 = *(_QWORD *)(W32GetUserSessionState(v14, 2LL) + 17376), *(_BYTE *)(v14 + 112))
       || (v14 = *(unsigned int *)(W32GetUserSessionState(v14, v9) + 17816), (v14 & 0x40) == 0)) )
    {
      UserSessionState = W32GetUserSessionState(v14, v9);
      v22 = (struct _SUBPIXELS *)&v63;
      v23 = *(CDeviceAcceleration **)(UserSessionState + 17400);
    }
    else
    {
      v20 = *(_QWORD *)(W32GetUserSessionState(v14, v9) + 17376);
      if ( !*(_BYTE *)(v20 + 112) )
      {
        v63 = 0LL;
        v64 = (PERESOURCE *)(W32GetUserSessionState(v20, v19) + 19832);
        ExEnterCriticalRegionAndAcquireResourceShared(*v64);
        InputConfig::Mouse::RegionFromPoint(v18, &v63, 0LL);
        NormalizedMouseSensitivityFactor = GetNormalizedMouseSensitivityFactor(v63, v53, v54);
        if ( NormalizedMouseSensitivityFactor == 256 )
        {
          *(_DWORD *)a4 = rand() % 0x10000;
          v56 = rand() % 0x10000;
        }
        else
        {
          if ( v17 )
          {
            v57 = *((_DWORD *)this + 9) + v17 * NormalizedMouseSensitivityFactor;
            v58 = v57 % 256;
            *((_DWORD *)this + 9) = v57 % 256;
            v17 = v57 / 256;
            if ( v57 < 0 && v58 > 0 )
            {
              v17 = v57 / 256 + 1;
              *((_DWORD *)this + 9) = v58 - 256;
            }
          }
          if ( v16 )
          {
            v59 = v16 * NormalizedMouseSensitivityFactor + *((_DWORD *)this + 10);
            v60 = v59 % 256;
            *((_DWORD *)this + 10) = v59 % 256;
            v16 = v59 / 256;
            if ( v59 < 0 && v60 > 0 )
            {
              ++v16;
              *((_DWORD *)this + 10) = v60 - 256;
            }
          }
          *(_DWORD *)a4 = *((_DWORD *)this + 9) << 8;
          v56 = *((_DWORD *)this + 10) << 8;
        }
        *((_DWORD *)a4 + 1) = v56;
        ExReleaseResourceAndLeaveCriticalRegion(*v64);
LABEL_13:
        v25 = (unsigned int)(*((_DWORD *)this + 882) - 1);
        if ( *((_DWORD *)this + 882) != 1 )
        {
          v25 = (unsigned int)(*((_DWORD *)this + 882) - 2);
          if ( *((_DWORD *)this + 882) == 2 )
          {
            a3->x -= v16;
            a3->y += v17;
            goto LABEL_15;
          }
          v25 = (unsigned int)(*((_DWORD *)this + 882) - 3);
          if ( *((_DWORD *)this + 882) == 3 )
          {
            a3->x -= v17;
            a3->y -= v16;
            goto LABEL_15;
          }
          if ( *((_DWORD *)this + 882) == 4 )
          {
            a3->x += v16;
            a3->y -= v17;
            goto LABEL_15;
          }
          v67 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3285);
        }
        a3->x += v17;
        a3->y += v16;
LABEL_15:
        UnionRegion = (__m128i *)InputConfig::Mouse::GetUnionRegion(v66, v25, v24);
        v27 = UnionRegion->m128i_u32[2];
        v28 = *UnionRegion;
        LOWORD(v27) = v27 - _mm_cvtsi128_si32(*UnionRegion) - 1;
        v29 = LOWORD(a3->x) | ((unsigned __int16)v27 << 16);
        v31 = W32GetUserSessionState(v27, v30);
        v34 = 3LL * *(unsigned int *)(W32GetUserSessionState(v33, v32) + 15732);
        v35 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v28, 12));
        *(_DWORD *)(v31 + 8 * v34 + 15736) = v29;
        LOWORD(v35) = v35 - _mm_cvtsi128_si32(_mm_srli_si128(v28, 4)) - 1;
        v36 = LOWORD(a3->y) | ((unsigned __int16)v35 << 16);
        v37 = W32GetUserSessionState(v35, v34);
        v40 = *(unsigned int *)(W32GetUserSessionState(v39, v38) + 15732);
        *(_DWORD *)(v37 + 24 * v40 + 15740) = v36;
        v41 = W32GetUserSessionState(v40, 3 * v40);
        v44 = 3 * (*(unsigned int *)(W32GetUserSessionState(v43, v42) + 15732) + 656LL);
        *(_DWORD *)(v41 + 8 * v44) = v65;
        v46 = W32GetUserSessionState(v44, v45);
        v49 = *(unsigned int *)(W32GetUserSessionState(v48, v47) + 15732);
        *(_QWORD *)(v46 + 24 * v49 + 15752) = v62;
        LODWORD(v41) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v49, 3 * v49) + 15732) + 1) & 0x3F;
        *(_DWORD *)(W32GetUserSessionState(v51, v50) + 15732) = v41;
        return;
      }
      v21 = W32GetUserSessionState(v20, v19);
      v22 = a4;
      v23 = *(CDeviceAcceleration **)(v21 + 17376);
    }
    CDeviceAcceleration::Accelerate(v23, &v68, &v67, v22);
    v16 = v67;
    v17 = v68;
    goto LABEL_13;
  }
  PublicExtraInfo = CMouseProcessor::MouseInputDataEx::GetPublicExtraInfo(a2);
  CMouseProcessor::GetMouseCoordinateAbsolute(
    (__int64)this,
    *((unsigned int *)a2 + 3),
    *((unsigned int *)a2 + 4),
    v6,
    a3,
    a4,
    *((_QWORD *)a2 + 6),
    PublicExtraInfo,
    v12);
}

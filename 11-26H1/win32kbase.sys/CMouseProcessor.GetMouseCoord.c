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
  __int64 v21; // r8
  __int64 v22; // rax
  struct _SUBPIXELS *v23; // r9
  CDeviceAcceleration *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __m128i *UnionRegion; // rax
  __int64 v28; // rcx
  __m128i v29; // xmm6
  int v30; // edi
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // edi
  __int64 v40; // r8
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rdi
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 UserSessionState; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  int NormalizedMouseSensitivityFactor; // r9d
  int v67; // edx
  int v68; // r8d
  int v69; // edx
  int v70; // ecx
  int v71; // edx
  unsigned int PublicExtraInfo; // eax
  unsigned int v73; // [rsp+58h] [rbp-B0h]
  __int64 v74; // [rsp+60h] [rbp-A8h] BYREF
  PERESOURCE *v75; // [rsp+68h] [rbp-A0h]
  __int64 v76; // [rsp+70h] [rbp-98h]
  _OWORD v77[46]; // [rsp+78h] [rbp-90h] BYREF
  int v78; // [rsp+3A0h] [rbp+298h] BYREF
  int v79; // [rsp+3B0h] [rbp+2A8h] BYREF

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
      v78 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3141);
      v9 = 2LL;
    }
  }
  if ( (v6 & 1) == 0 )
  {
    v14 = *((unsigned int *)a2 + 5);
    v73 = *((_DWORD *)a2 + 5);
    if ( (*((_BYTE *)a2 + 2) & 0x50) != 0 )
    {
      v14 = (unsigned __int8)v14 | 0xFF515700;
      v73 = v14;
    }
    v15 = *((_QWORD *)a2 + 6);
    v16 = *((_DWORD *)a2 + 4);
    v17 = *((_DWORD *)a2 + 3);
    v18 = (__int64)*a3;
    v76 = v15;
    v79 = v17;
    v78 = v16;
    if ( (v12 & 2) != 0
      && ((v14 = *(_QWORD *)(W32GetUserSessionState(v14, 2LL, a3) + 17376), *(_BYTE *)(v14 + 112))
       || (v14 = *(unsigned int *)(W32GetUserSessionState(v14, v9, a3) + 17816), (v14 & 0x40) == 0)) )
    {
      UserSessionState = W32GetUserSessionState(v14, v9, a3);
      v23 = (struct _SUBPIXELS *)&v74;
      v24 = *(CDeviceAcceleration **)(UserSessionState + 17400);
    }
    else
    {
      v20 = *(_QWORD *)(W32GetUserSessionState(v14, v9, a3) + 17376);
      if ( !*(_BYTE *)(v20 + 112) )
      {
        v74 = 0LL;
        v75 = (PERESOURCE *)(W32GetUserSessionState(v20, v19, v21) + 19832);
        ExEnterCriticalRegionAndAcquireResourceShared(*v75);
        InputConfig::Mouse::RegionFromPoint(v18, &v74, 0LL);
        NormalizedMouseSensitivityFactor = GetNormalizedMouseSensitivityFactor(v74, v64, v65);
        if ( NormalizedMouseSensitivityFactor == 256 )
        {
          *(_DWORD *)a4 = rand() % 0x10000;
          v67 = rand() % 0x10000;
        }
        else
        {
          if ( v17 )
          {
            v68 = *((_DWORD *)this + 9) + v17 * NormalizedMouseSensitivityFactor;
            v69 = v68 % 256;
            *((_DWORD *)this + 9) = v68 % 256;
            v17 = v68 / 256;
            if ( v68 < 0 && v69 > 0 )
            {
              v17 = v68 / 256 + 1;
              *((_DWORD *)this + 9) = v69 - 256;
            }
          }
          if ( v16 )
          {
            v70 = v16 * NormalizedMouseSensitivityFactor + *((_DWORD *)this + 10);
            v71 = v70 % 256;
            *((_DWORD *)this + 10) = v70 % 256;
            v16 = v70 / 256;
            if ( v70 < 0 && v71 > 0 )
            {
              ++v16;
              *((_DWORD *)this + 10) = v71 - 256;
            }
          }
          *(_DWORD *)a4 = *((_DWORD *)this + 9) << 8;
          v67 = *((_DWORD *)this + 10) << 8;
        }
        *((_DWORD *)a4 + 1) = v67;
        ExReleaseResourceAndLeaveCriticalRegion(*v75);
LABEL_13:
        v26 = (unsigned int)(*((_DWORD *)this + 882) - 1);
        if ( *((_DWORD *)this + 882) != 1 )
        {
          v26 = (unsigned int)(*((_DWORD *)this + 882) - 2);
          if ( *((_DWORD *)this + 882) == 2 )
          {
            a3->x -= v16;
            a3->y += v17;
            goto LABEL_15;
          }
          v26 = (unsigned int)(*((_DWORD *)this + 882) - 3);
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
          v78 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3285);
        }
        a3->x += v17;
        a3->y += v16;
LABEL_15:
        UnionRegion = (__m128i *)InputConfig::Mouse::GetUnionRegion(v77, v26, v25);
        v28 = UnionRegion->m128i_u32[2];
        v29 = *UnionRegion;
        LOWORD(v28) = v28 - _mm_cvtsi128_si32(*UnionRegion) - 1;
        v30 = LOWORD(a3->x) | ((unsigned __int16)v28 << 16);
        v33 = W32GetUserSessionState(v28, v31, v32);
        v37 = 3LL * *(unsigned int *)(W32GetUserSessionState(v35, v34, v36) + 15732);
        v38 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v29, 12));
        *(_DWORD *)(v33 + 8 * v37 + 15736) = v30;
        LOWORD(v38) = v38 - _mm_cvtsi128_si32(_mm_srli_si128(v29, 4)) - 1;
        v39 = LOWORD(a3->y) | ((unsigned __int16)v38 << 16);
        v41 = W32GetUserSessionState(v38, v37, v40);
        v45 = *(unsigned int *)(W32GetUserSessionState(v43, v42, v44) + 15732);
        *(_DWORD *)(v41 + 24 * v45 + 15740) = v39;
        v47 = W32GetUserSessionState(v45, 3 * v45, v46);
        v51 = 3 * (*(unsigned int *)(W32GetUserSessionState(v49, v48, v50) + 15732) + 656LL);
        *(_DWORD *)(v47 + 8 * v51) = v76;
        v54 = W32GetUserSessionState(v51, v52, v53);
        v58 = *(unsigned int *)(W32GetUserSessionState(v56, v55, v57) + 15732);
        *(_QWORD *)(v54 + 24 * v58 + 15752) = v73;
        LODWORD(v47) = ((unsigned __int8)*(_DWORD *)(W32GetUserSessionState(v58, 3 * v58, v59) + 15732) + 1) & 0x3F;
        *(_DWORD *)(W32GetUserSessionState(v61, v60, v62) + 15732) = v47;
        return;
      }
      v22 = W32GetUserSessionState(v20, v19, v21);
      v23 = a4;
      v24 = *(CDeviceAcceleration **)(v22 + 17376);
    }
    CDeviceAcceleration::Accelerate(v24, &v79, &v78, v23);
    v16 = v78;
    v17 = v79;
    goto LABEL_13;
  }
  PublicExtraInfo = CMouseProcessor::MouseInputDataEx::GetPublicExtraInfo(a2);
  CMouseProcessor::GetMouseCoordinateAbsolute(
    (__int64)this,
    *((unsigned int *)a2 + 3),
    *((unsigned int *)a2 + 4),
    v6,
    (int *)a3,
    a4,
    *((_QWORD *)a2 + 6),
    PublicExtraInfo,
    v12);
}

/*
 * XREFs of ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callers:
 *     EditionProcessPointerInputAsMouse
 *     EditionProcessPointerInputAsMouseWithSourceIdentity
 * Callees:
 *     ?CancelAutoPromotion@@YAXXZ
 *     ?CoalesceMousePromotionEntry@@YAHAEBUtagPOINTER_INFO@@GAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 *     ?CreateMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 *     ?DetectPromotionType@@YAKPEBUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?HandleLossOfPrimary@@YAHAEAUtagPOINTER_INFO@@@Z
 *     ?PromoteToMouse@Pointer@InputTraceLogging@@SAXKGKG@Z
 *     ?QueueMousePromotionEntry@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 *     ?ResetMousePromotionInfo@@YAXGG@Z
 *     ?WantDirectPromotion@@YAHAEBUtagPOINTER_INFO@@PEAK@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 */

void __fastcall PointerPromotion::xxxProcessPointerInputAsMouse(
        PointerPromotion *this,
        const struct tagPOINTER_INFO *a2,
        __int64 a3,
        const struct UIPrivilegeIsolation::SourceSecurityIdentityStorage *a4)
{
  unsigned __int16 v5; // r15
  __int128 v6; // xmm1
  char v7; // r13
  struct tagMOUSE_PROMOTION_ENTRY *v8; // rbx
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int64 v12; // rdi
  unsigned __int16 pointerId; // si
  __int64 v14; // rdx
  HWND hwndTarget; // rcx
  __int64 v16; // r8
  __int16 pointerFlags; // ax
  __int64 v18; // r9
  __int64 UserSessionState; // rax
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rax
  int v24; // edx
  __int64 v25; // r8
  int v26; // r14d
  UINT32 frameId; // esi
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // edx
  int v37; // ecx
  __int64 v38; // r8
  __int64 v39; // rax
  unsigned int v40; // eax
  __int64 v41; // r8
  UINT32 v42; // edx
  tagPOINTER_INFO v43; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v44; // [rsp+C8h] [rbp+67h] BYREF

  v5 = a3;
  v6 = *((_OWORD *)this + 2);
  v7 = (char)a2;
  v8 = 0LL;
  *(_OWORD *)&v43.pointerType = *(_OWORD *)this;
  v9 = *((_OWORD *)this + 1);
  *(_OWORD *)&v43.ptPixelLocation.x = v6;
  v10 = *((_OWORD *)this + 4);
  *(_OWORD *)&v43.sourceDevice = v9;
  v11 = *((_OWORD *)this + 3);
  *(_OWORD *)&v43.dwTime = v10;
  *(_OWORD *)&v43.ptPixelLocationRaw.x = v11;
  *(_OWORD *)&v43.PerformanceCount = *((_OWORD *)this + 5);
  v12 = W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3) + 17424;
  pointerId = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v43.pointerType, 4));
  InputTraceLogging::Pointer::PromoteToMouse(
    _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v43.pointerType, 8)),
    pointerId,
    0LL,
    v5);
  pointerFlags = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v43.pointerType, 12));
  if ( (pointerFlags & 0x2000) == 0 )
  {
    if ( !(unsigned int)HandleLossOfPrimary(&v43, v14, v16) )
    {
      goto LABEL_30;
    }
    pointerFlags = v43.pointerFlags;
    pointerId = v43.pointerId;
  }
  if ( pointerFlags < 0 )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)hwndTarget, v14, v16);
    *(_DWORD *)(UserSessionState + 17712) &= ~8u;
  }
  if ( pointerId != *(_WORD *)v12 || (v5 & 0x10) != 0 )
  {
    v20 = *(_DWORD *)(W32GetUserSessionState((_DWORD)hwndTarget, v14, v16) + 17712);
    if ( (v20 & 2) != 0 )
    {
      CancelAutoPromotion(v21, v20, v22);
    }
    v23 = W32GetUserSessionState(v21, v20, v22);
    *(_DWORD *)(v23 + 17712) &= ~8u;
    ResetMousePromotionInfo(pointerId, v24, v25);
  }
  v26 = CoalesceMousePromotionEntry(&v43, v5, a4);
  if ( v26 || (v8 = CreateMousePromotionEntry(&v43, v7, v5, a4)) != 0LL )
  {
    hwndTarget = v43.hwndTarget;
    frameId = v43.frameId;
    *(_QWORD *)(v12 + 272) = v43.hwndTarget;
    *(_DWORD *)(v12 + 4) = frameId;
    if ( v8 )
    {
      v29 = *(_DWORD *)(W32GetUserSessionState((_DWORD)hwndTarget, v14, v16) + 17712);
      if ( (v29 & 2) != 0 )
      {
        if ( (*(_DWORD *)(v12 + 288) & 4) != 0 )
        {
          *((_DWORD *)v8 + 16) &= ~1u;
        }
        if ( (*(_DWORD *)(v12 + 288) & 0x10) != 0 )
        {
          *((_DWORD *)v8 + 16) |= 0x40u;
        }
        QueueMousePromotionEntry((struct tagMOUSE_PROMOTION_QUEUE *)(v12 + 128), v8, v30, v31);
        if ( (*((_DWORD *)v8 + 5) & 0x40000) != 0 )
        {
          v32 = W32GetUserSessionState((_DWORD)hwndTarget, v14, v16);
          *(_DWORD *)(v32 + 17712) &= 0xFFFFFFE9;
        }
        goto LABEL_30;
      }
      v33 = W32GetUserSessionState(v29, v28, v30);
      QueueMousePromotionEntry((struct tagMOUSE_PROMOTION_QUEUE *)(v33 + 17440), v8, v34, v35);
    }
    if ( v26 || v8 )
    {
      v44 = 0;
      v37 = *(_DWORD *)(W32GetUserSessionState((_DWORD)hwndTarget, v14, v16) + 17712);
      if ( (v37 & 8) != 0 )
      {
        v39 = W32GetUserSessionState(v37, v36, v38);
        v40 = DetectPromotionType(0LL, *(const struct tagMOUSE_PROMOTION_ENTRY **)(v39 + 17448));
        if ( v40 == 0x10000000 )
        {
          goto LABEL_30;
        }
        v41 = v40;
        v42 = frameId;
      }
      else
      {
        if ( !(unsigned int)WantDirectPromotion(&v43, &v44) )
        {
          goto LABEL_30;
        }
        v41 = v44;
        v42 = v43.frameId;
      }
      PointerPromotion::xxxPromotePointer((PointerPromotion *)LOWORD(v43.pointerId), v42, v41);
    }
  }
LABEL_30:
  xxxProcessMousePromotionQueue((__int64)hwndTarget, v14, v16, v18);
}

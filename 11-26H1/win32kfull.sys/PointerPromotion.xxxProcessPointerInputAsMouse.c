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
        unsigned __int16 a3,
        const struct UIPrivilegeIsolation::SourceSecurityIdentityStorage *a4)
{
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
  __int16 pointerFlags; // ax
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // r14d
  UINT32 frameId; // esi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // eax
  __int64 v32; // r8
  UINT32 v33; // edx
  tagPOINTER_INFO v34; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v35; // [rsp+C8h] [rbp+67h] BYREF

  v6 = *((_OWORD *)this + 2);
  v7 = (char)a2;
  v8 = 0LL;
  *(_OWORD *)&v34.pointerType = *(_OWORD *)this;
  v9 = *((_OWORD *)this + 1);
  *(_OWORD *)&v34.ptPixelLocation.x = v6;
  v10 = *((_OWORD *)this + 4);
  *(_OWORD *)&v34.sourceDevice = v9;
  v11 = *((_OWORD *)this + 3);
  *(_OWORD *)&v34.dwTime = v10;
  *(_OWORD *)&v34.ptPixelLocationRaw.x = v11;
  *(_OWORD *)&v34.PerformanceCount = *((_OWORD *)this + 5);
  v12 = W32GetUserSessionState(this, a2) + 17424;
  pointerId = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v34.pointerType, 4));
  InputTraceLogging::Pointer::PromoteToMouse(
    _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v34.pointerType, 8)),
    pointerId,
    0LL,
    a3);
  pointerFlags = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v34.pointerType, 12));
  if ( (pointerFlags & 0x2000) == 0 )
  {
    if ( !(unsigned int)HandleLossOfPrimary(&v34) )
    {
      goto LABEL_30;
    }
    pointerFlags = v34.pointerFlags;
    pointerId = v34.pointerId;
  }
  if ( pointerFlags < 0 )
  {
    UserSessionState = W32GetUserSessionState(hwndTarget, v14);
    *(_DWORD *)(UserSessionState + 17712) &= ~8u;
  }
  if ( pointerId != *(_WORD *)v12 || (a3 & 0x10) != 0 )
  {
    v18 = *(unsigned int *)(W32GetUserSessionState(hwndTarget, v14) + 17712);
    if ( (v18 & 2) != 0 )
    {
      CancelAutoPromotion(v19, v18);
    }
    v20 = W32GetUserSessionState(v19, v18);
    *(_DWORD *)(v20 + 17712) &= ~8u;
    ResetMousePromotionInfo(pointerId, v21);
  }
  v22 = CoalesceMousePromotionEntry(&v34, a3, a4);
  if ( v22 || (v8 = CreateMousePromotionEntry(&v34, v7, a3, a4)) != 0LL )
  {
    hwndTarget = v34.hwndTarget;
    frameId = v34.frameId;
    *(_QWORD *)(v12 + 272) = v34.hwndTarget;
    *(_DWORD *)(v12 + 4) = frameId;
    if ( v8 )
    {
      v25 = *(unsigned int *)(W32GetUserSessionState(hwndTarget, v14) + 17712);
      if ( (v25 & 2) != 0 )
      {
        if ( (*(_DWORD *)(v12 + 288) & 4) != 0 )
        {
          *((_DWORD *)v8 + 16) &= ~1u;
        }
        if ( (*(_DWORD *)(v12 + 288) & 0x10) != 0 )
        {
          *((_DWORD *)v8 + 16) |= 0x40u;
        }
        QueueMousePromotionEntry((struct tagMOUSE_PROMOTION_QUEUE *)(v12 + 128), v8);
        if ( (*((_DWORD *)v8 + 5) & 0x40000) != 0 )
        {
          v26 = W32GetUserSessionState(hwndTarget, v14);
          *(_DWORD *)(v26 + 17712) &= 0xFFFFFFE9;
        }
        goto LABEL_30;
      }
      v27 = W32GetUserSessionState(v25, v24);
      QueueMousePromotionEntry((struct tagMOUSE_PROMOTION_QUEUE *)(v27 + 17440), v8);
    }
    if ( v22 || v8 )
    {
      v35 = 0;
      v29 = *(unsigned int *)(W32GetUserSessionState(hwndTarget, v14) + 17712);
      if ( (v29 & 8) != 0 )
      {
        v30 = W32GetUserSessionState(v29, v28);
        v31 = DetectPromotionType(0LL, *(const struct tagMOUSE_PROMOTION_ENTRY **)(v30 + 17448));
        if ( v31 == 0x10000000 )
        {
          goto LABEL_30;
        }
        v32 = v31;
        v33 = frameId;
      }
      else
      {
        if ( !(unsigned int)WantDirectPromotion(&v34, &v35) )
        {
          goto LABEL_30;
        }
        v32 = v35;
        v33 = v34.frameId;
      }
      PointerPromotion::xxxPromotePointer((PointerPromotion *)LOWORD(v34.pointerId), v33, v32);
    }
  }
LABEL_30:
  xxxProcessMousePromotionQueue((__int64)hwndTarget, v14);
}

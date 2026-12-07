/*
 * XREFs of ?HitTestDelayZonePalmRejectionRegion@CPalmRejectZoneInfo@@QEAA_NUtagPOINT@@PEAUCDelayZonePanelTelemetryData@@@Z
 * Callers:
 *     ?HitTestRejectionRegion@DelayZonePalmRejection@@AEAA_NPEAXUtagPOINT@@1PEA_NPEAUCDelayZonePanelTelemetryData@@@Z
 * Callees:
 *     ?GetInputRectFromInputSinkInScreenSpace@CPalmRejectZoneInfo@@AEAA?AUtagRECT@@PEBUCompositionInputObject@@U2@@Z
 *     __security_check_cookie
 *     EngMulDiv
 *     GetUserHandedness
 *     IntersectRect
 *     PtInRect
 */

bool __fastcall CPalmRejectZoneInfo::HitTestDelayZonePalmRejectionRegion(CPalmRejectZoneInfo *this, POINT a2, RECT *a3)
{
  const struct CompositionInputObject *v4; // r8
  __int64 v7; // rdx
  CPalmRejectZoneInfo *v8; // rcx
  const struct CompositionInputObject *v9; // r8
  BOOL v10; // eax
  INT v11; // r12d
  INT v12; // r14d
  LONG left; // esi
  LONG top; // edi
  __int64 v15; // rcx
  __int64 i; // r8
  unsigned int UserHandedness; // eax
  LONG right; // ecx
  LONG v19; // eax
  tagRECT rcDst; // [rsp+20h] [rbp-40h] BYREF
  RECT rcSrc1; // [rsp+30h] [rbp-30h] BYREF
  RECT rcSrc2; // [rsp+40h] [rbp-20h] BYREF

  v4 = (const struct CompositionInputObject *)*((_QWORD *)this + 9);
  rcDst = *(tagRECT *)((char *)this + 24);
  CPalmRejectZoneInfo::GetInputRectFromInputSinkInScreenSpace(this, &rcSrc1, v4, &rcDst);
  v9 = (const struct CompositionInputObject *)*((_QWORD *)this + 10);
  if ( !v9
    || (rcDst = *(tagRECT *)((char *)this + 40),
        CPalmRejectZoneInfo::GetInputRectFromInputSinkInScreenSpace(v8, &rcSrc2, v9, &rcDst),
        rcDst = 0LL,
        v10 = IntersectRect(&rcDst, &rcSrc1, &rcSrc2)) )
  {
    v11 = *((_DWORD *)this + 22);
    v12 = 0;
    left = rcSrc1.left;
    top = rcSrc1.top;
    rcDst.left = rcSrc1.left;
    rcDst.top = rcSrc1.top;
    v15 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 58104);
    for ( i = *(_QWORD *)(v15 + 104); i; i = *(_QWORD *)(i + 56) )
    {
      v15 = *(_QWORD *)(i + 40);
      if ( (*(_DWORD *)(v15 + 24) & 1) != 0 && PtInRect((const RECT *)(v15 + 28), *(POINT *)&rcDst.left) )
      {
        v12 = EngMulDiv(v11, *(unsigned __int16 *)(i + 72), 96);
        break;
      }
    }
    UserHandedness = (unsigned int)GetUserHandedness(v15);
    right = rcSrc1.right;
    if ( UserHandedness )
    {
      right = v12 + rcSrc1.right;
    }
    else
    {
      left -= v12;
      top -= v12;
    }
    rcDst.right = right;
    v19 = v12 + rcSrc1.bottom;
    rcDst.bottom = v12 + rcSrc1.bottom;
    rcDst.top = top;
    rcDst.left = left;
    a3->left = left;
    a3->top = top;
    a3->right = right;
    a3->bottom = v19;
    a3[1] = rcSrc1;
    LOBYTE(v10) = PtInRect(&rcDst, a2);
  }
  return v10;
}

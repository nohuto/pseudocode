/*
 * XREFs of ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 * Callers:
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     bDeleteRegion
 *     GreCombineRgn
 *     GreEqualRgn
 *     GreGetRegionData
 *     GreGetRgnBox
 *     GreOffsetRgn
 *     GrePtInRegion
 *     GreRectInRegion
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetRectRgn
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     HmgPentryFromPobj
 */

void __fastcall RGNOBJ::UpdateUserRgn(RGNOBJ *this)
{
  __int64 SessionState; // rax
  __int64 v3; // rax
  _DWORD *v4; // rax
  _DWORD *v5; // rdi

  if ( *(_QWORD *)this )
  {
    SessionState = W32GetSessionState(this);
    v3 = HmgPentryFromPobj(*(_QWORD *)(SessionState + 88), *(_QWORD *)this);
    v4 = (_DWORD *)GreDecodeUserModePointer(*(void **)(v3 + 16));
    v5 = v4;
    if ( v4 )
    {
      if ( (*v4 & 0x10) != 0 )
      {
        v4[1] = RGNOBJ::iComplexity(this);
        *(_OWORD *)(v5 + 2) = *(_OWORD *)(*(_QWORD *)this + 52LL);
      }
    }
  }
}

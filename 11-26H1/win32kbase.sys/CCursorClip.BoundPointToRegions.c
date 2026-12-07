/*
 * XREFs of ?BoundPointToRegions@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@@Z
 * Callers:
 *     ?ApplySystemClips@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@PEAW4ClipResultDetailFlags@@@Z
 * Callees:
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ?ApplyDeadZoneJumpIfNeeded@DeadzoneJumping@CCursorClip@@QEAA_NUtagPOINT@@PEBUtagRECT@@PEAU3@@Z
 *     ?ApplySpeedBumpAndCornerLock@CCursorClip@@AEAA_NPEAUtagPOINT@@@Z
 *     ?ClipPointToRect@CCursorClip@@CAXUtagPOINT@@PEBUtagRECT@@PEAU2@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?RegionFromPoint@Mouse@InputConfig@@SA_NUtagPOINT@@PEAVCLockedInputSpaceRegion@@W4FindRegionStrategy@2@@Z
 *     ?SpeedBumpCornerLock@Cursor@InputTraceLogging@@SAXAEBUtagPOINT@@@Z
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_dddddddddddd
 */

char __fastcall CCursorClip::BoundPointToRegions(__int64 a1, POINT a2, char a3, __int64 a4)
{
  RECT v4; // xmm0
  char v9; // r15
  char v10; // si
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // di
  struct tagPOINT v14; // rax
  __int64 v15; // r8
  _OWORD *v16; // rax
  __int128 v17; // xmm0
  __int64 v18; // rdx
  int v19; // r9d
  int v20; // eax
  __int64 UserSessionState; // rax
  __int64 v22; // [rsp+20h] [rbp-89h]
  __int64 v23; // [rsp+28h] [rbp-81h]
  __int64 v24; // [rsp+30h] [rbp-79h]
  __int64 v25; // [rsp+38h] [rbp-71h]
  char v26; // [rsp+A0h] [rbp-9h]
  RECT rc; // [rsp+A8h] [rbp-1h] BYREF
  _QWORD v28[9]; // [rsp+B8h] [rbp+Fh] BYREF
  struct tagPOINT v29; // [rsp+110h] [rbp+67h] BYREF
  POINT v30; // [rsp+118h] [rbp+6Fh]
  struct tagPOINT v31; // [rsp+128h] [rbp+7Fh]

  v30 = a2;
  v4 = *(RECT *)(a1 + 48);
  *(POINT *)a4 = a2;
  rc = v4;
  if ( PtInRect(&rc, a2) )
  {
    return 0;
  }
  v9 = 0;
  v10 = 0;
  if ( IsRectEmptyInl(&rc) )
  {
    CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v28, v11, v12);
    v13 = 1;
    v26 = 1;
    v15 = 1LL;
LABEL_21:
    if ( InputConfig::Mouse::RegionFromPoint(*(_QWORD *)a4, v28, v15) )
    {
      v16 = (_OWORD *)v28[0];
      *(_OWORD *)(a1 + 48) = *(_OWORD *)v28[0];
      *(_OWORD *)(a1 + 64) = v16[1];
      *(_OWORD *)(a1 + 80) = v16[2];
      *(_OWORD *)(a1 + 96) = v16[3];
      *(_OWORD *)(a1 + 112) = v16[4];
      *(_OWORD *)(a1 + 128) = v16[5];
      *(_OWORD *)(a1 + 144) = v16[6];
      v17 = v16[7];
      v16 += 8;
      *(_OWORD *)(a1 + 160) = v17;
      *(_OWORD *)(a1 + 176) = *v16;
      *(_OWORD *)(a1 + 192) = v16[1];
      *(_OWORD *)(a1 + 208) = v16[2];
      *(_OWORD *)(a1 + 224) = v16[3];
      *(_QWORD *)(a1 + 240) = *((_QWORD *)v16 + 8);
    }
    goto LABEL_23;
  }
  CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v28, v11, v12);
  InputConfig::Mouse::RegionFromPoint(*(_QWORD *)a4, v28, 0LL);
  v13 = 1;
  v26 = 1;
  if ( v28[0] )
  {
    v9 = 0;
    if ( *(_QWORD *)&rc.left != *(_QWORD *)v28[0] || *(_QWORD *)&rc.right != *(_QWORD *)(v28[0] + 8LL) )
    {
      v26 = 1;
      v10 = 1;
    }
  }
  else
  {
    v9 = 1;
  }
  v14 = *(struct tagPOINT *)a4;
  v29 = *(struct tagPOINT *)a4;
  if ( !v28[0]
    && (a3 & 4) != 0
    && CCursorClip::DeadzoneJumping::ApplyDeadZoneJumpIfNeeded(
         (CCursorClip::DeadzoneJumping *)(a1 + 272),
         v14,
         &rc,
         &v29) )
  {
    v10 = 1;
  }
  else if ( !v10 )
  {
    goto LABEL_17;
  }
  if ( (a3 & 1) != 0 && CCursorClip::ApplySpeedBumpAndCornerLock((CCursorClip *)a1, (struct tagPOINT *)a4) )
  {
    InputTraceLogging::Cursor::SpeedBumpCornerLock((const struct tagPOINT *)a4);
    goto LABEL_18;
  }
LABEL_17:
  *(struct tagPOINT *)a4 = v29;
LABEL_18:
  if ( !PtInRect(&rc, *(POINT *)a4) )
  {
    v15 = 0LL;
    goto LABEL_21;
  }
LABEL_23:
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)v28[1]);
  v31 = *(struct tagPOINT *)a4;
  CCursorClip::ClipPointToRect(v31, (const struct tagRECT *)(a1 + 48), (struct tagPOINT *)a4);
  LOBYTE(v29.x) = 0;
  if ( v9 )
  {
    if ( !v10 )
    {
      if ( v19 != *(_DWORD *)a4 || (v20 = *(_DWORD *)(a4 + 4), LOBYTE(v29.x) = 0, v31.y != v20) )
      {
        LOBYTE(v29.x) = 1;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v13 = 0;
    v26 = 0;
  }
  LOBYTE(v31.x) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
    WPP_RECORDER_AND_TRACE_SF_dddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v26,
      v31.x,
      *(void **)(UserSessionState + 70512),
      v22,
      v23,
      v24,
      v25);
  }
  return v29.x;
}

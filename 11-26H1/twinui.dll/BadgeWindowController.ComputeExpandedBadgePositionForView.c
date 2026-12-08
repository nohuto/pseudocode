/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BadgeWindowController::ComputeExpandedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  int TargetViewPosition; // edi
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rcx
  LONG right; // edi
  LONG left; // esi
  int v12; // r15d
  __int64 v13; // rdx
  __int64 v14; // rax
  LONG v15; // edx
  int v16; // r12d
  LONG v17; // r13d
  __m128i v18; // xmm1
  int v19; // r15d
  unsigned __int64 v20; // xmm0_8
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  __int32 v24; // r8d
  __int32 v25; // r9d
  LONG v26; // r10d
  LONG v27; // r11d
  LONG top; // r12d
  unsigned __int64 v29; // xmm0_8
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  int v32; // r8d
  __int32 v33; // r9d
  __m128i v34; // xmm0
  bool v35; // al
  __m128i v36; // [rsp+20h] [rbp-59h] BYREF
  _DWORD v37[4]; // [rsp+30h] [rbp-49h] BYREF
  __m128i v38; // [rsp+40h] [rbp-39h] BYREF
  __int64 v39; // [rsp+50h] [rbp-29h] BYREF
  RECT v40; // [rsp+58h] [rbp-21h] BYREF
  int v41; // [rsp+68h] [rbp-11h]
  __int128 v42; // [rsp+70h] [rbp-9h] BYREF
  __int128 v43; // [rsp+80h] [rbp+7h]
  LONG v44; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *(_OWORD *)a3 = 0LL;
  *(_WORD *)((char *)&v43 + 9) = 0;
  BYTE11(v43) = 0;
  *(_QWORD *)&v43 = 0LL;
  HIDWORD(v43) = 100;
  BYTE8(v43) = 0;
  v41 = 100;
  *((_OWORD *)a3 + 1) = v43;
  v40 = 0LL;
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(a2, (struct IApplicationView *)&v40, a3);
  if ( TargetViewPosition < 0 )
  {
    v7 = 242LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)TargetViewPosition);
    return (unsigned int)TargetViewPosition;
  }
  v9 = *((_QWORD *)this + 3);
  right = v40.right;
  left = v40.left;
  v39 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 112LL))(
          v9,
          (unsigned int)(v40.right - v40.left),
          &v39);
  if ( v12 < 0 )
  {
    v13 = 246LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  *(_QWORD *)&v43 = 0LL;
  BYTE8(v43) = 0;
  HIDWORD(v43) = 100;
  v42 = 0LL;
  v12 = BadgeWindowController::ComputeCollapsedBadgePositionForView(this, a2, (struct BadgePosition *)&v42);
  if ( v12 < 0 )
  {
    v13 = 251LL;
    goto LABEL_6;
  }
  v14 = *(_QWORD *)a2;
  v37[0] = 0;
  v12 = (*(__int64 (__fastcall **)(struct IApplicationView *, _DWORD *))(v14 + 392))(a2, v37);
  if ( v12 < 0 )
  {
    v13 = 254LL;
    goto LABEL_6;
  }
  v36.m128i_i32[1] = DWORD1(v42);
  v15 = v42 + v39;
  v16 = DWORD1(v42) + HIDWORD(v39);
  v44 = v42 + v39;
  v36.m128i_i32[3] = DWORD1(v42) + HIDWORD(v39);
  if ( v37[0] )
  {
    v17 = v42;
    v36.m128i_i32[0] = v42;
  }
  else
  {
    v17 = DWORD2(v42) - v39;
    v36.m128i_i32[0] = DWORD2(v42) - v39;
    v15 = DWORD2(v42);
  }
  v36.m128i_i32[2] = v15;
  v18 = v36;
  v19 = 2 - (v37[0] != 0);
  v20 = _mm_srli_si128(v36, 8).m128i_u64[0];
  v21 = HIDWORD(v20);
  if ( v40.bottom > SHIDWORD(v20) )
  {
    LODWORD(v21) = v40.bottom;
  }
  v38.m128i_i32[3] = v21;
  if ( right > v15 )
  {
    v15 = right;
  }
  v22 = HIDWORD(v36.m128i_i64[0]);
  v38.m128i_i32[2] = v15;
  if ( v40.top < v36.m128i_i32[1] )
  {
    LODWORD(v22) = v40.top;
  }
  v38.m128i_i32[1] = v22;
  if ( left < v17 )
  {
    v17 = left;
  }
  v38.m128i_i32[0] = v17;
  if ( !Geometry::operator==((tagRECT *)&v38, &v40) )
  {
    v36.m128i_i32[1] = v25;
    v36.m128i_i32[3] = v16;
    if ( v37[0] )
    {
      v36.m128i_i32[0] = v27;
    }
    else
    {
      v26 = v44;
      v27 = v24;
      v36.m128i_i32[0] = v24;
    }
    top = v40.top;
    v36.m128i_i32[2] = v26;
    v18 = v36;
    v19 = (v37[0] != 0) + 1;
    v29 = _mm_srli_si128(v36, 8).m128i_u64[0];
    v30 = HIDWORD(v29);
    if ( v40.bottom > SHIDWORD(v29) )
    {
      LODWORD(v30) = v40.bottom;
    }
    v38.m128i_i32[3] = v30;
    if ( right > v26 )
    {
      v26 = right;
    }
    v31 = HIDWORD(v36.m128i_i64[0]);
    v38.m128i_i32[2] = v26;
    if ( v40.top < v36.m128i_i32[1] )
    {
      LODWORD(v31) = v40.top;
    }
    v38.m128i_i32[1] = v31;
    if ( left < v27 )
    {
      v27 = left;
    }
    v38.m128i_i32[0] = v27;
    if ( !Geometry::operator==((tagRECT *)&v38, &v40) )
    {
      if ( v32 - left > right - DWORD2(v42) )
      {
        v36.m128i_i32[1] = v33;
        v19 = 2;
        v36.m128i_i32[0] = right - v39;
        v36.m128i_i64[1] = __PAIR64__(HIDWORD(v42), right);
        v18 = v36;
      }
      else
      {
        v19 = 1;
        v38.m128i_i32[0] = left;
        v38.m128i_i32[2] = left + v39;
        v38.m128i_i32[1] = top;
        v38.m128i_i32[3] = top + HIDWORD(v39);
        v18 = v38;
        v36 = v38;
      }
    }
  }
  v38 = v18;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(v23, (__int64)a2, (__int128 *)v38.m128i_i8, &v36);
  if ( TargetViewPosition < 0 )
  {
    v7 = 294LL;
    goto LABEL_3;
  }
  v34 = v36;
  v35 = v37[0] != 0;
  *((_DWORD *)a3 + 4) = 1;
  *((_BYTE *)a3 + 24) = v35;
  *((_DWORD *)a3 + 7) = v41;
  result = 0LL;
  *(__m128i *)a3 = v34;
  *((_DWORD *)a3 + 5) = v19;
  return result;
}

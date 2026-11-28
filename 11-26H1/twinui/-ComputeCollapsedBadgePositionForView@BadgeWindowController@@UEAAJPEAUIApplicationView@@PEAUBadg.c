/*
 * XREFs of ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801D8DA0
 * Callers:
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801D8FA0 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1801DB38C (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801D6808 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801D9480 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x1801DBA68 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BadgeWindowController::ComputeCollapsedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  __int128 v5; // xmm0
  int TargetViewPosition; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 *v10; // rcx
  int v11; // ebx
  __int64 v12; // rax
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // r9d
  int v19; // r8d
  __int128 v20; // xmm0
  int v21; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v22[3]; // [rsp+34h] [rbp-45h] BYREF
  __int128 v23; // [rsp+40h] [rbp-39h] BYREF
  __int128 v24; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v25[5]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v26; // [rsp+88h] [rbp+Fh] BYREF
  unsigned int v27[4]; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *(_QWORD *)v27 = 0LL;
  *(_OWORD *)a3 = 0LL;
  v27[2] = 0;
  v27[3] = 100;
  v5 = *(_OWORD *)v27;
  v27[0] = 100;
  *((_OWORD *)a3 + 1) = v5;
  v26 = 0LL;
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(a2, (struct IApplicationView *)&v26, a3);
  if ( TargetViewPosition < 0 )
  {
    v8 = 199LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)TargetViewPosition);
    return (unsigned int)TargetViewPosition;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3), v25);
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v25, v27[0]);
  v10 = (__int64 *)*((_QWORD *)this + 6);
  v11 = v25[0];
  v21 = 0;
  v12 = *v10;
  *(_QWORD *)&v24 = v25[0];
  v23 = v26;
  v13 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, __int128 *, int *))(v12 + 32))(
          v10,
          a2,
          &v26,
          &v21);
  if ( v13 >= 0 )
  {
    v14 = v21;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x357,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v13);
    v14 = (int)(float)((float)(136 * v27[0]) / 100.0);
    v21 = v14;
  }
  v15 = DWORD2(v26) - v14;
  v16 = (unsigned int)(DWORD1(v24) + DWORD1(v23));
  DWORD2(v23) = v15;
  LODWORD(v23) = v15 - v11;
  HIDWORD(v23) = DWORD1(v24) + DWORD1(v23);
  v24 = v23;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(v16, a2, &v24, &v23);
  if ( TargetViewPosition < 0 )
  {
    v8 = 219LL;
    goto LABEL_3;
  }
  v17 = *(_QWORD *)a2;
  v22[0] = 0;
  TargetViewPosition = (*(__int64 (__fastcall **)(struct IApplicationView *, _DWORD *))(v17 + 392))(a2, v22);
  if ( TargetViewPosition < 0 )
  {
    v8 = 223LL;
    goto LABEL_3;
  }
  v18 = v22[0];
  if ( v22[0] )
  {
    v19 = DWORD2(v26) + v26 - v23;
    LODWORD(v23) = DWORD2(v26) + v26 - DWORD2(v23);
    DWORD2(v23) = v19;
  }
  v20 = v23;
  *((_DWORD *)a3 + 7) = v27[0];
  *((_BYTE *)a3 + 24) = v18 != 0;
  result = 0LL;
  *(_OWORD *)a3 = v20;
  *((_DWORD *)a3 + 4) = 0;
  return result;
}

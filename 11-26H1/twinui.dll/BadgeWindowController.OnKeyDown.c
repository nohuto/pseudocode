/*
 * XREFs of ?OnKeyDown@BadgeWindowController@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Start@W4BadgeState@@W4InputMode@EnterpriseChromeTelemetry@EnterpriseChrome@@@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@SA?AV012@$$QEAW4BadgeState@@$$QEAW4InputMode@12@@Z
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ
 *     ?TransferToMember@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::OnKeyDown(BadgeWindowController *this, int a2)
{
  int v4; // edi
  __int64 *Ptr; // r14
  __int64 v6; // rcx
  int valid; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  struct wil::details::IFailureCallback *v10; // rax
  int v11; // edi
  int v12; // ebx
  __int64 v13; // rax
  int v14; // eax
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[48]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+90h] [rbp-70h] BYREF
  __int128 v22; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v23[42]; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v24[42]; // [rsp+200h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 392,
    &v18);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2))
    || ((a2 - 37) & 0xFFFFFFFD) != 0 )
  {
    if ( a2 == 13 || a2 == 27 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2)) )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 152LL))(*((_QWORD *)this + 2));
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18.Ptr + 48LL))(*(_QWORD *)v18.Ptr);
      if ( **((_DWORD **)this + 41) == 1 )
      {
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToCurrentThread(
          (__int64)this + 56,
          (struct wil::details::IFailureCallback *)v23);
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v23);
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(v23);
      }
    }
    goto LABEL_25;
  }
  if ( GetKeyState(17) < 0 || GetSystemMetrics(30) < 4 )
  {
    v4 = 1;
  }
  else
  {
    v4 = GetSystemMetrics(30) / 2;
  }
  if ( a2 != 39 )
  {
    v4 = -v4;
  }
  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 2) + 88LL))(*((_QWORD *)this + 2), &v21);
  LODWORD(v21) = v4 + v21;
  DWORD2(v21) += v4;
  v22 = 0LL;
  v19 = v21;
  Ptr = (__int64 *)v18.Ptr;
  valid = BadgeWindowController::EnsureValidBadgeRect(v6, *(_QWORD *)v18.Ptr, &v19, &v22);
  v8 = valid;
  if ( valid >= 0 )
  {
    valid = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 2) + 80LL))(
              *((_QWORD *)this + 2),
              &v22);
    v8 = valid;
    if ( valid < 0 )
    {
      v9 = 405LL;
      goto LABEL_13;
    }
    if ( **((_DWORD **)this + 41) != 1 )
    {
      v16 = 1;
      v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::Start<enum BadgeState,enum EnterpriseChrome::EnterpriseChromeTelemetry::InputMode>(
        (struct wil::details::IFailureCallback *)v23,
        &v17,
        (int *)&v16);
      v10 = EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToMember(
              (__int64)v23,
              (struct wil::details::IFailureCallback *)v24);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=(
        (__int64)this + 56,
        (__int64)v10);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(v24);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(v23);
    }
    v16 = 0;
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2));
    v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
    v13 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 2) + 56LL))(*((_QWORD *)this + 2), v20);
    if ( (int)BadgeWindowUtils::ComputeBadgeOffsetForView((__int64 *)*Ptr, v13, (int *)&v22, v12, v11, (int *)&v16) >= 0 )
    {
      v14 = BadgeWindowController::PersistBadgeOffsetForView((__int64)this - 8, *Ptr, v16, 3LL);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          425LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          (const char *)(unsigned int)v14);
      }
    }
LABEL_25:
    v8 = 0;
    goto LABEL_26;
  }
  v9 = 404LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    (const char *)(unsigned int)valid);
LABEL_26:
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v18);
  return v8;
}

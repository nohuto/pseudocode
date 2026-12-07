/*
 * XREFs of ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 * Callers:
 *     _lambda_2b7212a9e362374be791a5711f9953bc_::operator()
 *     _lambda_5afb7e0aa8f9c8f1ea9962f06c61fffe_::operator()
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?ControlVSyncAdapter@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?IncrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?VidSchControlVSyncAdapter@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_VSYNC_REASON_ADAPTER@@EI@Z
 *     ?VidSchIsVSyncEnabled@VIDSCH_EXPORT@@QEAAEPEAU_VIDSCH_GLOBAL@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_MSRC99593_58389349__private_IsEnabledNoReportingNoInline
 *     HOSTVMMONITORMAPPING::IterateList__lambda_35d6e908399b17a6c4ed52239f7ddbb9___
 *     HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_0c150cc48e274b7aa1002551270ee584___
 *     McTemplateK0xqppq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall HOSTVMMONITORMAPPING::AddMapping(
        KSPIN_LOCK *this,
        struct HOSTVMMONITORMAPPING::HOST_VMMONITOR_MAPPING *a2)
{
  struct DXGADAPTER *v4; // rdi
  int SourceConnectedToTargetInClientVidPn; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // r12d
  _QWORD *v10; // rax
  KSPIN_LOCK v11; // rsi
  KSPIN_LOCK v12; // rax
  bool v13; // zf
  __int64 v14; // rax
  __int64 v15; // r15
  int v16; // eax
  int IsEnabledNoReportingNoInline; // eax
  _OWORD *v18; // rdx
  __int64 v20; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  char v22; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v23[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v24[24]; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGADAPTER *v25[3]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v26[4]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v27[5]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v28; // [rsp+100h] [rbp+0h]
  _BYTE v29[48]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v30[144]; // [rsp+140h] [rbp+40h] BYREF

  v25[0] = 0LL;
  v23[0] = 0;
  memset(v27, 0, sizeof(v27));
  *((_QWORD *)&v28 + 1) = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v25, (const struct _LUID *)a2);
  v4 = v25[0];
  if ( !v25[0] )
  {
    SourceConnectedToTargetInClientVidPn = -1073741585;
    WdLogSingleEntry3(3LL, *(unsigned int *)a2, *((int *)a2 + 1), -1073741585LL);
    WdLogGlobalForLineNumber = 322;
    goto LABEL_48;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24, v25[0], 1);
  if ( *((_BYTE *)v4 + 3129) || *((_DWORD *)v4 + 50) != 1 )
  {
    SourceConnectedToTargetInClientVidPn = -1073741585;
    WdLogSingleEntry2(3LL, (__int64)v4, -1073741585LL);
    WdLogGlobalForLineNumber = 331;
    goto LABEL_47;
  }
  if ( !*((_QWORD *)v4 + 404) )
  {
    SourceConnectedToTargetInClientVidPn = -1073741585;
    WdLogSingleEntry2(3LL, (__int64)v4, -1073741585LL);
    WdLogGlobalForLineNumber = 339;
LABEL_47:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
    goto LABEL_48;
  }
  SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(v4, *((_DWORD *)a2 + 2), v23);
  if ( SourceConnectedToTargetInClientVidPn < 0 )
  {
    SourceConnectedToTargetInClientVidPn = -1073741584;
    WdLogSingleEntry3(3LL, (__int64)v4, *((unsigned int *)a2 + 2), -1073741584LL);
    WdLogGlobalForLineNumber = 348;
    goto LABEL_47;
  }
  v9 = v23[0];
  if ( *((_QWORD *)a2 + 4) && !DXGADAPTER::IsVSyncAvailable(v4, v23[0]) )
  {
    SourceConnectedToTargetInClientVidPn = -1071775738;
    WdLogSingleEntry3(4LL, (__int64)v4, v9, -1071775738LL);
    WdLogGlobalForLineNumber = 356;
    goto LABEL_47;
  }
  v10 = operator new(0x60uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v11 = (KSPIN_LOCK)v10;
  if ( !v10 )
  {
    SourceConnectedToTargetInClientVidPn = -1073741801;
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 365;
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, L"Failed to allocate new entry", 365LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_47;
  }
  v10[9] = 0LL;
  DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v29, this + 2, 1);
  v23[0] = 0;
  v26[0] = v23;
  v22 = 0;
  v26[1] = &v22;
  v26[2] = a2;
  HOSTVMMONITORMAPPING::IterateList__lambda_35d6e908399b17a6c4ed52239f7ddbb9___((_QWORD **)this, (__int64)v26);
  if ( v23[0] >= 0x11 )
  {
    SourceConnectedToTargetInClientVidPn = -1073741756;
    WdLogSingleEntry2(3LL, *((_QWORD *)a2 + 2), -1073741756LL);
    WdLogGlobalForLineNumber = 414;
  }
  else if ( v22 )
  {
    SourceConnectedToTargetInClientVidPn = -1073741723;
    WdLogSingleEntry4(3LL, (__int64)v4, *((unsigned int *)a2 + 2), *((_QWORD *)a2 + 2), -1073741723LL);
    WdLogGlobalForLineNumber = 408;
  }
  else
  {
    *(_DWORD *)(v11 + 64) = v9;
    *(_OWORD *)(v11 + 16) = *(_OWORD *)a2;
    *(_OWORD *)(v11 + 32) = *((_OWORD *)a2 + 1);
    *(_OWORD *)(v11 + 48) = *((_OWORD *)a2 + 2);
    v12 = *this;
    if ( *(KSPIN_LOCK **)(*this + 8) != this )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v11 = v12;
    *(_QWORD *)(v11 + 8) = this;
    *(_QWORD *)(v12 + 8) = v11;
    *this = v11;
  }
  if ( (unsigned int)Feature_MSRC99593_58389349__private_IsEnabledNoReportingNoInline() )
  {
    if ( SourceConnectedToTargetInClientVidPn >= 0 )
    {
      v27[0] = *(_OWORD *)v11;
      v27[1] = *(_OWORD *)(v11 + 16);
      v27[2] = *(_OWORD *)(v11 + 32);
      v27[3] = *(_OWORD *)(v11 + 48);
      v27[4] = *(_OWORD *)(v11 + 64);
      v28 = *(_OWORD *)(v11 + 80);
      DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)(v11 + 72), v4);
      if ( *(_QWORD *)(v11 + 48) )
      {
        DXGADAPTER::IncrementVSyncWaiter(v4, v9);
      }
    }
  }
  DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v29);
  if ( !(unsigned int)Feature_MSRC99593_58389349__private_IsEnabledNoReportingNoInline() )
  {
    if ( SourceConnectedToTargetInClientVidPn >= 0 )
    {
      DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)(v11 + 72), v4);
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  if ( SourceConnectedToTargetInClientVidPn < 0 )
  {
LABEL_26:
    HOST_VMMONITOR_MAPPING_ENTRY::`scalar deleting destructor'((DXGADAPTER **)v11);
    v11 = 0LL;
  }
LABEL_27:
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  if ( SourceConnectedToTargetInClientVidPn >= 0 )
  {
    v13 = (unsigned int)Feature_MSRC99593_58389349__private_IsEnabledNoReportingNoInline() == 0;
    v14 = *(_QWORD *)&v27[3];
    if ( v13 )
    {
      v14 = *(_QWORD *)(v11 + 48);
    }
    if ( v14 )
    {
      if ( !(unsigned int)Feature_MSRC99593_58389349__private_IsEnabledNoReportingNoInline() )
      {
        DXGADAPTER::IncrementVSyncWaiter(v4, v9);
      }
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v30, v4, 0LL);
      SourceConnectedToTargetInClientVidPn = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v30, 0LL);
      if ( SourceConnectedToTargetInClientVidPn < 0 )
      {
        goto LABEL_41;
      }
      v15 = *((_QWORD *)v4 + 405);
      if ( v15 )
      {
        if ( (unsigned __int8)VIDSCH_EXPORT::VidSchIsVSyncEnabled(
                                *(VIDSCH_EXPORT **)(v15 + 736),
                                *(struct _VIDSCH_GLOBAL **)(v15 + 744),
                                v9) )
        {
          goto LABEL_44;
        }
        v16 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(*(_QWORD *)(v15 + 736), *(_QWORD *)(v15 + 744), 4LL, 1, v9);
      }
      else
      {
        v16 = ADAPTER_DISPLAY::ControlVSyncAdapter(*((ADAPTER_DISPLAY **)v4 + 404), v9);
      }
      SourceConnectedToTargetInClientVidPn = v16;
      if ( v16 < 0 )
      {
LABEL_41:
        *(_QWORD *)v23 = 0LL;
        IsEnabledNoReportingNoInline = Feature_MSRC99593_58389349__private_IsEnabledNoReportingNoInline();
        v18 = v27;
        if ( !IsEnabledNoReportingNoInline )
        {
          v18 = (_OWORD *)v11;
        }
        *(_QWORD *)v23 = v18;
        HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_0c150cc48e274b7aa1002551270ee584___(
          (__int64)this,
          (__int64 *)v23);
        Feature_MSRC99593_58389349__private_IsEnabledNoReportingNoInline();
      }
LABEL_44:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
    }
  }
LABEL_48:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
  {
    LODWORD(v21) = SourceConnectedToTargetInClientVidPn;
    LODWORD(v20) = *((_DWORD *)a2 + 2);
    McTemplateK0xqppq_EtwWriteTransfer(v7, v6, v8, *(_QWORD *)a2, v20, *((_QWORD *)a2 + 4), *((_QWORD *)a2 + 2), v21);
  }
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)&v27[4] + 1, 0LL);
  DXGADAPTER_REFERENCE::Assign(v25, 0LL);
  return (unsigned int)SourceConnectedToTargetInClientVidPn;
}

/*
 * XREFs of ?InitProcessUipiInfo@tagPROCESSINFO@@QEAAJPEAXK@Z
 * Callers:
 *     xxxInitProcessInfo
 * Callees:
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_UIPIDecoupleACFromIL__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dD
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 *     WPP_RECORDER_AND_TRACE_SF_DDDDD
 */

__int64 __fastcall tagPROCESSINFO::InitProcessUipiInfo(tagPROCESSINFO *this, void *a2, int a3)
{
  int ProcessAntiTamperIdentity; // ebx
  __int64 v7; // rdx
  int ProcessAntiTamperUIPolicy; // edi
  char v9; // r15
  char v10; // si
  void *v11; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v13; // rcx
  char v14; // r15
  unsigned __int8 ProcessProtection; // al
  int v16; // eax
  __int64 v17; // rdx
  int v18; // ecx
  char v19; // di
  int v20; // ebx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  char v24; // si
  void *v25; // r9
  char v26; // r12
  char v27; // r13
  int v28; // ebx
  int v29; // edi
  __int64 UserSessionState; // rax
  unsigned __int64 v31; // rdx
  char v32; // r12
  __int64 v33; // rax
  __int64 v34; // [rsp+20h] [rbp-A8h]
  __int64 v35; // [rsp+28h] [rbp-A0h]
  __int64 v36; // [rsp+30h] [rbp-98h]
  __int64 v37; // [rsp+38h] [rbp-90h]
  int v38; // [rsp+48h] [rbp-80h]
  int v39; // [rsp+48h] [rbp-80h]
  _DWORD v40[22]; // [rsp+70h] [rbp-58h] BYREF
  PVOID TokenInformation; // [rsp+D0h] [rbp+8h] BYREF
  PACCESS_TOKEN Token; // [rsp+D8h] [rbp+10h]
  int v43; // [rsp+E0h] [rbp+18h]
  PVOID v44; // [rsp+E8h] [rbp+20h] BYREF

  v43 = a3;
  Token = a2;
  if ( *((_DWORD *)this + 76) != -1 )
  {
    return 3221266435LL;
  }
  ProcessAntiTamperIdentity = 0;
  LODWORD(TokenInformation) = 0;
  ProcessAntiTamperUIPolicy = SeQueryInformationToken(a2, TokenIntegrityLevel, &TokenInformation);
  if ( ProcessAntiTamperUIPolicy < 0 )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = *((_DWORD *)this + 14);
      v11 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7) + 70512);
      WPP_RECORDER_AND_TRACE_SF_dD(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        v11,
        2u,
        8u,
        0x1Fu,
        (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
        ProcessAntiTamperUIPolicy,
        v38);
    }
    return (unsigned int)ProcessAntiTamperUIPolicy;
  }
  IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
  v13 = *(_QWORD *)this;
  v14 = 1;
  if ( IsEnabledDeviceUsageNoInline )
  {
    ProcessAntiTamperIdentity = KfGetProcessAntiTamperIdentity(v13);
    if ( ProcessAntiTamperIdentity )
    {
      v22 = *(_QWORD *)this;
      v40[0] = 0;
      ProcessAntiTamperUIPolicy = KfGetProcessAntiTamperUIPolicy(v22, (__int64)v40, 4LL);
      if ( ProcessAntiTamperUIPolicy < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v23 = WPP_GLOBAL_Control->Flags[0], (v23 & 0x80u) == 0LL)
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v14 = 0;
        }
        v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v39 = *((_DWORD *)this + 14);
          v25 = *(void **)(W32GetUserSessionState(v23, WPP_GLOBAL_Control) + 70512);
          WPP_RECORDER_AND_TRACE_SF_dD(
            WPP_GLOBAL_Control->Logger,
            v14,
            v24,
            v25,
            2u,
            8u,
            0x20u,
            (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
            ProcessAntiTamperUIPolicy,
            v39);
        }
        return (unsigned int)ProcessAntiTamperUIPolicy;
      }
    }
  }
  else if ( (unsigned int)PsIsProtectedProcess(v13) )
  {
    ProcessProtection = PsGetProcessProtection(*(_QWORD *)this);
    ProcessAntiTamperIdentity = ((ProcessProtection >> 4) | ((((ProcessProtection & 7) << 8) | (ProcessProtection >> 3) & 1) << 8)) << 8;
  }
  *((_DWORD *)this + 76) = (_DWORD)TokenInformation;
  *((_DWORD *)this + 77) = a3;
  *((_DWORD *)this + 78) = ProcessAntiTamperIdentity;
  v16 = Feature_UIPIDecoupleACFromIL__private_IsEnabledDeviceUsageNoInline();
  v18 = *((_DWORD *)this + 77);
  if ( v16 )
  {
    if ( v18 && *((_DWORD *)this + 76) != 4096 )
    {
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = (int)TokenInformation;
        v29 = *((_DWORD *)this + 14);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
        WPP_RECORDER_AND_TRACE_SF_DDD(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(UserSessionState + 70512),
          4u,
          8u,
          0x21u,
          (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
          v29,
          v43,
          v28);
      }
    }
  }
  else if ( v18 && *((_DWORD *)this + 76) != 4096 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v14 = 0;
    }
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = *((_DWORD *)this + 14);
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v14,
        v19,
        *(void **)(v21 + 70512),
        3u,
        8u,
        0x22u,
        (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
        v20);
    }
    return 3221225473LL;
  }
  LODWORD(v44) = 0;
  if ( SeQueryInformationToken(Token, TokenLearningMode, &v44) >= 0
    && (_DWORD)v44
    && (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    v31 = 0xFFFFFF3FFFFFFFFFuLL;
    *((_QWORD *)this + 101) = *((_QWORD *)this + 101) & 0xFFFFFF3FFFFFFFFFuLL | (((((unsigned __int8)v44 & 3) == 3) + 1LL) << 38);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v14 = 0;
  }
  v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
    WPP_RECORDER_AND_TRACE_SF_DDDDD(WPP_GLOBAL_Control->Logger, v14, v32, *(void **)(v33 + 70512), v34, v35, v36, v37);
  }
  return 0LL;
}

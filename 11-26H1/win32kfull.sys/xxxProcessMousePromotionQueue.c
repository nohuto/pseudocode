/*
 * XREFs of ?xxxProcessMousePromotionQueue@@YAXXZ
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 *     xxxCheckPendingPromotePointer
 *     xxxCleanupThreadPointerInputInfo
 * Callees:
 *     ?DequeueMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSendMousePromotion@@YAXAEBUtagMOUSE_PROMOTION_ENTRY@@W4MouseInputDataProcessingOptions@@PEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_PromotionUIPI__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxWaitForDITMouseInjectionFlush
 */

void __fastcall xxxProcessMousePromotionQueue(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rdi
  struct tagMOUSE_PROMOTION_QUEUE *v7; // r15
  __int64 v8; // rbx
  struct tagTHREADINFO *v9; // rax
  __int128 *v10; // r12
  __int64 v11; // rdx
  _BOOL8 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  char v19; // di
  unsigned __int8 v20; // si
  __int64 v21; // rax
  __int64 v22; // xmm0_8
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rdx
  int v25; // r14d
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // [rsp+38h] [rbp-29h] BYREF
  int v35; // [rsp+40h] [rbp-21h]
  _QWORD v36[3]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v37; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v38[24]; // [rsp+70h] [rbp+Fh] BYREF

  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 17704) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    v7 = (struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17552);
    if ( *(_QWORD *)(UserSessionState + 17552) )
    {
      v8 = W32GetUserSessionState(v5, v4);
      v9 = PtiCurrent();
      *(_DWORD *)(v8 + 17712) &= ~1u;
      *(_QWORD *)(v8 + 17704) = v9;
      v10 = 0LL;
      v37 = 0LL;
      if ( (unsigned int)Feature_PromotionUIPI__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v13 = HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 17696), 1);
          if ( v13 )
          {
            v14 = *(_QWORD *)(v13 + 16);
            v10 = &v37;
            v15 = *(_QWORD *)(v14 + 456);
            *(_QWORD *)&v37 = *(_QWORD *)(v15 + 304);
            DWORD2(v37) = *(_DWORD *)(v15 + 312);
            v16 = *(_QWORD *)(v14 + 456);
            v12 = *(int *)(v16 + 12) < 0;
            HIDWORD(v37) = *(int *)(v16 + 12) < 0;
          }
        }
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v12, v11) + 19936) || (v19 = 1, (unsigned __int8)IsInputThread(v18, v17)) )
      {
        v19 = 0;
      }
      while ( 1 )
      {
        v29 = DequeueMousePromotionEntry(v7);
        if ( !v29 )
        {
          break;
        }
        v20 = 0;
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
          && (*((_DWORD *)v29 + 16) & 0x20) != 0 )
        {
          if ( (unsigned __int8)HasCapture() )
          {
            v21 = *((_QWORD *)PtiCurrent() + 57);
            v22 = *(_QWORD *)(v21 + 304);
            LODWORD(v21) = *(_DWORD *)(v21 + 312);
            v34 = v22;
            v35 = v21;
            if ( !(unsigned int)CheckIntegrityAccessToCapture(&v34) )
            {
              v20 = 1;
              v19 = 1;
            }
          }
        }
        v23 = PtiCurrent();
        v36[0] = *((_QWORD *)v23 + 47);
        *((_QWORD *)v23 + 47) = v36;
        v36[2] = FreePointerDeviceCalibrationInfo;
        v36[1] = v29;
        UserSessionSwitchLeaveCrit(v36, v24);
        v25 = v20 | 0x100;
        if ( !v19 )
        {
          v25 = v20;
        }
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((__int64)v29 + 44, (__int64)v38);
          v26 = 0LL;
        }
        else
        {
          v26 = (__int64)v10;
          if ( v20 )
          {
            v26 = 0LL;
          }
        }
        xxxSendMousePromotion((__int64)v29, v25, v26);
        EnterCrit(1LL, 0LL);
        *((_QWORD *)PtiCurrent() + 47) = v36[0];
        Win32FreePool(v29);
      }
      if ( v19 )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v28, v27) + 19936) )
        {
          if ( (unsigned __int8)IsInputThread(v31, v30) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1758);
          }
          xxxWaitForDITMouseInjectionFlush(v33, v32);
        }
      }
      else
      {
        xxxProcessMouseEvent();
      }
      *(_QWORD *)(W32GetUserSessionState(v31, v30) + 17704) = 0LL;
    }
  }
}

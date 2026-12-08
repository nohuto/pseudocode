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
  char v17; // di
  unsigned __int8 v18; // si
  __int64 v19; // rax
  __int64 v20; // xmm0_8
  struct tagTHREADINFO *v21; // rax
  int v22; // r14d
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // [rsp+38h] [rbp-29h] BYREF
  int v32; // [rsp+40h] [rbp-21h]
  _QWORD v33[3]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v34; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v35[24]; // [rsp+70h] [rbp+Fh] BYREF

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
      v34 = 0LL;
      if ( (unsigned int)Feature_PromotionUIPI__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v13 = HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 17696), 1);
          if ( v13 )
          {
            v14 = *(_QWORD *)(v13 + 16);
            v10 = &v34;
            v15 = *(_QWORD *)(v14 + 456);
            *(_QWORD *)&v34 = *(_QWORD *)(v15 + 304);
            DWORD2(v34) = *(_DWORD *)(v15 + 312);
            v16 = *(_QWORD *)(v14 + 456);
            v12 = *(int *)(v16 + 12) < 0;
            HIDWORD(v34) = *(int *)(v16 + 12) < 0;
          }
        }
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v12, v11) + 19936) || (v17 = 1, (unsigned __int8)IsInputThread()) )
      {
        v17 = 0;
      }
      while ( 1 )
      {
        v26 = DequeueMousePromotionEntry(v7);
        if ( !v26 )
        {
          break;
        }
        v18 = 0;
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
          && (*((_DWORD *)v26 + 16) & 0x20) != 0 )
        {
          if ( (unsigned __int8)HasCapture() )
          {
            v19 = *((_QWORD *)PtiCurrent() + 57);
            v20 = *(_QWORD *)(v19 + 304);
            LODWORD(v19) = *(_DWORD *)(v19 + 312);
            v31 = v20;
            v32 = v19;
            if ( !(unsigned int)CheckIntegrityAccessToCapture(&v31) )
            {
              v18 = 1;
              v17 = 1;
            }
          }
        }
        v21 = PtiCurrent();
        v33[0] = *((_QWORD *)v21 + 47);
        *((_QWORD *)v21 + 47) = v33;
        v33[2] = FreePointerDeviceCalibrationInfo;
        v33[1] = v26;
        UserSessionSwitchLeaveCrit();
        v22 = v18 | 0x100;
        if ( !v17 )
        {
          v22 = v18;
        }
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((__int64)v26 + 44, (__int64)v35);
          v23 = 0LL;
        }
        else
        {
          v23 = (__int64)v10;
          if ( v18 )
          {
            v23 = 0LL;
          }
        }
        xxxSendMousePromotion((__int64)v26, v22, v23);
        EnterCrit(1LL, 0LL);
        *((_QWORD *)PtiCurrent() + 47) = v33[0];
        Win32FreePool(v26);
      }
      if ( v17 )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v25, v24) + 19936) )
        {
          if ( (unsigned __int8)IsInputThread() )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1758);
          }
          xxxWaitForDITMouseInjectionFlush(v30, v29);
        }
      }
      else
      {
        xxxProcessMouseEvent();
      }
      *(_QWORD *)(W32GetUserSessionState(v28, v27) + 17704) = 0LL;
    }
  }
}

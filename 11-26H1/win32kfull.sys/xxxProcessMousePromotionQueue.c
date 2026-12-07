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

void __fastcall xxxProcessMousePromotionQueue(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagMOUSE_PROMOTION_QUEUE *v13; // r15
  __int64 v14; // rbx
  struct tagTHREADINFO *v15; // rax
  __int128 *v16; // r12
  __int64 v17; // rdx
  _BOOL8 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  char v28; // di
  unsigned __int8 v29; // si
  __int64 v30; // rax
  __int64 v31; // xmm0_8
  struct tagTHREADINFO *v32; // rax
  int v33; // r14d
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v37; // rbx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // [rsp+38h] [rbp-29h] BYREF
  int v49; // [rsp+40h] [rbp-21h]
  _QWORD v50[3]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v51; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v52[24]; // [rsp+70h] [rbp+Fh] BYREF

  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 17704) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6, v7);
    v13 = (struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17552);
    if ( *(_QWORD *)(UserSessionState + 17552) )
    {
      v14 = W32GetUserSessionState(v9, v8, v11, v12);
      v15 = PtiCurrent();
      *(_DWORD *)(v14 + 17712) &= ~1u;
      *(_QWORD *)(v14 + 17704) = v15;
      v16 = 0LL;
      v51 = 0LL;
      if ( (unsigned int)Feature_PromotionUIPI__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v21 = HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 17696), 1);
          if ( v21 )
          {
            v22 = *(_QWORD *)(v21 + 16);
            v16 = &v51;
            v23 = *(_QWORD *)(v22 + 456);
            *(_QWORD *)&v51 = *(_QWORD *)(v23 + 304);
            DWORD2(v51) = *(_DWORD *)(v23 + 312);
            v24 = *(_QWORD *)(v22 + 456);
            v18 = *(int *)(v24 + 12) < 0;
            HIDWORD(v51) = *(int *)(v24 + 12) < 0;
          }
        }
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v18, v17, v19, v20) + 19936)
        || (v28 = 1, (unsigned __int8)IsInputThread()) )
      {
        v28 = 0;
      }
      while ( 1 )
      {
        v37 = DequeueMousePromotionEntry(v13, v25, v26, v27);
        if ( !v37 )
        {
          break;
        }
        v29 = 0;
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
          && (*((_DWORD *)v37 + 16) & 0x20) != 0 )
        {
          if ( (unsigned __int8)HasCapture() )
          {
            v30 = *((_QWORD *)PtiCurrent() + 57);
            v31 = *(_QWORD *)(v30 + 304);
            LODWORD(v30) = *(_DWORD *)(v30 + 312);
            v48 = v31;
            v49 = v30;
            if ( !(unsigned int)CheckIntegrityAccessToCapture(&v48) )
            {
              v29 = 1;
              v28 = 1;
            }
          }
        }
        v32 = PtiCurrent();
        v50[0] = *((_QWORD *)v32 + 47);
        *((_QWORD *)v32 + 47) = v50;
        v50[2] = FreePointerDeviceCalibrationInfo;
        v50[1] = v37;
        UserSessionSwitchLeaveCrit();
        v33 = v29 | 0x100;
        if ( !v28 )
        {
          v33 = v29;
        }
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((__int64)v37 + 44, (__int64)v52);
          v34 = 0LL;
        }
        else
        {
          v34 = (__int64)v16;
          if ( v29 )
          {
            v34 = 0LL;
          }
        }
        xxxSendMousePromotion((__int64)v37, v33, v34);
        EnterCrit(1LL, 0LL);
        *((_QWORD *)PtiCurrent() + 47) = v50[0];
        Win32FreePool(v37);
      }
      if ( v28 )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v36, v35, v38, v39) + 19936) )
        {
          if ( (unsigned __int8)IsInputThread() )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1758);
          }
          xxxWaitForDITMouseInjectionFlush(v45, v44, v46, v47);
        }
      }
      else
      {
        xxxProcessMouseEvent();
      }
      *(_QWORD *)(W32GetUserSessionState(v41, v40, v42, v43) + 17704) = 0LL;
    }
  }
}

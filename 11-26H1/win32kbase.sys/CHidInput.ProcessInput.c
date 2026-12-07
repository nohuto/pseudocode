/*
 * XREFs of ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindDeviceInfo@CBaseInput@@QEBAPEAUDEVICEINFO@@PEAXH@Z
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?IsInjectionDeviceFromKernelHandle@CBaseInput@@IEBAHPEAX@Z
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     ApiSetEditionRimDeviceReadNotification
 *     isChildPartition
 *     LINPSourceFromPointerType
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetPointerInputType
 */

__int64 __fastcall CHidInput::ProcessInput(
        CHidInput *this,
        LARGE_INTEGER *a2,
        unsigned int a3,
        unsigned int a4,
        char *a5)
{
  char *v5; // rbp
  int v10; // ebx
  ULONG LowPart; // eax
  struct DEVICEINFO *DeviceInfo; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct DEVICEINFO *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rbp
  __int64 v19; // rdx
  struct CPTPProcessor *Processor; // rbx
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // esi
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // eax
  int v28; // eax
  __int64 UserSessionState; // rax
  int v31; // eax
  __int64 v32; // rax
  int v33; // [rsp+20h] [rbp-58h]
  int v34; // [rsp+28h] [rbp-50h]
  int v35; // [rsp+90h] [rbp+18h] BYREF

  v5 = a5;
  v10 = a3 & 0x1C;
  if ( (a3 & 0x1C) != 0 )
  {
    LowPart = a2[24].LowPart;
  }
  else
  {
    LowPart = CBaseInput::IsInjectionDeviceFromKernelHandle(this, a5);
  }
  DeviceInfo = CBaseInput::FindDeviceInfo(this, v5, LowPart);
  v16 = DeviceInfo;
  if ( DeviceInfo )
  {
    if ( *((_QWORD *)DeviceInfo + 60) )
    {
      if ( !v10 )
      {
        v35 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 395);
      }
      if ( (*((_DWORD *)v16 + 46) & 0x80u) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 396);
      }
      v17 = *((_QWORD *)v16 + 60);
      v18 = *(_QWORD *)v16;
      LOBYTE(v35) = 0;
      if ( v17 && *(_DWORD *)(v17 + 24) == 7 && !isChildPartition(v14, v13, v15) )
      {
        Processor = CPTPProcessorFactory::GetProcessor(v16);
        if ( Processor )
        {
          CPTPProcessor::ProcessInput(
            Processor,
            v18,
            (unsigned int *)a2,
            a4,
            -__CFSHR__(*((_DWORD *)v16 + 42), 14),
            -__CFSHR__(*(_DWORD *)(*((_QWORD *)v16 + 60) + 368LL), 5),
            (bool *)&v35);
          *((_BYTE *)this + 1344) = *((_BYTE *)Processor + 2568);
        }
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v14, v13, v15);
        CTouchProcessor::ProcessInput(*(PERESOURCE **)(UserSessionState + 3248), v18, a2, a4, v33, v34, (bool *)&v35);
      }
      v22 = (_BYTE)v35 != 0 ? 2 : 0;
      v23 = v22 | ((*((_DWORD *)v16 + 42) & 0x2000u) >> 10);
      if ( a3 == 4 && *((_DWORD *)v16 + 538) == 1 )
      {
        v23 |= 0x80u;
      }
      v24 = *(_QWORD *)(W32GetUserSessionState(v22, v19, v21) + 3048);
      v27 = RIMGetPointerInputType(*((_QWORD *)v16 + 60), v25, v26);
      v28 = LINPSourceFromPointerType(v27);
      CInputGlobals::UpdateInputGlobals(
        v24,
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        v28,
        0,
        0,
        v23);
    }
    else
    {
      v31 = *((_DWORD *)DeviceInfo + 46);
      if ( (v31 & 0x100) != 0 || (v31 & 0x200) != 0 )
      {
        if ( (v31 & 0x40) == 0 )
        {
          v32 = W32GetUserSessionState(v14, v13, v15);
          CInputGlobals::UpdateInputGlobals(
            *(_QWORD *)(v32 + 3048),
            (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
            4,
            0,
            0,
            (*((_DWORD *)v16 + 42) & 0x2000u) >> 10);
        }
        ApiSetEditionRimDeviceReadNotification((__int64)a2, a3, a4, (__int64)v5);
      }
    }
  }
  return 0LL;
}

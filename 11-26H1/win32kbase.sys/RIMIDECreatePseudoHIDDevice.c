/*
 * XREFs of RIMIDECreatePseudoHIDDevice
 * Callers:
 *     RIMIDE_CreateGenericHidDevice
 *     RIMIDE_InitializeDeviceInjection
 *     RIMIDE_InitializePointerDeviceInjection
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     memset
 *     RawInputManagerObjectCreateKernelHandle
 *     RIMAddInjectionDeviceOfType
 *     rimFindReferencedRimObj
 *     RIMIDECreateDeviceInstancePath
 *     rimInputTypeFromDeviceTypeAndUsages
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RIMIDECreatePseudoHIDDevice(
        unsigned __int16 a1,
        unsigned __int16 a2,
        int a3,
        int a4,
        __int64 a5,
        PHIDP_DEVICE_DESC DeviceDescription,
        int a7,
        char a8,
        __int64 a9,
        __int64 *a10)
{
  __int64 v13; // rcx
  int ReferencedRimObj; // esi
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int16 v17; // r8
  char v18; // bl
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v25; // rdx
  char v26; // r15
  char v27; // r12
  __int64 v28; // rbx
  __int64 v29; // rax
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  __int64 v31; // rdx
  char v32; // r14
  __int64 UserSessionState; // rax
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  struct _UNICODE_STRING v38; // [rsp+68h] [rbp-98h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h]
  _QWORD v40[18]; // [rsp+80h] [rbp-80h] BYREF
  char v41; // [rsp+110h] [rbp+10h] BYREF

  v39 = a9;
  Handle = 0LL;
  v38.Buffer = (PWCH)&v41;
  *(_QWORD *)&v38.Length = 0x1000000LL;
  memset(v40, 0, 0x88uLL);
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v13, &PseudoDevCreationStart, &W32kControlGuid);
  }
  ReferencedRimObj = RIMIDECreateDeviceInstancePath(2LL, a1, a2, &v38);
  if ( ReferencedRimObj < 0 )
  {
    HidP_FreeCollectionDescription(DeviceDescription);
  }
  else
  {
    Object = 0LL;
    v15 = rimInputTypeFromDeviceTypeAndUsages(2, a1, a2);
    v18 = 0;
    ReferencedRimObj = rimFindReferencedRimObj(v15, v16, v17, &Object);
    if ( ReferencedRimObj < 0 )
    {
      HidP_FreeCollectionDescription(DeviceDescription);
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
      {
        v18 = WPP_GLOBAL_Control->Level >= 2u;
      }
      v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v32,
          *(void **)(UserSessionState + 20504),
          2u,
          1u,
          0x15u,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
      }
    }
    else
    {
      ReferencedRimObj = RawInputManagerObjectCreateKernelHandle(Object, 3u, 0, 0, &Handle);
      if ( ReferencedRimObj >= 0 )
      {
        v19 = *(_OWORD *)&DeviceDescription->ReportIDs;
        *(_OWORD *)&v40[3] = *(_OWORD *)&DeviceDescription->CollectionDesc;
        v40[11] = a5;
        v20 = *(_OWORD *)&DeviceDescription->Dbg.ErrorCode;
        *(_OWORD *)&v40[5] = v19;
        LODWORD(v40[12]) = a3;
        v21 = *(_OWORD *)&DeviceDescription->Dbg.Args[3];
        *(_OWORD *)&v40[7] = v20;
        *(_OWORD *)&v40[9] = v21;
        v22 = *((_QWORD *)PtiCurrent() + 57);
        *(_QWORD *)((char *)&v40[12] + 4) = *(_QWORD *)(v22 + 304);
        HIDWORD(v40[13]) = *(_DWORD *)(v22 + 312);
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v23);
        if ( CurrentProcessWin32Process )
        {
          CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        }
        LODWORD(v40[14]) = *(_DWORD *)(CurrentProcessWin32Process + 12) & 0x80000000;
        HIDWORD(v40[14]) = a4;
        HIDWORD(v40[1]) = a7;
        LODWORD(v40[16]) = 1;
        LODWORD(v40[2]) = a8 & 1 | v40[2] & 0xFFFFFFFE;
        v40[15] = v39;
        ReferencedRimObj = RIMAddInjectionDeviceOfType(
                             (unsigned __int64 *)Handle,
                             (unsigned int *)&v38.Length,
                             2,
                             (__int64)v40,
                             0,
                             a10);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v26 = 0;
        }
        v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v28 = *a10;
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
          WPP_RECORDER_AND_TRACE_SF_qd(
            WPP_GLOBAL_Control->Logger,
            v26,
            v27,
            *(void **)(v29 + 20504),
            4u,
            1u,
            0x14u,
            (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
            v28,
            ReferencedRimObj);
        }
        if ( LODWORD(v40[16]) == 1 )
        {
          HidP_FreeCollectionDescription(DeviceDescription);
        }
        ZwClose(Handle);
      }
      ObfDereferenceObject(Object);
    }
    if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer((__int64)v30, &PseudoDevCreationStop, &W32kControlGuid);
    }
  }
  return (unsigned int)ReferencedRimObj;
}

/*
 * XREFs of ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?GetContainerHwndDest@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?GetContainerId@CInputDest@@QEBA?AUCONTAINER_ID@@XZ
 *     ?GetContainerInfo@CInputDest@@AEBAPEBUtagBASEWNDCONTAINERINFO@@XZ
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?SendTouchInput@Pointer@IVRootDeliver@@YAJAEAUCContainerPointerInput@@@Z
 *     ?ShouldGenerateMessagesForNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@H@Z
 *     ?TransformPointerCoordinates@CTouchProcessor@@CA_NAEBUtagINPUT_TRANSFORM@@PEAUtagRIMPOINTERINFONODE@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     ApiSetGetLatestInputTransform
 *     GreDeleteFastMutex
 *     HMValidateHandleNoSecure
 *     IsExemptInjectionDevice
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     IsTouchIVEnabled
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CTouchProcessor::CheckandDeliverContainerInput(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        int a3,
        int a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  char v9; // al
  unsigned int v10; // r12d
  const struct CPointerInfoNode *v11; // r14
  unsigned int v12; // r15d
  int v13; // r13d
  CInputDest *v14; // rsi
  char v15; // bl
  int v16; // r13d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  unsigned int v28; // ecx
  __int64 v29; // rdx
  int v30; // r15d
  __int64 v31; // r8
  int v32; // eax
  unsigned __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 *v35; // r14
  char v36; // di
  void *v37; // r9
  unsigned int v38; // r13d
  _WORD *v39; // rsi
  int v40; // eax
  __int64 v41; // r12
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r10
  __int64 v45; // r9
  int v46; // ecx
  int v47; // eax
  __int64 *v48; // r11
  _OWORD *v49; // rax
  __int128 v50; // xmm1
  HWND ContainerHwndDest; // rax
  __int64 v52; // r10
  __int64 v53; // r11
  __int64 v54; // r9
  __int64 v55; // rdx
  struct DEVICEINFO *v56; // rax
  struct CPTPProcessor *Processor; // rax
  char v58; // di
  __int64 UserSessionState; // rax
  char v60; // di
  void *v61; // r9
  int v62; // [rsp+50h] [rbp-B0h]
  size_t Size; // [rsp+58h] [rbp-A8h] BYREF
  HWND WindowHandle; // [rsp+60h] [rbp-A0h]
  struct tagRIMPOINTERINFONODE *v65; // [rsp+68h] [rbp-98h]
  _QWORD v66[2]; // [rsp+70h] [rbp-90h] BYREF
  int v67; // [rsp+80h] [rbp-80h]
  int v68; // [rsp+84h] [rbp-7Ch]
  _OWORD v69[15]; // [rsp+90h] [rbp-70h] BYREF
  struct tagINPUT_TRANSFORM v70; // [rsp+180h] [rbp+80h] BYREF

  LODWORD(Size) = a4;
  LODWORD(WindowHandle) = a3;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16212);
  }
  v8 = *(_DWORD *)(*((_QWORD *)a2 + 30) + 168LL);
  if ( v8 == 2 )
  {
    v9 = IsTouchIVEnabled(v6, v5, v7);
LABEL_5:
    if ( !v9 )
    {
      return;
    }
    goto LABEL_6;
  }
  if ( v8 != 3 || !IsPenIVEnabled(v6, v5, v7) )
  {
    if ( v8 != 5 )
    {
      return;
    }
    v9 = IsPTPIVEnabled(v6, v5, v7);
    goto LABEL_5;
  }
LABEL_6:
  v10 = 0;
  v11 = (const struct CPointerInfoNode *)*((_QWORD *)a2 + 30);
  v12 = 0;
  if ( *((_DWORD *)a2 + 12) )
  {
    v13 = Size;
    v14 = (const struct CPointerInfoNode *)((char *)v11 + 352);
    v15 = 1;
    do
    {
      if ( (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode((CTouchProcessor *)v6, a2, v11, v13)
        && CInputDest::GetContainerInfo(v14) )
      {
        ++v10;
        v6 = (unsigned int)*CInputDest::GetContainerId(v14, (__int64)&Size);
        *(_DWORD *)v11 |= 0x1000u;
        *((_DWORD *)v14 - 87) |= 0x2000u;
        *((_DWORD *)v14 + 30) = v6;
      }
      ++v12;
      v11 = (const struct CPointerInfoNode *)((char *)v11 + 480);
      v14 = (CInputDest *)((char *)v14 + 480);
    }
    while ( v12 < *((_DWORD *)a2 + 12) );
    v16 = (int)WindowHandle;
    if ( v10 )
    {
      memset(v69, 0, sizeof(v69));
      if ( !IsExemptInjectionDevice(*((_QWORD *)a2 + 8), v17, v18) )
      {
        v19 = *(_QWORD *)(*((_QWORD *)a2 + 32) + 16LL);
        if ( v16 )
        {
          v20 = *(_QWORD *)(v19 + 24);
        }
        else
        {
          v20 = *(_QWORD *)(v19 + 16);
        }
        *(_QWORD *)&v69[2] = v20;
      }
      v21 = *(_OWORD *)((char *)a2 + 88);
      v69[3] = *(_OWORD *)((char *)a2 + 72);
      v22 = *(_OWORD *)((char *)a2 + 104);
      v69[4] = v21;
      v23 = *(_OWORD *)((char *)a2 + 120);
      v69[5] = v22;
      v24 = *(_OWORD *)((char *)a2 + 136);
      v69[6] = v23;
      v25 = *(_OWORD *)((char *)a2 + 152);
      v69[7] = v24;
      v26 = *(_OWORD *)((char *)a2 + 168);
      v69[8] = v25;
      v27 = *(_OWORD *)((char *)a2 + 200);
      v69[9] = v26;
      v69[10] = *(_OWORD *)((char *)a2 + 184);
      v69[11] = v27;
      v28 = *((_DWORD *)a2 + 14);
      v29 = *((_QWORD *)a2 + 29);
      LODWORD(v69[12]) = v16;
      *(_QWORD *)((char *)&v69[12] + 4) = 0LL;
      *(_QWORD *)&v69[13] = 0LL;
      HIDWORD(v69[1]) = v28;
      v30 = 24 * (v28 + 10);
      *(_QWORD *)&v69[14] = 0LL;
      if ( v28 )
      {
        v31 = v28;
        do
        {
          v32 = *(_DWORD *)(v29 + 8);
          v29 = *(_QWORD *)(v29 + 24);
          v30 += (v32 + 7) & 0xFFFFFFF8;
          --v31;
        }
        while ( v31 );
      }
      v33 = 192LL * v10;
      if ( v33 > 0xFFFFFFFF )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v15 = 0;
        }
        v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v61 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v29) + 70512);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            v60,
            v61,
            2u,
            4u,
            0x154u,
            (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
        }
      }
      else
      {
        Size = (unsigned int)v33;
        v35 = (__int64 *)Win32AllocPoolZInitImpl(256LL, (unsigned int)v33, 1129607282LL);
        if ( v35 )
        {
          v38 = 0;
          v62 = 0;
          v39 = (_WORD *)(*((_QWORD *)a2 + 30) + 474LL);
          while ( v38 < *((_DWORD *)a2 + 12) )
          {
            v40 = *(_DWORD *)(v39 - 235);
            if ( (v40 & 0x2000) != 0 && (v40 & 0x4000) == 0 )
            {
              v41 = 0LL;
              memset(v35, 0, Size);
              while ( v38 < *((_DWORD *)a2 + 12) )
              {
                v44 = *((_QWORD *)a2 + 30);
                v45 = 480LL * v38;
                v46 = *(_DWORD *)(v45 + v44 + 4);
                if ( (v46 & 0x2000) != 0 )
                {
                  v42 = 0x4000LL;
                  if ( (v46 & 0x4000) == 0
                    && *(v39 - 1) == *(_WORD *)(v45 + v44 + 472)
                    && *v39 == *(_WORD *)(v45 + v44 + 474) )
                  {
                    v47 = *(_DWORD *)(v45 + v44 + 156);
                    *(_DWORD *)(v45 + v44 + 4) = v46 | 0x4000;
                    v48 = &v35[24 * v41];
                    v65 = (struct tagRIMPOINTERINFONODE *)v48;
                    *(_DWORD *)v48 = v47;
                    v49 = (_OWORD *)(v45 + v44 + 160);
                    *(_OWORD *)(v48 + 1) = *v49;
                    *(_OWORD *)(v48 + 3) = v49[1];
                    *(_OWORD *)(v48 + 5) = v49[2];
                    *(_OWORD *)(v48 + 7) = v49[3];
                    *(_OWORD *)(v48 + 9) = v49[4];
                    *(_OWORD *)(v48 + 11) = v49[5];
                    *(_OWORD *)(v48 + 13) = v49[6];
                    v50 = v49[7];
                    v49 += 8;
                    *(_OWORD *)(v48 + 15) = v50;
                    *(_OWORD *)(v48 + 17) = *v49;
                    *(_OWORD *)(v48 + 19) = v49[1];
                    *(_OWORD *)(v48 + 21) = v49[2];
                    v48[23] = *((_QWORD *)v49 + 6);
                    *((_DWORD *)v48 + 7) &= 0xFF87FFFE;
                    ContainerHwndDest = CInputDest::GetContainerHwndDest((CInputDest *)(v39 - 61));
                    *(_QWORD *)(v53 + 40) = ContainerHwndDest;
                    WindowHandle = CInputDest::GetWindowHandle((CInputDest *)(v54 + v52 + 352));
                    memset(&v70, 0, sizeof(v70));
                    if ( !(unsigned int)ApiSetGetLatestInputTransform((__int64)WindowHandle, (__int64)&v70)
                      || !CTouchProcessor::TransformPointerCoordinates(&v70, v65) )
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                        || WPP_GLOBAL_Control->Level < 2u )
                      {
                        v15 = 0;
                      }
                      v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v42);
                        WPP_RECORDER_AND_TRACE_SF_q(
                          WPP_GLOBAL_Control->Logger,
                          v15,
                          v58,
                          *(void **)(UserSessionState + 70512),
                          2u,
                          4u,
                          0x156u,
                          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
                          WindowHandle);
                      }
                      return;
                    }
                    v41 = (unsigned int)(v41 + 1);
                  }
                }
                ++v38;
              }
              DWORD2(v69[1]) = v41;
              v30 += 192 * v41;
              *((_QWORD *)&v69[14] + 1) = v35;
              LODWORD(v69[0]) = v30;
              v66[0] = v69;
              v67 = *(_DWORD *)(v39 - 1);
              v68 = 0;
              v66[1] = a2;
              IVRootDeliver::Pointer::SendTouchInput(
                (IVRootDeliver::Pointer *)v66,
                (struct CContainerPointerInput *)v42,
                v43);
              if ( (*((_DWORD *)v35 + 7) & 0x10000) != 0 )
              {
                LOBYTE(v55) = 19;
                v56 = (struct DEVICEINFO *)HMValidateHandleNoSecure(v35[4], v55);
                Processor = CPTPProcessorFactory::GetProcessor(v56);
                v38 = v62;
                if ( Processor )
                {
                  *((_DWORD *)Processor + 97) |= 2u;
                  *((_DWORD *)Processor + 96) = v67;
                }
              }
              else
              {
                v38 = v62;
              }
            }
            v62 = ++v38;
            v39 += 240;
          }
          GreDeleteFastMutex((char *)v35);
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v15 = 0;
          }
          v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v37 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v34) + 70512);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v15,
              v36,
              v37,
              2u,
              4u,
              0x155u,
              (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
          }
        }
      }
    }
  }
}

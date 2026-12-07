/*
 * XREFs of InitializeInputComponents
 * Callers:
 *     InputInitialize
 * Callees:
 *     ?InitDimAndWakeSources@CInputGlobals@@AEAAXXZ
 *     ?Initialize@CCursorClip@@SAJXZ
 *     ?Initialize@CFrameIdGenerator@@SAJXZ
 *     ?Initialize@CInputConfig@@SAJXZ
 *     ?Initialize@CInputSystemMetrics@@SAJXZ
 *     ?Initialize@CKernelSensorThread@@SAJXZ
 *     ?Initialize@CMasterInputThread@@SAJXZ
 *     ?Initialize@InputExtensibilityCallout@@SAJXZ
 *     ?Initialize@LastWokenThread@@YAJXZ
 *     ?Initialize@RootSynthesizedMouseList@InputVirtualization@@SAJXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     InitializeContext
 */

__int64 __fastcall InitializeInputComponents(__int64 a1, __int64 a2)
{
  LastWokenThread *v2; // rcx
  signed int v3; // ebx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  PVOID v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 UserInputMgrSessionState; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  DWORD v29; // edx
  PVOID v30; // rcx
  PCONTEXT *v31; // r8
  PDWORD v32; // r9

  v3 = InputExtensibilityCallout::Initialize(a1, a2);
  if ( v3 >= 0 )
  {
    v3 = LastWokenThread::Initialize(v2);
    if ( v3 >= 0 )
    {
      v4 = Win32AllocPoolZInitImpl(256LL, 0x98uLL, 1734964053LL);
      v7 = v4;
      if ( v4 )
      {
        v4[1] = 0LL;
        *((_OWORD *)v4 + 1) = 0LL;
        *((_OWORD *)v4 + 2) = 0LL;
        *((_OWORD *)v4 + 3) = 0LL;
        v4[8] = 0LL;
        v4[9] = 1LL;
        *((_OWORD *)v4 + 5) = 0LL;
        *((_OWORD *)v4 + 6) = 0LL;
        *((_OWORD *)v4 + 7) = 0LL;
        v4[16] = 0LL;
        *((_DWORD *)v4 + 34) = 0;
        *((_BYTE *)v4 + 140) = 0;
        v4[18] = 30LL;
        *v4 = 0LL;
        CInputGlobals::InitDimAndWakeSources((CInputGlobals *)v4);
      }
      else
      {
        v7 = 0LL;
      }
      *(_QWORD *)(W32GetUserSessionState(v6, v5) + 3048) = v7;
      UserSessionState = W32GetUserSessionState(v9, v8);
      v3 = *(_QWORD *)(UserSessionState + 3048) == 0LL ? 0xC0000017 : 0;
      if ( *(_QWORD *)(UserSessionState + 3048) )
      {
        v3 = CCursorClip::Initialize();
        if ( v3 >= 0 )
        {
          v3 = CMasterInputThread::Initialize(v12, v11);
          if ( v3 >= 0 )
          {
            v3 = CKernelSensorThread::Initialize(v14, v13);
            if ( v3 >= 0 )
            {
              v3 = CInputConfig::Initialize(v16, v15);
              if ( v3 >= 0 )
              {
                v19 = Win32AllocPoolZInitImpl(256LL, 0x14uLL, 1802794069LL);
                if ( v19 )
                {
                  *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20768) = v19;
                  v3 = CFrameIdGenerator::Initialize(v21, v20);
                  if ( v3 >= 0 )
                  {
                    v3 = CInputSystemMetrics::Initialize(v23, v22);
                    if ( v3 >= 0 )
                    {
                      v3 = InputVirtualization::RootSynthesizedMouseList::Initialize(v25, v24);
                      if ( v3 >= 0 )
                      {
                        UserInputMgrSessionState = W32GetUserInputMgrSessionState();
                        *(_QWORD *)(UserInputMgrSessionState + 16) = 0LL;
                        *(_QWORD *)(UserInputMgrSessionState + 24) = 0LL;
                        *(_QWORD *)(W32GetUserInputMgrSessionState() + 8) = 0LL;
                        v3 = 0;
                        *(_QWORD *)(W32GetUserSessionState(v28, v27) + 3328) = 0LL;
                        InitializeContext(v30, v29, v31, v32);
                      }
                    }
                  }
                }
                else
                {
                  return (unsigned int)-1073741801;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}

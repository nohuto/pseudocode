/*
 * XREFs of ?ProcessChannelMessage@DXG_HOST_REMOTEOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CEnsureCurrentDxgProcess@@QEAA@PEAVDXGPROCESS@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1CEnsureCurrentDxgProcess@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?AddReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?CreateBundleObjectCallback@DXG_HOST_REMOTEOBJECTCHANNEL@@IEAAJKPEAIPEAPEAX0@Z
 *     ?DestroyBundleObjectCallback@DXG_HOST_REMOTEOBJECTCHANNEL@@IEAAJI@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_MSRC99074_58170326__private_IsEnabledNoReportingNoInline
 *     memset
 */

__int64 __fastcall DXG_HOST_REMOTEOBJECTCHANNEL::ProcessChannelMessage(
        DXG_HOST_REMOTEOBJECTCHANNEL *this,
        unsigned int *a2,
        unsigned int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  _KPROCESS *v8; // rdx
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  struct _KTHREAD **v12; // rbx
  unsigned int v13; // eax
  struct _KTHREAD *v14; // r8
  unsigned int v15; // ecx
  int v16; // ecx
  _DWORD *v17; // r15
  unsigned int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // edx
  unsigned int v21; // eax
  struct _KTHREAD *v22; // r9
  unsigned int v23; // ecx
  int v24; // ecx
  DXGSHAREDVMOBJECT *v25; // rbx
  unsigned __int64 v26; // rcx
  int v27; // eax
  _KPROCESS *v28; // rdx
  unsigned int i; // ebx
  DXGSHAREDVMOBJECT *v30; // rcx
  unsigned int v31; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v32; // [rsp+58h] [rbp-A8h]
  DXGPROCESS *v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _KTHREAD **ProcessDxgProcess; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  _BYTE v36[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v37[24]; // [rsp+90h] [rbp-70h] BYREF
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-58h] BYREF
  char v39; // [rsp+D8h] [rbp-28h]
  _KAPC_STATE v40; // [rsp+E0h] [rbp-20h] BYREF
  char v41; // [rsp+110h] [rbp+10h]
  DXGSHAREDVMOBJECT *v42[16]; // [rsp+120h] [rbp+20h] BYREF
  void *v43[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v44; // [rsp+220h] [rbp+120h] BYREF
  int BundleObjectCallback; // [rsp+224h] [rbp+124h]
  unsigned int v46[2]; // [rsp+228h] [rbp+128h] BYREF

  if ( a3 < 0xC )
  {
    WdLogSingleEntry2(3LL, a3, -1073741811LL);
    WdLogGlobalForLineNumber = 35;
    return 3221225485LL;
  }
  v6 = (int)a2[2];
  v7 = a2[2] - 1;
  if ( !(_DWORD)v7 )
  {
    if ( a3 != 88 )
    {
      WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
      WdLogGlobalForLineNumber = 50;
      return 3221225485LL;
    }
    if ( PsGetCurrentProcess(v6, v7) != *((_QWORD *)this + 3) && (unsigned __int8)PsGetProcessExitProcessCalled() )
    {
      WdLogSingleEntry3(3LL, (int)a2[2], *((_QWORD *)this + 3), -1073741558LL);
      WdLogGlobalForLineNumber = 60;
      return 3221225738LL;
    }
    v9 = a2[1];
    v44 = 1869901170;
    *(_QWORD *)v46 = 2LL;
    BundleObjectCallback = v9;
    memset(v43, 0, sizeof(v43));
    v10 = a2[4];
    if ( v10 > 0x10 )
    {
      WdLogSingleEntry2(3LL, v10, -1073741811LL);
      WdLogGlobalForLineNumber = 74;
      return 3221225485LL;
    }
    v11 = a2[5];
    if ( v11 >= 2 )
    {
      WdLogSingleEntry2(3LL, v11, -1073741811LL);
      WdLogGlobalForLineNumber = 81;
      return 3221225485LL;
    }
    ProcessDxgProcess = (struct _KTHREAD **)PsGetProcessDxgProcess(*((_QWORD *)this + 3));
    v12 = ProcessDxgProcess;
    memset(v42, 0, sizeof(v42));
    DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v36);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v36);
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v37, ProcessDxgProcess);
    v13 = (a2[3] >> 6) & 0xFFFFFF;
    if ( v13 < *((_DWORD *)ProcessDxgProcess + 74) )
    {
      v14 = ProcessDxgProcess[35];
      v15 = *((_DWORD *)v14 + 4 * v13 + 2);
      if ( a2[3] >> 30 == ((v15 >> 5) & 3) && (v15 & 0x2000) == 0 )
      {
        v16 = v15 & 0x1F;
        if ( v16 )
        {
          if ( v16 == 12 )
          {
            v17 = (_DWORD *)*((_QWORD *)v14 + 2 * v13);
            if ( v17 )
            {
              DXGPROCESS::AcquireReference((DXGPROCESS *)v17);
              v33[0] = (DXGPROCESS *)v17;
              if ( (a2[5] & 1) != 0 )
              {
                v18 = 0;
                v31 = 0;
                if ( a2[4] )
                {
                  while ( 1 )
                  {
                    v19 = v18;
                    v35 = v18;
                    v20 = a2[v18 + 6];
                    v21 = (v20 >> 6) & 0xFFFFFF;
                    if ( v21 >= *((_DWORD *)v12 + 74) )
                    {
                      break;
                    }
                    v22 = ProcessDxgProcess[35];
                    v23 = *((_DWORD *)v22 + 4 * v21 + 2);
                    if ( v20 >> 30 != ((v23 >> 5) & 3) )
                    {
                      break;
                    }
                    if ( (v23 & 0x2000) != 0 )
                    {
                      break;
                    }
                    v24 = v23 & 0x1F;
                    if ( !v24 )
                    {
                      break;
                    }
                    if ( v24 != 13 )
                    {
                      WdLogSingleEntry0(2LL);
                      WdLogGlobalForLineNumber = 318;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Handle type mismatch",
                        318LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                      v19 = v35;
                      break;
                    }
                    v25 = (DXGSHAREDVMOBJECT *)*((_QWORD *)v22 + 2 * v21);
                    if ( !v25 )
                    {
                      break;
                    }
                    v32 = 8 * v19;
                    if ( (unsigned int)Feature_MSRC99074_58170326__private_IsEnabledNoReportingNoInline() )
                    {
                      DXGSHAREDVMOBJECT::AddReference(v25);
                      v26 = v32;
                      v42[v32 / 8] = v25;
                    }
                    else
                    {
                      v26 = v32;
                    }
                    *(void **)((char *)v43 + v26) = (void *)*((_QWORD *)v25 + 1);
                    v27 = *(_DWORD *)v25;
                    v12 = ProcessDxgProcess;
                    a2[v35 + 6] = v27;
                    v18 = v31 + 1;
                    v31 = v18;
                    if ( v18 >= a2[4] )
                    {
                      goto LABEL_48;
                    }
                  }
                  WdLogSingleEntry2(3LL, a2[v19 + 6], -1073741811LL);
                  WdLogGlobalForLineNumber = 142;
                  BundleObjectCallback = -1073741811;
                  DXGPROCESS::ReleaseReference(v33[0]);
                  v17 = 0LL;
                }
              }
              goto LABEL_48;
            }
LABEL_30:
            WdLogSingleEntry2(3LL, a2[3], -1073741811LL);
            WdLogGlobalForLineNumber = 110;
            BundleObjectCallback = -1073741811;
            v33[0] = (DXGPROCESS *)v17;
LABEL_48:
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v36);
            if ( v17 )
            {
              DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v33, (struct DXGFASTMUTEX *const)(v17 + 26), 0);
              DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
              if ( (v17[102] & 0x100) != 0 && v17[10] == 1 )
              {
                v28 = (_KPROCESS *)*((_QWORD *)this + 3);
                v41 = 0;
                CPROCESSATTACHHELPER::Attach(&v40, v28);
                CEnsureCurrentDxgProcess::CEnsureCurrentDxgProcess(
                  (CEnsureCurrentDxgProcess *)&ApcState,
                  (struct DXGPROCESS *)v17,
                  0);
                if ( ApcState.ApcListHead[0].Blink )
                {
                  BundleObjectCallback = DXG_HOST_REMOTEOBJECTCHANNEL::CreateBundleObjectCallback(
                                           this,
                                           a2[4],
                                           a2 + 6,
                                           v43,
                                           &v46[1]);
                }
                else
                {
                  WdLogSingleEntry2(3LL, a2[3], -1073741811LL);
                  WdLogGlobalForLineNumber = 175;
                  BundleObjectCallback = -1073741811;
                }
                CEnsureCurrentDxgProcess::~CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)&ApcState);
                CPROCESSATTACHHELPER::Detach(&v40);
              }
              else
              {
                WdLogSingleEntry2(3LL, a2[3], -1073741811LL);
                WdLogGlobalForLineNumber = 183;
                BundleObjectCallback = -1073741811;
              }
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
            }
            if ( (unsigned int)Feature_MSRC99074_58170326__private_IsEnabledNoReportingNoInline() )
            {
              for ( i = 0; i < a2[4]; ++i )
              {
                v30 = v42[i];
                if ( v30 )
                {
                  DXGSHAREDVMOBJECT::ReleaseReference(v30);
                  v42[i] = 0LL;
                }
              }
            }
            if ( v17 )
            {
              DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v33);
              DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
              DXGPROCESS::ReleaseReference((DXGPROCESS *)v17);
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
            }
            goto LABEL_64;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v17 = 0LL;
    goto LABEL_30;
  }
  if ( (_DWORD)v7 != 2 )
  {
    WdLogSingleEntry2(3LL, v6, -1073741811LL);
    WdLogGlobalForLineNumber = 250;
    return 3221225485LL;
  }
  if ( a3 != 16 )
  {
    WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
    WdLogGlobalForLineNumber = 218;
    return 3221225485LL;
  }
  if ( PsGetCurrentProcess(v6, v7) != *((_QWORD *)this + 3) && (unsigned __int8)PsGetProcessExitProcessCalled() )
  {
    WdLogSingleEntry3(3LL, (int)a2[2], *((_QWORD *)this + 3), -1073741558LL);
    WdLogGlobalForLineNumber = 228;
    return 3221225738LL;
  }
  v8 = (_KPROCESS *)*((_QWORD *)this + 3);
  BundleObjectCallback = a2[1];
  *(_QWORD *)v46 = 4LL;
  v44 = 1869901170;
  v39 = 0;
  CPROCESSATTACHHELPER::Attach(&ApcState, v8);
  BundleObjectCallback = DXG_HOST_REMOTEOBJECTCHANNEL::DestroyBundleObjectCallback(this, a2[3]);
  CPROCESSATTACHHELPER::Detach(&ApcState);
LABEL_64:
  (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 1) + 24LL))(*((_QWORD *)this + 1), &v44, 16LL);
  return 0LL;
}

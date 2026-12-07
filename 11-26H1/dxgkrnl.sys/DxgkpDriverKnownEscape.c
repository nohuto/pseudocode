/*
 * XREFs of ?DxgkpDriverKnownEscape@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXIPEAEPEAPEAVDXGSYNCOBJECT@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N5@Z
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?KnownEscapeBuildTestCommandBuffer@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_1422274872__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkpDriverKnownEscape(
        struct DXGPROCESS *a1,
        struct DXGADAPTER *a2,
        _DWORD *a3,
        unsigned int a4,
        unsigned __int8 *a5,
        struct DXGSYNCOBJECT **a6)
{
  unsigned int v10; // r8d
  unsigned int v11; // eax
  __int64 v12; // r9
  unsigned int v13; // edx
  int v14; // edx
  _DWORD *v15; // r14
  int v16; // r15d
  __int64 DxgAdapterSyncObject; // rdi
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned int v20; // edi
  unsigned int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // ecx
  int v24; // ecx
  _EX_RUNDOWN_REF *v25; // rdx
  int v26; // ecx
  unsigned int v27; // edi
  unsigned int v28; // eax
  __int64 v29; // r8
  unsigned int v30; // ecx
  int v31; // ecx
  _EX_RUNDOWN_REF *v32; // rdx
  _BYTE v33[24]; // [rsp+50h] [rbp-30h] BYREF
  struct DXGADAPTERSYNCOBJECT *v34; // [rsp+68h] [rbp-18h] BYREF
  int v35; // [rsp+70h] [rbp-10h]

  if ( a4 < 4 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 995;
    return 3221225485LL;
  }
  *a5 = 0;
  switch ( *a3 )
  {
    case 0:
      if ( a4 < 8 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1007;
        return 3221225485LL;
      }
      v27 = a3[1];
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)a1 + 31);
      v28 = (v27 >> 6) & 0xFFFFFF;
      if ( v28 < *((_DWORD *)a1 + 74) )
      {
        v29 = *((_QWORD *)a1 + 35);
        v30 = *(_DWORD *)(v29 + 16LL * v28 + 8);
        if ( v27 >> 30 == ((v30 >> 5) & 3) && (v30 & 0x2000) == 0 )
        {
          v31 = v30 & 0x1F;
          if ( v31 )
          {
            if ( v31 == 5 )
            {
              v32 = *(_EX_RUNDOWN_REF **)(v29 + 16LL * v28);
              goto LABEL_66;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v32 = 0LL;
LABEL_66:
      DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v34, v32);
      _InterlockedDecrement((volatile signed __int32 *)a1 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)a1 + 31, 0);
      KeLeaveCriticalRegion();
      if ( !v34 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1014;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v34);
        return 3221225485LL;
      }
      if ( (*((_DWORD *)v34 + 18) & 0x40000) != 0 )
      {
        a3[1] = *((_DWORD *)v34 + 5);
      }
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v34);
      return 0LL;
    case 1:
      if ( a4 < 8 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1027;
        return 3221225485LL;
      }
      v20 = a3[1];
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)a1 + 31);
      v21 = (v20 >> 6) & 0xFFFFFF;
      if ( v21 < *((_DWORD *)a1 + 74) )
      {
        v22 = *((_QWORD *)a1 + 35);
        v23 = *(_DWORD *)(v22 + 16LL * v21 + 8);
        if ( v20 >> 30 == ((v23 >> 5) & 3) && (v23 & 0x2000) == 0 )
        {
          v24 = v23 & 0x1F;
          if ( v24 )
          {
            if ( v24 == 4 )
            {
              v25 = *(_EX_RUNDOWN_REF **)(v22 + 16LL * v21);
              goto LABEL_51;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v25 = 0LL;
LABEL_51:
      DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v34, v25);
      _InterlockedDecrement((volatile signed __int32 *)a1 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)a1 + 31, 0);
      KeLeaveCriticalRegion();
      if ( !v34 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1034;
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v34);
        return 3221225485LL;
      }
      v26 = *((_DWORD *)v34 + 5);
      if ( v26 )
      {
        a3[1] = v26;
      }
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v34);
      return 0LL;
    case 2:
      if ( a4 < 0x30 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1047;
        return 3221225485LL;
      }
      if ( *((_QWORD *)a3 + 1) )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1057;
        return 3221225485LL;
      }
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v33, (struct _KTHREAD **)a1);
      v10 = a3[1];
      v11 = (v10 >> 6) & 0xFFFFFF;
      if ( v11 >= *((_DWORD *)a1 + 74)
        || (v12 = *((_QWORD *)a1 + 35), v13 = *(_DWORD *)(v12 + 16LL * v11 + 8), v10 >> 30 != ((v13 >> 5) & 3))
        || (v13 & 0x2000) != 0
        || (v14 = v13 & 0x1F) == 0 )
      {
LABEL_20:
        WdLogSingleEntry1(3LL, (unsigned int)a3[1]);
        WdLogGlobalForLineNumber = 1065;
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
        return 3221225485LL;
      }
      if ( v14 != 8 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_20;
      }
      v15 = *(_DWORD **)(v12 + 16LL * v11);
      if ( !v15 || v15[105] != 4 )
      {
        goto LABEL_20;
      }
      v16 = v15[106];
      if ( (v16 & 0x100) == 0 )
      {
        WdLogSingleEntry1(3LL, (unsigned int)a3[1]);
        WdLogGlobalForLineNumber = 1071;
LABEL_35:
        LODWORD(DxgAdapterSyncObject) = -1073741811;
        goto LABEL_39;
      }
      if ( *((_BYTE *)a2 + 209) )
      {
        a3[1] = DXGSYNCOBJECT::GetHostHandle((DXGSYNCOBJECT *)v15, v10);
LABEL_41:
        *a5 = 1;
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
        return 0LL;
      }
      v34 = 0LL;
      DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v15 + 8));
      DxgAdapterSyncObject = (int)DXGSYNCOBJECT::GetDxgAdapterSyncObject(
                                    (DXGSYNCOBJECT *)v15,
                                    *((struct ADAPTER_RENDER **)a2 + 405),
                                    &v34,
                                    0LL,
                                    0LL,
                                    0LL,
                                    0,
                                    0,
                                    0);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v15 + 8));
      if ( (int)DxgAdapterSyncObject >= 0 )
      {
        v18 = *((_QWORD *)v34 + 5);
        if ( v18 )
        {
          v19 = *(_QWORD *)(v18 + 32);
          *((_QWORD *)a3 + 1) = v19;
          if ( v19 )
          {
            if ( (unsigned int)Feature_1422274872__private_IsEnabledDeviceUsageNoInline() )
            {
              LODWORD(DxgAdapterSyncObject) = DXGSYNCOBJECT::AddReference((DXGSYNCOBJECT *)v15);
              if ( (int)DxgAdapterSyncObject < 0 )
              {
                v34 = (struct DXGADAPTERSYNCOBJECT *)63991612;
                v35 = 0;
                RtlLogUnexpectedCodepath((__int64)&v34);
                goto LABEL_39;
              }
              *a6 = (struct DXGSYNCOBJECT *)v15;
            }
            goto LABEL_41;
          }
        }
        else
        {
          *((_QWORD *)a3 + 1) = 0LL;
        }
        if ( (v16 & 0x200) == 0 )
        {
          WdLogSingleEntry1(3LL, (unsigned int)a3[1]);
          WdLogGlobalForLineNumber = 1100;
          goto LABEL_35;
        }
        LODWORD(DxgAdapterSyncObject) = 0;
      }
      else
      {
        WdLogSingleEntry2(3LL, (unsigned int)a3[1], DxgAdapterSyncObject);
        WdLogGlobalForLineNumber = 1086;
      }
LABEL_39:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
      return (unsigned int)DxgAdapterSyncObject;
  }
  if ( *a3 != 3 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1141;
    return 3221225485LL;
  }
  return KnownEscapeBuildTestCommandBuffer(a1, a2, a3, a4);
}

/*
 * XREFs of ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 * Callers:
 *     DxgkCreateBundleObjectInternal
 *     DxgkShareObjectsInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?DxgkSharedSyncObjectObDeleteProcedure@@YAXPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VmBusSendCreateNtSharedObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAIPEAVDXGPROCESS@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@PEAVDXGRESOURCE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateSharedSyncNtObject(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        DXGSYNCOBJECT *a4,
        __int64 a5,
        char a6,
        _QWORD *a7)
{
  struct DXGDEVICESYNCOBJECT *v7; // r13
  __int64 v8; // r12
  int v10; // ebx
  char v11; // si
  struct DXGPROCESS *Current; // r15
  struct DXGGLOBAL *Global; // rax
  __int64 v14; // rcx
  __int64 v15; // r9
  unsigned int v16; // ecx
  unsigned int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // edx
  int v20; // edx
  int v21; // eax
  int v22; // ebx
  _DWORD *v23; // rsi
  PVOID v24; // rdx
  __int64 result; // rax
  __int64 v26; // r8
  unsigned int v27; // edx
  int v28; // edx
  __int64 v29; // r8
  struct DXGGLOBAL *v30; // rax
  int NtSharedObject; // eax
  struct DXGRESOURCE *v32; // [rsp+28h] [rbp-58h]
  __int64 v33; // [rsp+30h] [rbp-50h]
  __int64 v34; // [rsp+38h] [rbp-48h]
  PVOID Object; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v36[8]; // [rsp+58h] [rbp-28h] BYREF
  char v37; // [rsp+60h] [rbp-20h]
  _BYTE v38[24]; // [rsp+68h] [rbp-18h] BYREF

  v7 = 0LL;
  v8 = a3;
  Object = 0LL;
  v10 = a2;
  v11 = a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( !Current )
  {
    v22 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 376;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_50;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v36, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v36);
  if ( !a4 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v38, (struct _KTHREAD **)Current);
    v16 = *((_DWORD *)Current + 74);
    v17 = ((unsigned int)v8 >> 6) & 0xFFFFFF;
    if ( v10 == 11 )
    {
      if ( v17 < v16 )
      {
        v18 = *((_QWORD *)Current + 35);
        v19 = *(_DWORD *)(v18 + 16LL * v17 + 8);
        if ( (unsigned int)v8 >> 30 == ((v19 >> 5) & 3) && (v19 & 0x2000) == 0 )
        {
          v20 = v19 & 0x1F;
          if ( v20 )
          {
            if ( v20 == 11 )
            {
              v7 = *(struct DXGDEVICESYNCOBJECT **)(v18 + 16LL * v17);
              if ( v7 )
              {
                a4 = (DXGSYNCOBJECT *)*((_QWORD *)v7 + 4);
LABEL_11:
                if ( !a4 )
                {
                  v22 = -1073741811;
                  WdLogSingleEntry2(3LL, v8, -1073741811LL);
                  WdLogGlobalForLineNumber = 420;
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v38);
                  v7 = 0LL;
                  goto LABEL_31;
                }
                if ( *((_DWORD *)a4 + 105) == 7 )
                {
                  v21 = *((_DWORD *)a4 + 80);
                }
                else
                {
                  v21 = *((_DWORD *)a4 + 57);
                }
                if ( (v21 & 2) != 0 )
                {
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v38);
                  goto LABEL_16;
                }
                _InterlockedIncrement(&dword_14016A3AC);
                v22 = -1073741811;
                WdLogSingleEntry2(2LL, (__int64)a4, -1073741811LL);
                v7 = 0LL;
                WdLogGlobalForLineNumber = 431;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Cannot share object: Shared sync object 0x%I64x does not use NT security sharing. Returning 0x%I64x.",
                  (__int64)a4,
                  -1073741811LL,
                  0LL,
                  0LL,
                  0LL);
LABEL_34:
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v38);
LABEL_31:
                if ( v37 != (_BYTE)v7 )
                {
                  DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v36);
                }
                goto LABEL_50;
              }
            }
            else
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
            }
          }
        }
      }
      v22 = -1073741811;
      WdLogSingleEntry2(3LL, v8, -1073741811LL);
      WdLogGlobalForLineNumber = 403;
      goto LABEL_34;
    }
    if ( v17 < v16 )
    {
      v26 = *((_QWORD *)Current + 35);
      v27 = *(_DWORD *)(v26 + 16LL * v17 + 8);
      if ( (unsigned int)v8 >> 30 == ((v27 >> 5) & 3) && (v27 & 0x2000) == 0 )
      {
        v28 = v27 & 0x1F;
        if ( v28 )
        {
          if ( v10 == v28 )
          {
            a4 = *(DXGSYNCOBJECT **)(v26 + 16LL * v17);
            goto LABEL_11;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    a4 = 0LL;
    goto LABEL_11;
  }
LABEL_16:
  if ( (*((_DWORD *)Current + 102) & 0x10) != 0 )
  {
    v22 = 0;
    Object = operator new(0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v23 = Object;
    if ( Object )
    {
      goto LABEL_19;
    }
    WdLogSingleEntry0(6LL);
    v7 = 0LL;
    WdLogGlobalForLineNumber = 465;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGSHAREDSYNCOBJECT",
      465LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v22 = -1073741801;
LABEL_44:
    if ( Object )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 471;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", 471LL, 0LL, 0LL, 0LL, 0LL);
    }
    WdLogSingleEntry2(3LL, (__int64)Current, v22);
    WdLogGlobalForLineNumber = 474;
    goto LABEL_49;
  }
  LOBYTE(v15) = a6;
  LOBYTE(v14) = v11;
  LODWORD(v34) = 0;
  LODWORD(v33) = 0;
  LODWORD(v32) = 16;
  v22 = ObCreateObject(
          v14,
          (__int64)g_pDxgkSharedSyncObjectType,
          a5,
          v15,
          0LL,
          (__int64)v32,
          v33,
          v34,
          (__int64)&Object);
  if ( v22 < 0 )
  {
    v7 = 0LL;
    goto LABEL_44;
  }
  v23 = Object;
LABEL_19:
  DXGSYNCOBJECT::AddReference(a4);
  *(_QWORD *)v23 = a4;
  v23[2] = 0;
  if ( (*((_DWORD *)a4 + 107) & 2) != 0 )
  {
    v30 = DXGGLOBAL::GetGlobal();
    NtSharedObject = DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateNtSharedObject(
                       *((DXG_GUEST_GLOBAL_VMBUS **)v30 + 212),
                       Current,
                       v8,
                       a4,
                       v7,
                       0LL);
    v7 = 0LL;
    v23[2] = NtSharedObject;
    if ( !NtSharedObject )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 497;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendCreateNtSharedObject failed",
        497LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v22 = -1073741823;
LABEL_49:
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v36);
LABEL_50:
      v24 = Object;
      if ( Object )
      {
        if ( (*((_DWORD *)Current + 102) & 0x10) != 0 )
        {
          DxgkSharedSyncObjectObDeleteProcedure((struct DXGSYNCOBJECT **)Object, (__int64)Object, v29);
        }
        else
        {
          ObfDereferenceObject(Object);
        }
        v24 = v7;
      }
      goto LABEL_23;
    }
  }
  if ( v37 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v36);
  }
  v24 = Object;
LABEL_23:
  result = (unsigned int)v22;
  *a7 = v24;
  return result;
}

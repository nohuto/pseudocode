/*
 * XREFs of ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 * Callers:
 *     DxgkCreateBundleObjectInternal
 *     DxgkShareObjectsInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AddNtSharedAllocObject@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     ?VmBusSendCreateNtSharedObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAIPEAVDXGPROCESS@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@PEAVDXGRESOURCE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateSharedResourceNtObject(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6,
        _QWORD *a7)
{
  __int64 v7; // rdi
  char v9; // r14
  struct _KTHREAD **Current; // rax
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r15
  struct DXGRESOURCE *v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // r9
  unsigned int v17; // edx
  int v18; // edx
  _EX_RUNDOWN_REF *v19; // rdx
  __int64 v20; // rsi
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  int v23; // eax
  struct _LIST_ENTRY *v24; // r14
  PVOID v25; // rcx
  __int64 v27; // rdx
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  __int64 v30; // rdx
  __int64 v31; // rdx
  struct DXGGLOBAL *Global; // rax
  int NtSharedObject; // eax
  struct DXGRESOURCE *v34; // [rsp+28h] [rbp-58h]
  __int64 v35; // [rsp+30h] [rbp-50h]
  __int64 v36; // [rsp+38h] [rbp-48h]
  _EX_RUNDOWN_REF *v37; // [rsp+50h] [rbp-30h] BYREF
  PVOID Object; // [rsp+58h] [rbp-28h] BYREF
  struct DXGRESOURCE *v39; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v40[24]; // [rsp+68h] [rbp-18h] BYREF

  v7 = a3;
  Object = 0LL;
  v9 = a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(a1, a2);
  v13 = (__int64)Current;
  if ( !Current )
  {
    LODWORD(v7) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 82;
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
    *a7 = 0LL;
    return (unsigned int)v7;
  }
  v14 = 0LL;
  v37 = 0LL;
  if ( !a4 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v40, Current);
    v15 = ((unsigned int)v7 >> 6) & 0xFFFFFF;
    if ( v15 < *(_DWORD *)(v13 + 296) )
    {
      v16 = *(_QWORD *)(v13 + 280);
      v17 = *(_DWORD *)(v16 + 16LL * v15 + 8);
      if ( (unsigned int)v7 >> 30 == ((v17 >> 5) & 3) && (v17 & 0x2000) == 0 )
      {
        v18 = v17 & 0x1F;
        if ( v18 )
        {
          if ( v18 == 4 )
          {
            v19 = *(_EX_RUNDOWN_REF **)(v16 + 16LL * v15);
LABEL_9:
            DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v39, v19);
            v14 = v39;
            v37 = (_EX_RUNDOWN_REF *)v39;
            v39 = 0LL;
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v39);
            if ( v14 )
            {
              if ( (*((_DWORD *)v14 + 1) & 1) != 0 && (v20 = *((_QWORD *)v14 + 7)) != 0 )
              {
                if ( (*(_DWORD *)(v20 + 12) & 8) != 0 )
                {
                  _m_prefetchw((const void *)(v20 + 68));
                  v21 = *(_DWORD *)(v20 + 68);
                  while ( v21 )
                  {
                    v22 = v21;
                    v21 = _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 68), v21 + 1, v21);
                    if ( v22 == v21 )
                    {
                      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
                      goto LABEL_17;
                    }
                  }
                  v27 = v7;
                  LODWORD(v7) = -1073741811;
                  WdLogSingleEntry2(3LL, v27, -1073741811LL);
                  WdLogGlobalForLineNumber = 138;
                }
                else
                {
                  LODWORD(v7) = -1073741811;
                  WdLogSingleEntry2(3LL, *((_QWORD *)v14 + 7), -1073741811LL);
                  WdLogGlobalForLineNumber = 122;
                }
              }
              else
              {
                v30 = v7;
                LODWORD(v7) = -1073741811;
                WdLogSingleEntry2(3LL, v30, -1073741811LL);
                WdLogGlobalForLineNumber = 113;
              }
            }
            else
            {
              v31 = v7;
              LODWORD(v7) = -1073741811;
              WdLogSingleEntry2(3LL, v31, -1073741811LL);
              WdLogGlobalForLineNumber = 103;
            }
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
            goto LABEL_27;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v19 = 0LL;
    goto LABEL_9;
  }
  v20 = *(_QWORD *)(a4 + 16);
  _m_prefetchw((const void *)(v20 + 68));
  v28 = *(_DWORD *)(v20 + 68);
  do
  {
    if ( !v28 )
    {
      break;
    }
    v11 = (unsigned int)(v28 + 1);
    v29 = v28;
    v28 = _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 68), v11, v28);
  }
  while ( v29 != v28 );
LABEL_17:
  if ( (*(_DWORD *)(v13 + 408) & 0x10) != 0 )
  {
    LODWORD(v7) = 0;
    Object = operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v24 = (struct _LIST_ENTRY *)Object;
    if ( !Object )
    {
      LODWORD(v7) = -1073741801;
      WdLogSingleEntry2(3LL, v13, -1073741801LL);
      WdLogGlobalForLineNumber = 189;
      DXGSHAREDRESOURCE::ReleaseReference((DXGSHAREDRESOURCE *)v20, 0LL, 0);
LABEL_27:
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v37);
LABEL_28:
      v25 = Object;
      if ( Object )
      {
        if ( (*(_DWORD *)(v13 + 408) & 0x10) != 0 )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Object);
        }
        else
        {
          ObfDereferenceObject(Object);
        }
        v25 = 0LL;
      }
      goto LABEL_23;
    }
  }
  else
  {
    LOBYTE(v12) = a6;
    LOBYTE(v11) = v9;
    LODWORD(v36) = 0;
    LODWORD(v35) = 0;
    LODWORD(v34) = 48;
    v23 = ObCreateObject(
            v11,
            (__int64)g_pDxgkSharedAllocationObjectType,
            a5,
            v12,
            0LL,
            (__int64)v34,
            v35,
            v36,
            (__int64)&Object);
    v7 = v23;
    if ( v23 < 0 )
    {
      if ( Object )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 172;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", 172LL, 0LL, 0LL, 0LL, 0LL);
      }
      WdLogSingleEntry2(3LL, v13, v7);
      WdLogGlobalForLineNumber = 175;
      DXGSHAREDRESOURCE::ReleaseReference((DXGSHAREDRESOURCE *)v20, 0LL, 0);
      goto LABEL_21;
    }
    v24 = (struct _LIST_ENTRY *)Object;
  }
  ADAPTER_RENDER::AddNtSharedAllocObject(*(ADAPTER_RENDER **)(v20 + 80), v24);
  _InterlockedIncrement((volatile signed __int32 *)(v20 + 64));
  v24[1].Flink = (_LIST_ENTRY *)v20;
  v24[1].Blink = 0LL;
  v24[2].Flink = 0LL;
  LODWORD(v24[2].Blink) = 0;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v20 + 80) + 16LL) + 209LL) )
  {
    Global = DXGGLOBAL::GetGlobal();
    NtSharedObject = DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateNtSharedObject(
                       *((DXG_GUEST_GLOBAL_VMBUS **)Global + 212),
                       (struct DXGPROCESS *)v13,
                       0,
                       0LL,
                       0LL,
                       v14);
    LODWORD(v24[2].Blink) = NtSharedObject;
    if ( !NtSharedObject )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 219;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendCreateNtSharedObject failed",
        219LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v7) = -1073741823;
      goto LABEL_27;
    }
  }
LABEL_21:
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v37);
  if ( (int)v7 < 0 )
  {
    goto LABEL_28;
  }
  v25 = Object;
LABEL_23:
  *a7 = v25;
  return (unsigned int)v7;
}

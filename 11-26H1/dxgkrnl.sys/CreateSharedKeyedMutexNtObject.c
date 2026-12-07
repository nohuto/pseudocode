/*
 * XREFs of ?CreateSharedKeyedMutexNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 * Callers:
 *     DxgkCreateBundleObjectInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateSharedKeyedMutexNtObject(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rbx
  char v8; // bp
  struct _KTHREAD **Current; // rax
  __int64 v10; // rsi
  int v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // edx
  int v15; // edx
  __int64 v16; // rdx
  PVOID v17; // rcx
  DXGKEYEDMUTEX *v19; // rdi
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int64 v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-50h]
  _BYTE v25[32]; // [rsp+50h] [rbp-38h] BYREF
  PVOID Object; // [rsp+A8h] [rbp+20h] BYREF

  v7 = a3;
  Object = 0LL;
  v8 = a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(a1, a2);
  v10 = (__int64)Current;
  if ( !Current )
  {
    v11 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 272;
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
    goto LABEL_11;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v25, Current);
  v12 = ((unsigned int)v7 >> 6) & 0xFFFFFF;
  if ( v12 >= *(_DWORD *)(v10 + 296) )
  {
    goto LABEL_9;
  }
  v13 = *(_QWORD *)(v10 + 280);
  v14 = *(_DWORD *)(v13 + 16LL * v12 + 8);
  if ( (unsigned int)v7 >> 30 != ((v14 >> 5) & 3) )
  {
    goto LABEL_9;
  }
  if ( (v14 & 0x2000) != 0 )
  {
    goto LABEL_9;
  }
  v15 = v14 & 0x1F;
  if ( !v15 )
  {
    goto LABEL_9;
  }
  if ( v15 != 9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_9:
    v16 = v7;
    v11 = -1073741811;
    WdLogSingleEntry2(3LL, v16, -1073741811LL);
    WdLogGlobalForLineNumber = 292;
LABEL_10:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
    goto LABEL_11;
  }
  v19 = *(DXGKEYEDMUTEX **)(v13 + 16LL * v12);
  if ( !v19 )
  {
    goto LABEL_9;
  }
  if ( (*((_DWORD *)v19 + 43) & 1) == 0 )
  {
    v11 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v19, -1073741811LL);
    WdLogGlobalForLineNumber = 302;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot share object: Keyed mutex 0x%I64x does not use NT security sharing. Returning 0x%I64x.",
      (__int64)v19,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_10;
  }
  DXGKEYEDMUTEX::AcquireReference(v19);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
  LOBYTE(v20) = 1;
  LOBYTE(v21) = v8;
  LODWORD(v24) = 0;
  LODWORD(v23) = 0;
  LODWORD(v22) = 8;
  v11 = ObCreateObject(v21, (__int64)g_pDxgkSharedKeyedMutexObjectType, a5, v20, 0LL, v22, v23, v24, (__int64)&Object);
  if ( v11 >= 0 )
  {
    *(_QWORD *)Object = v19;
    v17 = Object;
    goto LABEL_13;
  }
  if ( Object )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 328;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", 328LL, 0LL, 0LL, 0LL, 0LL);
  }
  WdLogSingleEntry2(3LL, v10, v11);
  WdLogGlobalForLineNumber = 331;
  DXGKEYEDMUTEX::ReleaseReference(v19);
LABEL_11:
  v17 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
    v17 = 0LL;
  }
LABEL_13:
  *a7 = v17;
  return (unsigned int)v11;
}

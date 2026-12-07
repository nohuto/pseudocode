/*
 * XREFs of ?CreateSharedProtectedSessionNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 * Callers:
 *     DxgkCreateBundleObjectInternal
 *     DxgkShareObjectsInternal
 * Callees:
 *     ??0DXGPROTECTEDSESSIONMUTEX@@QEAA@PEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddReference@DXGPROTECTEDSESSION@@QEAAJ_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateSharedProtectedSessionNtObject(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6,
        _QWORD *a7)
{
  __int64 v7; // rdi
  int v8; // ebp
  char v9; // r15
  struct DXGPROCESS *Current; // rbx
  struct DXGGLOBAL *Global; // rax
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // edx
  int v15; // edx
  DXGPROTECTEDSESSION *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  _QWORD *v21; // rbx
  PVOID v22; // rcx
  __int64 v24; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+30h] [rbp-58h]
  __int64 v26; // [rsp+38h] [rbp-50h]
  _BYTE v27[16]; // [rsp+50h] [rbp-38h] BYREF
  PVOID Object; // [rsp+A8h] [rbp+20h] BYREF

  v7 = a3;
  Object = 0LL;
  v8 = a2;
  v9 = a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( !Current )
  {
    LODWORD(v7) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 549;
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
    goto LABEL_19;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGPROTECTEDSESSIONMUTEX::DXGPROTECTEDSESSIONMUTEX((DXGPROTECTEDSESSIONMUTEX *)v27, Global);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v12 = ((unsigned int)v7 >> 6) & 0xFFFFFF;
  if ( v12 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_9;
  }
  v13 = *((_QWORD *)Current + 35);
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
  if ( v8 != v15 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_9:
    v16 = 0LL;
    goto LABEL_10;
  }
  v16 = *(DXGPROTECTEDSESSION **)(v13 + 16LL * v12);
LABEL_10:
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( v16 )
  {
    LOBYTE(v18) = a6;
    LOBYTE(v17) = v9;
    LODWORD(v26) = 0;
    LODWORD(v25) = 0;
    LODWORD(v24) = 8;
    v20 = ObCreateObject(
            v17,
            (__int64)g_pDxgkSharedProtectedSessionObjectType,
            a5,
            v18,
            0LL,
            v24,
            v25,
            v26,
            (__int64)&Object);
    v7 = v20;
    if ( v20 >= 0 )
    {
      v21 = Object;
      DXGPROTECTEDSESSION::AddReference(v16, 0);
      *v21 = v16;
    }
    else
    {
      if ( Object )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 585;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", 585LL, 0LL, 0LL, 0LL, 0LL);
      }
      WdLogSingleEntry2(3LL, (__int64)Current, v7);
      WdLogGlobalForLineNumber = 588;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
    if ( (int)v7 >= 0 )
    {
      v22 = Object;
      goto LABEL_22;
    }
  }
  else
  {
    v19 = v7;
    LODWORD(v7) = -1073741811;
    WdLogSingleEntry2(3LL, v19, -1073741811LL);
    WdLogGlobalForLineNumber = 564;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
  }
LABEL_19:
  v22 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
    v22 = 0LL;
  }
LABEL_22:
  *a7 = v22;
  return (unsigned int)v7;
}

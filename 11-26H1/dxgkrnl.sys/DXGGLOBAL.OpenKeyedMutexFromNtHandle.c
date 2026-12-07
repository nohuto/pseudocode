/*
 * XREFs of ?OpenKeyedMutexFromNtHandle@DXGGLOBAL@@QEAAJPEAXPEAPEAVDXGKEYEDMUTEX@@PEAI0I@Z
 * Callers:
 *     DxgkOpenKeyedMutexFromNtHandle
 * Callees:
 *     ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::OpenKeyedMutexFromNtHandle(
        DXGGLOBAL *this,
        void *a2,
        struct DXGKEYEDMUTEX **a3,
        unsigned int *a4,
        void *a5,
        unsigned int a6)
{
  NTSTATUS v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // esi
  volatile signed __int64 **v13; // rsi
  volatile signed __int64 *v14; // rbx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  int v17; // eax
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+90h] [rbp+18h] BYREF

  Object = this;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5274;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ppKeyedMutex", 5274LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5275;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"phKeyedMutex", 5275LL, 0LL, 0LL, 0LL, 0LL);
  }
  *a3 = 0LL;
  *a4 = 0;
  HandleInformation = 0LL;
  Object = 0LL;
  v9 = ObReferenceObjectByHandle(a2, 0x20000u, g_pDxgkSharedKeyedMutexObjectType, 1, &Object, &HandleInformation);
  v10 = v9;
  v11 = -1073741788;
  if ( v9 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)a2, -1073741788LL);
    WdLogGlobalForLineNumber = 5298;
    return v11;
  }
  if ( v9 >= 0 )
  {
    v13 = (volatile signed __int64 **)Object;
    if ( !Object )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5310;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSharedKeyedMutexObject", 5310LL, 0LL, 0LL, 0LL, 0LL);
    }
    v14 = *v13;
    _m_prefetchw((const void *)(*v13 + 3));
    v15 = *((_QWORD *)v14 + 3);
    do
    {
      if ( !v15 )
      {
        ObfDereferenceObject(v13);
        v10 = -1073741811;
        WdLogSingleEntry2(3LL, (__int64)a2, -1073741811LL);
        WdLogGlobalForLineNumber = 5320;
        return v10;
      }
      v16 = v15;
      v15 = _InterlockedCompareExchange64(v14 + 3, v15 + 1, v15);
    }
    while ( v16 != v15 );
    ObfDereferenceObject(v13);
    v17 = DXGKEYEDMUTEX::Open((DXGKEYEDMUTEX *)v14, a4, a5, a6, 1);
    v11 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)a2, v17);
      WdLogGlobalForLineNumber = 5349;
    }
    else
    {
      *a3 = (struct DXGKEYEDMUTEX *)v14;
    }
    DXGKEYEDMUTEX::ReleaseReference((DXGKEYEDMUTEX *)v14);
    return v11;
  }
  WdLogSingleEntry2(3LL, (__int64)a2, v9);
  WdLogGlobalForLineNumber = 5305;
  return v10;
}

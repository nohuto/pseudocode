/*
 * XREFs of ?NtDxgkOpenNativeFenceFromNtHandleInternal@@YAJPEAU_D3DKMT_OPENNATIVEFENCEFROMNTHANDLE@@_N@Z
 * Callers:
 *     NtDxgkOpenNativeFenceFromNtHandle
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 *     __security_check_cookie
 *     _NtDxgkOpenNativeFenceFromNtHandleInternal_::_2_::CLEANUP::_CLEANUP
 *     DxgkLogInternalTriageEvent
 *     Feature_MSRC99180_58215914__private_IsEnabledNoReportingNoInline
 *     McTemplateK0pppp_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDxgkOpenNativeFenceFromNtHandleInternal(
        struct _D3DKMT_OPENNATIVEFENCEFROMNTHANDLE *Destination,
        __int64 a2)
{
  struct DXGPROCESS *Current; // rbx
  unsigned int v4; // ebx
  struct ADAPTER_RENDER **v6; // rsi
  __int64 v7; // r9
  int v8; // eax
  unsigned int v9; // r14d
  __int64 v10; // rdx
  NTSTATUS v11; // eax
  int v12; // r12d
  DXGSYNCOBJECT **v13; // r14
  struct DXGGLOBAL *Global; // rax
  __int64 v15; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned int v20; // esi
  unsigned int v21; // edx
  unsigned int v23; // r8d
  __int64 v24; // rsi
  unsigned int v25; // esi
  __int64 v26; // rax
  __int64 v27; // r8
  unsigned int v28; // edx
  __int64 v29; // rdi
  struct DXGDEVICE *v30; // [rsp+80h] [rbp-1E8h] BYREF
  PVOID Object; // [rsp+88h] [rbp-1E0h] BYREF
  _BYTE v32[8]; // [rsp+90h] [rbp-1D8h] BYREF
  _BYTE v33[16]; // [rsp+98h] [rbp-1D0h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+A8h] [rbp-1C0h] BYREF
  struct DXGDEVICESYNCOBJECT *v35; // [rsp+B0h] [rbp-1B8h] BYREF
  struct DXGADAPTERSYNCOBJECT *v36[2]; // [rsp+B8h] [rbp-1B0h] BYREF
  _BYTE v37[24]; // [rsp+C8h] [rbp-1A0h] BYREF
  HANDLE Handle[22]; // [rsp+E0h] [rbp-188h] BYREF
  _BYTE v39[160]; // [rsp+190h] [rbp-D8h] BYREF

  v36[1] = Destination;
  Current = DXGPROCESS::GetCurrent((__int64)Destination, a2);
  if ( !Current )
  {
    v4 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1640;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v4;
  }
  memset(Handle, 0, sizeof(Handle));
  RtlCopyFromUser(Handle, Destination, 0xB0uLL);
  HIDWORD(Handle[2]) = 0;
  if ( ((LODWORD(Handle[2]) >> 11) & 0xFFFFF) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1673;
    return -1073741811LL;
  }
  if ( !RtlIsZeroMemory(&Handle[18], 0x20uLL) )
  {
    v4 = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1680;
    return v4;
  }
  if ( ((__int64)Handle[2] & 0x10) != 0 || ((__int64)Handle[2] & 0x20) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1686;
  }
  v30 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v32, (unsigned int)Handle[1], Current, &v30);
  v6 = (struct ADAPTER_RENDER **)v30;
  if ( !v30 )
  {
    v4 = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Handle[1]), -1073741811LL);
    WdLogGlobalForLineNumber = 1694;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      LODWORD(Handle[1]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_28:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v32);
    return v4;
  }
  v30 = 0LL;
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v33,
    (struct DXGDEVICE *)v6);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v39, (__int64)v6, 0, v7, 0);
  v8 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v39, 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v6, v8);
    WdLogGlobalForLineNumber = 1724;
LABEL_15:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
    NtDxgkOpenNativeFenceFromNtHandleInternal_::_2_::CLEANUP::_CLEANUP((void **)&v30);
    v4 = v9;
    goto LABEL_28;
  }
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 305976) )
  {
    v10 = *((_QWORD *)v6[2] + 2);
    if ( (*(_DWORD *)(v10 + 2576) & 0x800) == 0 )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 1734;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Cannot open native fence on an DXGADAPTER (0x%I64x) that does not support native GPU fences",
        *((_QWORD *)v6[2] + 2),
        0LL,
        0LL,
        0LL,
        0LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
      NtDxgkOpenNativeFenceFromNtHandleInternal_::_2_::CLEANUP::_CLEANUP((void **)&v30);
      v4 = -1073741811;
      goto LABEL_28;
    }
  }
  HandleInformation = 0LL;
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(Handle[0], 0x20000u, g_pDxgkSharedSyncObjectType, 1, &Object, &HandleInformation);
  v9 = v11;
  v12 = -1073741788;
  if ( v11 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[0], -1073741788LL);
    WdLogGlobalForLineNumber = 1756;
LABEL_27:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
    NtDxgkOpenNativeFenceFromNtHandleInternal_::_2_::CLEANUP::_CLEANUP((void **)&v30);
    v4 = v12;
    goto LABEL_28;
  }
  if ( v11 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[0], v11);
    WdLogGlobalForLineNumber = 1762;
    goto LABEL_15;
  }
  v13 = (DXGSYNCOBJECT **)Object;
  v30 = (struct DXGDEVICE *)Object;
  if ( ((*(_DWORD *)(*(_QWORD *)Object + 420LL) - 5) & 0xFFFFFFFD) != 0 )
  {
    v4 = -1073741811;
    WdLogSingleEntry3(3LL, *(_QWORD *)Object, (__int64)Handle[0], -1073741811LL);
    WdLogGlobalForLineNumber = 1775;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
    NtDxgkOpenNativeFenceFromNtHandleInternal_::_2_::CLEANUP::_CLEANUP((void **)&v30);
    goto LABEL_28;
  }
  LODWORD(Handle[2]) = (__int64)Handle[2] & 0xFFFFFFCF | ((HandleInformation.GrantedAccess & 2) == 0 ? 0x10 : 0) | (32 * !(HandleInformation.GrantedAccess & 1));
  v36[0] = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v37, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v37);
  v35 = 0LL;
  v12 = DXGSYNCOBJECT::Open(
          *v13,
          v6[2],
          (struct DXGDEVICE *)v6,
          &v35,
          (unsigned int *)&Handle[2] + 1,
          0LL,
          0LL,
          HIDWORD(Handle[1]),
          v36,
          1,
          (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)Handle[2],
          0LL,
          (unsigned __int8 *)&Handle[10],
          *((_DWORD *)*v13 + 105) == 5,
          0,
          0);
  if ( v12 < 0 )
  {
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v37);
    goto LABEL_27;
  }
  Handle[3] = *((HANDLE *)v35 + 7);
  Handle[4] = *((HANDLE *)v35 + 6);
  Handle[5] = *((HANDLE *)v35 + 13);
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v37);
  if ( bTracingEnabled )
  {
    if ( v36[0] ? *((_QWORD *)v36[0] + 4) : 0LL )
    {
      v18 = v36[0] ? *((_QWORD *)v36[0] + 4) : 0LL;
      v17 = *(_QWORD *)(v18 + 16);
    }
    else
    {
      v17 = 0LL;
    }
    v19 = v36[0] ? *((_QWORD *)v36[0] + 4) : 0LL;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pppp_EtwWriteTransfer(v17, &EventOpenSyncObject, v15, v19, HIDWORD(Handle[2]), v6, v17);
    }
  }
  if ( (unsigned int)Feature_MSRC99180_58215914__private_IsEnabledNoReportingNoInline() )
  {
    v20 = HIDWORD(Handle[2]);
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    v21 = (v20 >> 6) & 0xFFFFFF;
    if ( v21 < *((_DWORD *)Current + 74) )
    {
      v23 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v21 + 8);
      if ( v20 >> 30 == ((v23 >> 5) & 3) && (v23 & 0x1F) != 0 )
      {
        v24 = 16LL * v21;
        if ( (*(_DWORD *)(v24 + *((_QWORD *)Current + 35) + 8) & 0x2000) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 224;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_pEntryTable[GetIndex(hObject)].Destroyed",
            224LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *(_DWORD *)(v24 + *((_QWORD *)Current + 35) + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)Current + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
  RtlCopyToUser(Destination, Handle, 0xB0uLL);
  if ( !(unsigned int)Feature_MSRC99180_58215914__private_IsEnabledNoReportingNoInline() )
  {
    v25 = HIDWORD(Handle[2]);
    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
    v26 = (v25 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v26 < *((_DWORD *)Current + 74) )
    {
      v27 = *((_QWORD *)Current + 35);
      v28 = *(_DWORD *)(v27 + 16 * v26 + 8);
      if ( v25 >> 30 == ((v28 >> 5) & 3) && (v28 & 0x1F) != 0 )
      {
        v29 = 16LL * ((v25 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v29 + v27 + 8) & 0x2000) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 224;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_pEntryTable[GetIndex(hObject)].Destroyed",
            224LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *(_DWORD *)(*((_QWORD *)Current + 35) + v29 + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)Current + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
  }
  NtDxgkOpenNativeFenceFromNtHandleInternal_::_2_::CLEANUP::_CLEANUP((void **)&v30);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v32);
  return (unsigned int)v12;
}

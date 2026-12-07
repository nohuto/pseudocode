/*
 * XREFs of ?VmBusSendAcquireKeyedMutexSync@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGKEYEDMUTEX@@I_KHPEAT_LARGE_INTEGER@@PEA_K4@Z
 * Callers:
 *     ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetHostHandle@DXGKEYEDMUTEX@@QEAAII@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAXPEAIPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendAcquireKeyedMutexSync(
        DXG_GUEST_GLOBAL_VMBUS *this,
        struct DXGPROCESS *a2,
        void **a3,
        int a4,
        unsigned __int64 a5,
        int a6,
        union _LARGE_INTEGER *a7,
        unsigned __int64 *a8,
        unsigned __int64 *a9)
{
  LONGLONG QuadPart; // rsi
  _DWORD *v12; // rdi
  int v14; // ebx
  int v15; // eax
  size_t v16; // r14
  unsigned int v17; // edi
  char *v18; // rbx
  int v19; // esi
  unsigned int HostHandle; // [rsp+50h] [rbp-B0h] BYREF
  DXGPROCESS *v21; // [rsp+58h] [rbp-A8h]
  unsigned __int64 *v22; // [rsp+60h] [rbp-A0h]
  PVOID P[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v24; // [rsp+80h] [rbp-80h]
  char v25; // [rsp+84h] [rbp-7Ch] BYREF

  v21 = a2;
  v22 = a8;
  HostHandle = DXGKEYEDMUTEX::GetHostHandle((DXGKEYEDMUTEX *)a3, a4);
  if ( a7 )
  {
    QuadPart = a7->QuadPart;
  }
  else
  {
    QuadPart = 0LL;
  }
  v24 = 0;
  *(_OWORD *)P = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x40u, 0LL, 0LL, 0LL);
  v12 = P[0];
  if ( !P[0] )
  {
    if ( P[1] )
    {
      if ( P[1] != &v25 )
      {
        ExFreePoolWithTag(P[1], 'MvxD');
      }
    }
    return 3221225495LL;
  }
  v14 = *((_DWORD *)a3 + 8);
  v12[2] = DXGPROCESS::GetHostProcess(v21);
  v12[7] = HostHandle;
  *((_QWORD *)v12 + 4) = a5;
  v12[10] = a6;
  v15 = v12[14];
  *((_BYTE *)v12 + 12) = 1;
  v12[3] &= 0x1FFu;
  *((_QWORD *)v12 + 6) = QuadPart;
  *(_QWORD *)v12 = 0LL;
  *((_QWORD *)v12 + 2) = 1014LL;
  v12[6] = v14;
  v12[14] = (a7 == 0LL) | v15 & 0xFFFFFFFE;
  v16 = *((unsigned int *)a3 + 42);
  v17 = (v16 + 31) & 0xFFFFFFF8;
  if ( v17 > 0x20000 || v17 < (unsigned int)v16 )
  {
    WdLogSingleEntry1(3LL, v17);
    WdLogGlobalForLineNumber = 14302;
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return 2147483653LL;
  }
  else
  {
    v18 = (char *)operator new[](v17, 0x4B677844u, POOL_FLAG_NON_PAGED);
    if ( !v18 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 14309;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate output buffer for VmBusSendAcquireKeyedMutexSync",
        14309LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
      return 3221225495LL;
    }
    HostHandle = (v16 + 31) & 0xFFFFFFF8;
    v19 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (unsigned __int8 *)P[1],
            (struct DXGKVMB_COMMAND_BASE *)P[0],
            v24,
            v18,
            &HostHandle);
    if ( v19 >= 0 )
    {
      if ( HostHandle < v17 )
      {
        v19 = -1073741823;
      }
      else
      {
        v19 = *(_DWORD *)v18;
        if ( (_DWORD)v16 )
        {
          memmove(a3[20], v18 + 24, v16);
        }
        *v22 = *((_QWORD *)v18 + 2);
        if ( a9 )
        {
          *a9 = *((_QWORD *)v18 + 1);
        }
      }
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v18);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v19;
  }
}

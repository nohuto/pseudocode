/*
 * XREFs of ?ReleaseSync@DXGKEYEDMUTEX@@QEAAJI_K0PEAXI_N@Z
 * Callers:
 *     ?Release@DXGDXGIKEYEDMUTEX@@QEAAJ_KPEAVDXGCONTEXT@@W4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?VmBusReleaseKeyedMutexSync@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkReleaseKeyedMutex
 *     DxgkReleaseKeyedMutex2
 * Callees:
 *     ??0DXGKEYEDMUTEXLOCK@@QEAA@PEAVDXGKEYEDMUTEX@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusSendReleaseKeyedMutexSync@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGKEYEDMUTEX@@I_K2@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     RtlCopyFromUser
 */

__int64 __fastcall DXGKEYEDMUTEX::ReleaseSync(
        volatile void **this,
        int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        void *Src,
        size_t Size,
        bool a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  char v15; // bl
  DXGKEYEDMUTEX *i; // rcx
  DXG_GUEST_GLOBAL_VMBUS *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct DXGPROCESS *Current; // rax
  _BYTE v22[56]; // [rsp+50h] [rbp-38h] BYREF

  DXGKEYEDMUTEXLOCK::DXGKEYEDMUTEXLOCK((DXGKEYEDMUTEXLOCK *)v22, (struct DXGKEYEDMUTEX *)this);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
  if ( *((_BYTE *)this + 176) )
  {
    goto LABEL_8;
  }
  v13 = *((_DWORD *)this + 14);
  if ( v13 == 3 )
  {
    v14 = 128;
    WdLogSingleEntry2(3LL, (__int64)this, 128LL);
    WdLogGlobalForLineNumber = 4935;
    goto LABEL_19;
  }
  if ( !v13 && a2 && *((_DWORD *)this + 15) == a2 && this[8] == DXGPROCESS::GetCurrent(v12, v11) )
  {
LABEL_8:
    if ( Src )
    {
      if ( !(_DWORD)Size )
      {
        v14 = -1073741811;
        WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
        WdLogGlobalForLineNumber = 4960;
        goto LABEL_19;
      }
      if ( (_DWORD)Size != *((_DWORD *)this + 42) )
      {
        v14 = -1073741811;
        WdLogSingleEntry4(3LL, (__int64)this, (unsigned int)Size, *((unsigned int *)this + 42), -1073741811LL);
        WdLogGlobalForLineNumber = 4969;
        goto LABEL_19;
      }
      if ( a7 )
      {
        RtlCopyFromUser(this[20], Src, (unsigned int)Size);
      }
      else
      {
        memmove((void *)this[20], Src, (unsigned int)Size);
      }
    }
    else if ( (_DWORD)Size )
    {
      v14 = -1073741811;
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 4952;
      goto LABEL_19;
    }
    *((_DWORD *)this + 15) = 0;
    this[8] = 0LL;
    if ( *((_BYTE *)this + 176) )
    {
      v18 = (DXG_GUEST_GLOBAL_VMBUS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 212);
      Current = DXGPROCESS::GetCurrent(v20, v19);
      v14 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendReleaseKeyedMutexSync(v18, Current, (const void **)this, a2, a3, a4);
    }
    else
    {
      v15 = 0;
      for ( i = (DXGKEYEDMUTEX *)this[12]; i != (DXGKEYEDMUTEX *)(this + 12); i = *(DXGKEYEDMUTEX **)i )
      {
        if ( *((_QWORD *)i - 8) == a3 )
        {
          v15 = 1;
          *((_DWORD *)this + 14) = 2;
          this[11] = (char *)i - 64;
          *((_DWORD *)i - 4) = 0;
          *((_QWORD *)i - 1) = a4;
          KeSetEvent((PRKEVENT)((char *)i - 40), 0, 0);
          break;
        }
      }
      if ( !v15 )
      {
        *((_DWORD *)this + 14) = 1;
        this[9] = (volatile void *)a3;
        this[10] = (volatile void *)a4;
      }
      v14 = 0;
    }
  }
  else
  {
    v14 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 4942;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Keyed mutex 0x%I64x is not owned by this device, returning 0x%I64x",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_19:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
  return v14;
}

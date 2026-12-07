/*
 * XREFs of ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 * Callers:
 *     ?AcquireCPU@DXGDXGIKEYEDMUTEX@@QEAAJ_KHPEAT_LARGE_INTEGER@@PEAVDXGCONTEXT@@W4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?VmBusAcquireKeyedMutexSync@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkAcquireKeyedMutex
 *     DxgkAcquireKeyedMutex2
 * Callees:
 *     ??0DXGKEYEDMUTEXBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGKEYEDMUTEX@@@Z
 *     ??0DXGKEYEDMUTEXLOCK@@QEAA@PEAVDXGKEYEDMUTEX@@@Z
 *     ??1DXGKEYEDMUTEXBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsSameWaiter@DXGKEYEDMUTEX@@SAEIPEAUDXGKEYEDMUTEXWAITER@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?VmBusSendAcquireKeyedMutexSync@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGKEYEDMUTEX@@I_KHPEAT_LARGE_INTEGER@@PEA_K4@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     RtlCopyToUser
 */

__int64 __fastcall DXGKEYEDMUTEX::AcquireSync(
        __int64 a1,
        unsigned __int64 a2,
        int a3,
        union _LARGE_INTEGER *a4,
        DXGKEYEDMUTEX *a5,
        void *a6,
        size_t Size,
        unsigned __int64 *a8,
        bool a9)
{
  __int64 v10; // rsi
  unsigned __int64 *v11; // r15
  struct DXGPROCESS *Current; // rbx
  struct DXGKEYEDMUTEX *v13; // rdi
  void *p_Blink; // rdx
  __int64 v15; // rcx
  unsigned int v16; // r14d
  struct DXGPROCESS *v17; // rbx
  int v18; // eax
  unsigned int v19; // ebx
  _LIST_ENTRY *Flink; // rax
  unsigned __int64 *v21; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  _LIST_ENTRY ***v25; // rax
  __int64 v26; // rbx
  struct DXGGLOBAL *Global; // rax
  unsigned __int32 Lock; // r13d
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v30; // rax
  int v31; // ecx
  struct DXGKEYEDMUTEX *v32; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v33[24]; // [rsp+58h] [rbp-90h] BYREF
  _KEVENT v34[5]; // [rsp+70h] [rbp-78h] BYREF

  v10 = (unsigned int)a1;
  v11 = (unsigned __int64 *)a5;
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4685;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pFenceValue", 4685LL, 0LL, 0LL, 0LL, 0LL);
  }
  *v11 = 0LL;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  v32 = 0LL;
  DXGKEYEDMUTEXBYHANDLE::DXGKEYEDMUTEXBYHANDLE((DXGKEYEDMUTEXBYHANDLE *)&a5, v10, Current, &v32);
  v13 = v32;
  if ( !v32 )
  {
    WdLogSingleEntry2(3LL, v10, -1073741811LL);
    WdLogGlobalForLineNumber = 4698;
    goto LABEL_35;
  }
  DXGKEYEDMUTEXLOCK::DXGKEYEDMUTEXLOCK((DXGKEYEDMUTEXLOCK *)v33, v32);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
  if ( a6 )
  {
    v16 = Size;
    if ( !(_DWORD)Size )
    {
      WdLogSingleEntry2(3LL, (__int64)v13, -1073741811LL);
      WdLogGlobalForLineNumber = 4719;
      goto LABEL_40;
    }
    if ( (_DWORD)Size != *((_DWORD *)v13 + 42) )
    {
      WdLogSingleEntry4(3LL, (__int64)v13, (unsigned int)Size, *((unsigned int *)v13 + 42), -1073741811LL);
      WdLogGlobalForLineNumber = 4728;
      goto LABEL_40;
    }
  }
  else
  {
    v16 = Size;
    if ( (_DWORD)Size )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 4711;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
      DXGKEYEDMUTEXBYHANDLE::~DXGKEYEDMUTEXBYHANDLE(&a5);
      return 3221225485LL;
    }
  }
  if ( *((_BYTE *)v13 + 176) )
  {
    Global = DXGGLOBAL::GetGlobal();
    v19 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendAcquireKeyedMutexSync(
            *((DXG_GUEST_GLOBAL_VMBUS **)Global + 212),
            Current,
            (void **)v13,
            v10,
            a2,
            a3,
            a4,
            v11,
            a8);
LABEL_23:
    if ( a6 )
    {
      if ( a9 )
      {
        RtlCopyToUser(a6, *((volatile void **)v13 + 20), v16);
      }
      else
      {
        memmove(a6, *((const void **)v13 + 20), v16);
      }
    }
LABEL_26:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
    if ( a5 )
    {
      DXGKEYEDMUTEX::ReleaseReference(a5);
    }
    return v19;
  }
  if ( *((_DWORD *)v13 + 14) == 3 )
  {
    WdLogSingleEntry2(3LL, (__int64)v13, 128LL);
    WdLogGlobalForLineNumber = 4754;
LABEL_43:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
    if ( a5 )
    {
      DXGKEYEDMUTEX::ReleaseReference(a5);
    }
    return 128LL;
  }
  if ( !*((_DWORD *)v13 + 14) )
  {
    if ( (_DWORD)v10 )
    {
      if ( *((_DWORD *)v13 + 15) == (_DWORD)v10 )
      {
        v17 = (struct DXGPROCESS *)*((_QWORD *)v13 + 8);
        if ( v17 == DXGPROCESS::GetCurrent(v15, (__int64)p_Blink) )
        {
          v26 = v10;
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v13, v10);
          WdLogGlobalForLineNumber = 4761;
LABEL_39:
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Keyed mutex does not support recursive Acquire's, returning 0x%I64x, pKeyedMutex  = 0x%I64x, hKeyedMutex = 0x%I64x",
            -1073741811LL,
            (__int64)v13,
            v26,
            0LL,
            0LL);
LABEL_40:
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
LABEL_35:
          if ( a5 )
          {
            DXGKEYEDMUTEX::ReleaseReference(a5);
          }
          return 3221225485LL;
        }
      }
    }
  }
  if ( *((_DWORD *)v13 + 14) == 2
    && DXGKEYEDMUTEX::IsSameWaiter((unsigned int)v10, *((struct DXGKEYEDMUTEXWAITER **)v13 + 11)) )
  {
    v26 = v10;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v13, v10);
    WdLogGlobalForLineNumber = 4768;
    goto LABEL_39;
  }
  v18 = *((_DWORD *)v13 + 14);
  if ( (v18 & 0xFFFFFFFD) != 0 && (v18 != 1 || a2 == *((_QWORD *)v13 + 9) || a3) )
  {
    v19 = 0;
    Flink = (_LIST_ENTRY *)*((_QWORD *)v13 + 10);
LABEL_18:
    *v11 = (unsigned __int64)Flink;
    v21 = a8;
    if ( a8 )
    {
      *a8 = *((_QWORD *)v13 + 9);
    }
    if ( (unsigned int)(*((_DWORD *)v13 + 14) - 1) > 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4862;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pKeyedMutex->m_OwnershipState == STATE_EVENT_SIGNALLED) || (pKeyedMutex->m_OwnershipState == STATE_PENDING_RELEASE)",
        4862LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *((_DWORD *)v13 + 14) = 0;
    *((_DWORD *)v13 + 15) = v10;
    *((_QWORD *)v13 + 8) = DXGPROCESS::GetCurrent((__int64)v21, (__int64)p_Blink);
    *((_QWORD *)v13 + 11) = 0LL;
    goto LABEL_23;
  }
  memset(v34, 0, 0x50uLL);
  LODWORD(v34[0].Header.WaitListHead.Flink) = v10;
  v34[0].Header.WaitListHead.Blink = (_LIST_ENTRY *)DXGPROCESS::GetCurrent(v24, v23);
  *(_QWORD *)&v34[0].Header.Lock = a2;
  v34[2].Header.Lock = 0;
  KeInitializeEvent(&v34[1], NotificationEvent, 0);
  v25 = (_LIST_ENTRY ***)*((_QWORD *)v13 + 13);
  if ( *v25 != (_LIST_ENTRY **)((char *)v13 + 96) )
  {
    goto LABEL_33;
  }
  v34[2].Header.WaitListHead.Blink = (_LIST_ENTRY *)((char *)v13 + 96);
  *(_QWORD *)&v34[3].Header.Lock = v25;
  *v25 = &v34[2].Header.WaitListHead.Blink;
  *((_QWORD *)v13 + 13) = &v34[2].Header.WaitListHead.Blink;
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v33);
  v19 = KeWaitForSingleObject(&v34[1], Executive, 0, 1u, a4);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
  Lock = v34[2].Header.Lock;
  if ( !v34[2].Header.Lock )
  {
    Blink = v34[2].Header.WaitListHead.Blink;
    if ( (_LIST_ENTRY **)v34[2].Header.WaitListHead.Blink->Blink != &v34[2].Header.WaitListHead.Blink
      || (v30 = *(_LIST_ENTRY **)&v34[3].Header.Lock,
          p_Blink = &v34[2].Header.WaitListHead.Blink,
          **(_KEVENT ***)&v34[3].Header.Lock != (_KEVENT *)&v34[2].Header.WaitListHead.Blink) )
    {
LABEL_33:
      __fastfail(3u);
    }
    **(_QWORD **)&v34[3].Header.Lock = v34[2].Header.WaitListHead.Blink;
    Blink->Blink = v30;
    v31 = *((_DWORD *)v13 + 14);
    if ( v31 == 2 )
    {
      p_Blink = v34;
      if ( *((_KEVENT **)v13 + 11) == v34 )
      {
        v19 = 0;
      }
    }
    if ( v19 )
    {
      goto LABEL_26;
    }
    if ( v31 != 3 )
    {
      Flink = v34[2].Header.WaitListHead.Flink;
      goto LABEL_18;
    }
    WdLogSingleEntry2(3LL, (__int64)v13, 128LL);
    WdLogGlobalForLineNumber = 4838;
    goto LABEL_43;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
  if ( a5 )
  {
    DXGKEYEDMUTEX::ReleaseReference(a5);
  }
  return Lock;
}

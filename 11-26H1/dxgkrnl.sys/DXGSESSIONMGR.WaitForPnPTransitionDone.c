/*
 * XREFs of ?WaitForPnPTransitionDone@DXGSESSIONMGR@@QEAAJW4_KWAIT_REASON@@DIW4_PNP_TRANSITION_WAITER@@@Z
 * Callers:
 *     DxgkWaitForPnPTransitionDone
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSESSIONMGR::WaitForPnPTransitionDone(
        __int64 a1,
        KWAIT_REASON a2,
        KPROCESSOR_MODE a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // rsi
  __int64 v7; // rcx
  __int64 v10; // rcx
  void *v11; // rdi
  unsigned int v12; // esi
  unsigned int i; // ebx
  __int64 v14; // r14
  LARGE_INTEGER *Timeout; // rcx
  unsigned __int32 v16; // ebp
  __int64 v18; // rdi
  const wchar_t *v19; // r9
  __int64 v20; // [rsp+58h] [rbp-60h] BYREF
  char v21; // [rsp+60h] [rbp-58h]
  __int64 v22; // [rsp+C0h] [rbp+8h] BYREF

  v5 = a4;
  v21 = 0;
  v7 = a1 + 88;
  v20 = v7;
  if ( !v7 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
    v7 = 0LL;
  }
  if ( *(struct _KTHREAD **)(v7 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
  }
  v22 = 0LL;
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v20);
  if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 80) || !*(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v5) )
  {
    v18 = -1073741583LL;
    WdLogSingleEntry2(2LL, v5, -1073741583LL);
    v19 = L"Session 0x%I64x does not have session data, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 6063;
    goto LABEL_16;
  }
  _mm_lfence();
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v5);
  v11 = *(void **)(v10 + 18768);
  if ( !v11 )
  {
    v18 = -1073741811LL;
    WdLogSingleEntry2(2LL, v5, -1073741811LL);
    v19 = L"PnP notification event is not created for session 0x%I64x, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 6073;
LABEL_16:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v5, v18, 0LL, 0LL, 0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v20);
    return (unsigned int)v18;
  }
  v12 = 0;
  ObfReferenceObject(*(PVOID *)(v10 + 18768));
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v20);
  for ( i = 0; i < 4; ++i )
  {
    v14 = *(int *)&asc_1401227A0[4 * i];
    v22 = -10000000 * v14;
    Timeout = (LARGE_INTEGER *)&v22;
    if ( i == 3 )
    {
      Timeout = 0LL;
    }
    v16 = KeWaitForSingleObject(v11, a2, a3, 0, Timeout);
    if ( v16 != 258 )
    {
      break;
    }
    v12 += v14;
    DxgkLogCodePointPacket(0x6Fu, v12, a5, 0, 0LL);
  }
  ObfDereferenceObject(v11);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v20);
  return v16;
}

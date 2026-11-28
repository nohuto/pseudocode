/*
 * XREFs of ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x1800482F0
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800446A0 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     s_SendEventsToListeners @ 0x1800488AC (s_SendEventsToListeners.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180048BC0 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x180103FFC (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180048230 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  unsigned __int64 v3; // rdi
  _QWORD *v4; // r14
  __int64 v5; // rax
  unsigned int v6; // r8d
  __int64 *v9; // rcx
  unsigned __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  void *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *v21; // r9
  void *v22; // [rsp+60h] [rbp+18h] BYREF

  v22 = a3;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = (_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = 0;
  v9 = (__int64 *)(a1 + 8);
  if ( v5 == v3 )
  {
    v10 = v5 + 1;
    v11 = -2147024774;
    if ( v10 > 0xFFFFFFFE )
      goto LABEL_28;
    v11 = 0;
    if ( v10 <= v3 )
      goto LABEL_28;
    v22 = 0LL;
    v12 = 2 * v3;
    if ( !is_mul_ok(v3, 2uLL) )
      return (unsigned int)-2147024362;
    v13 = v3;
    v14 = v3 + 4096;
    if ( v13 <= 0x1000 )
      v14 = v12;
    if ( v10 <= v14 )
    {
      if ( v14 > 0xFFFFFFFE )
        v14 = 4294967294LL;
    }
    else
    {
      v14 = v10;
    }
    v22 = 0LL;
    if ( !is_mul_ok(v14, 0x38uLL) )
      return (unsigned int)-2147024362;
    v11 = CTCoAllocPolicy::Realloc(
            (IMalloc *)&v22,
            (v14 * (unsigned __int128)0x38uLL) >> 64,
            *(void **)a1,
            56 * v14,
            &v22);
    v6 = v11;
    if ( v11 < 0 )
    {
LABEL_28:
      v6 = v11;
      if ( v11 < 0 )
        return v6;
    }
    else
    {
      *(_QWORD *)a1 = v22;
      *(_QWORD *)(a1 + 24) = v14;
    }
    v9 = (__int64 *)(a1 + 8);
  }
  v16 = *(void **)a1;
  v17 = *v4 + 1LL;
  *v9 = v17;
  v18 = (__int64)v16 + 56 * v17 - 56;
  if ( v18 )
  {
    *(_QWORD *)v18 = 0LL;
    if ( v18 != a2 )
    {
      *(_QWORD *)v18 = *(_QWORD *)a2;
      *(_QWORD *)a2 = 0LL;
    }
    v19 = (_QWORD *)(a2 + 8);
    *(_QWORD *)(v18 + 8) = 0LL;
    if ( v18 + 8 != a2 + 8 )
    {
      *(_QWORD *)(v18 + 8) = *v19;
      *v19 = 0LL;
    }
    v20 = (_QWORD *)(a2 + 16);
    *(_QWORD *)(v18 + 16) = 0LL;
    if ( v18 + 16 != a2 + 16 )
    {
      *(_QWORD *)(v18 + 16) = *v20;
      *v20 = 0LL;
    }
    *(_DWORD *)(v18 + 24) = *(_DWORD *)(a2 + 24);
    v21 = (_QWORD *)(a2 + 32);
    *(_DWORD *)(v18 + 28) = *(_DWORD *)(a2 + 28);
    *(_QWORD *)(v18 + 32) = 0LL;
    if ( v18 + 32 != a2 + 32 )
    {
      *(_QWORD *)(v18 + 32) = *v21;
      *v21 = 0LL;
    }
    *(_DWORD *)(v18 + 40) = *(_DWORD *)(a2 + 40);
    *(_DWORD *)(v18 + 44) = *(_DWORD *)(a2 + 44);
    *(_DWORD *)(v18 + 48) = *(_DWORD *)(a2 + 48);
  }
  return v6;
}

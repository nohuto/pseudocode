/*
 * XREFs of LdrpDynamicShimModule
 * Callers:
 *     LdrpPrepareModuleForExecution
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpGetProcApphelpCheckModule
 *     LdrpLogInternal
 *     LdrpSendShimEngineInitialNotifications
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
 */

__int64 __fastcall LdrpDynamicShimModule(__int64 *a1)
{
  int v1; // esi
  unsigned int v3; // ebx
  int v5; // eax
  _WORD *i; // rdi
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int (__fastcall *v9)(_WORD *, _QWORD, __int64); // [rsp+88h] [rbp+10h] BYREF

  v1 = dword_1801C37D4;
  v9 = 0LL;
  v3 = 0;
  if ( dword_1801C37D4 )
  {
    if ( g_pShimmedModuleList )
    {
      dword_1801C37D4 = 0;
      v5 = LdrpGetProcApphelpCheckModule((__int64 *)&v9);
      v3 = v5;
      if ( v5 >= 0 )
      {
        for ( i = g_pShimmedModuleList; *i; i += v7 + 1 )
        {
          if ( !v9(i, 0LL, 1LL) )
          {
            v3 = -1073741502;
            goto LABEL_3;
          }
          v7 = -1LL;
          do
          {
            ++v7;
          }
          while ( i[v7] );
        }
        v8 = __ROR8__(g_pfnSE_DllLoaded, 64 - (SharedUserData.Cookie & 0x3F));
        RtlEnterCriticalSection(&LdrpDllNotificationLock);
        if ( LdrInitState < 3 && (*(_DWORD *)(*a1 - 56) & 0x800) == 0 )
        {
          LdrpSendShimEngineInitialNotifications(a1, (__int64 (__fastcall *)(__int64 *))(v8 ^ SharedUserData.Cookie));
        }
        RtlLeaveCriticalSection(&LdrpDllNotificationLock);
      }
      else
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrinit.c",
          4272LL,
          "LdrpDynamicShimModule",
          0,
          "Getting ApphelpCheckModule failed with status 0x%08lx\n",
          v5);
        v3 = 0;
      }
    }
LABEL_3:
    if ( v1 == 1 && g_pShimmedModuleList )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, g_pShimmedModuleList);
      g_pShimmedModuleList = 0LL;
      g_pShimmedModuleListLength = 0LL;
    }
  }
  dword_1801C37D4 = v1;
  return v3;
}

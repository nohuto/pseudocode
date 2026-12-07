/*
 * XREFs of ?VidSchiDecrementHwQueueReference@@YAXPEAUVIDSCH_HW_QUEUE@@_N@Z
 * Callers:
 *     VidSchTerminateHwQueue
 * Callees:
 *     ??_GVIDMM_SCH_LOG@@AEAAPEAXI@Z
 *     ?DdiSetNativeFenceLogBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_SETNATIVEFENCELOGBUFFER@@@Z
 *     ?VidSchiDecrementHwContextReference@@YAXPEAUVIDSCH_HW_CONTEXT@@H@Z
 *     __security_check_cookie
 *     McTemplateK0ppp_EtwWriteTransfer
 *     memset
 *     VidSchiInterlockedRemoveHeadListIfExist
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiDecrementHwQueueReference(char *P)
{
  VIDMM_SCH_LOG *v2; // rbp
  VIDMM_SCH_LOG *v3; // rdi
  __int64 v4; // rsi
  char **v5; // rdx
  PVOID *v6; // rcx
  _QWORD *v7; // rax
  void *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  ADAPTER_RENDER *v11; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD v13[10]; // [rsp+50h] [rbp-88h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + 5) + 16LL) + 24LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 2016), &LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 30, 0xFFFFFFFF) != 1 )
  {
    goto LABEL_16;
  }
  v5 = (char **)*((_QWORD *)P + 1);
  if ( v5[1] != P + 8 || (v6 = (PVOID *)*((_QWORD *)P + 2), *v6 != P + 8) )
  {
LABEL_24:
    __fastfail(3u);
  }
  *v6 = v5;
  v5[1] = (char *)v6;
  while ( 1 )
  {
    v7 = VidSchiInterlockedRemoveHeadListIfExist((KSPIN_LOCK *)(v4 + 2024), (_QWORD **)P + 27, (_DWORD *)P + 58);
    if ( !v7 )
    {
      break;
    }
    ExFreePoolWithTag(v7 - 1, 0);
  }
  v8 = (void *)*((_QWORD *)P + 33);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *((_QWORD *)P + 33) = 0LL;
  }
  if ( *((_QWORD *)P + 35) )
  {
    if ( !*(_BYTE *)(v4 + 7083) )
    {
      memset(v13, 0, sizeof(v13));
      v11 = *(ADAPTER_RENDER **)(v4 + 8);
      v13[0] = *((_QWORD *)P + 14);
      ADAPTER_RENDER::DdiSetNativeFenceLogBuffer(v11, (struct _DXGKARG_SETNATIVEFENCELOGBUFFER *)v13);
    }
    v2 = (VIDMM_SCH_LOG *)*((_QWORD *)P + 35);
    v3 = (VIDMM_SCH_LOG *)*((_QWORD *)P + 38);
  }
  VidSchiDecrementHwContextReference(*((unsigned int **)P + 5), 1);
  if ( *((char **)P + 26) != P + 160 || *((_DWORD *)P + 37) || *((_QWORD *)P + 3) || *((_QWORD *)P + 4) )
  {
    v10 = *((unsigned int *)P + 37);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 12288LL, (__int64)P, v10, 0LL);
    WdLogGlobalForLineNumber = 916;
    goto LABEL_24;
  }
  if ( !*((_QWORD *)P + 6) && bTracingEnabled && (byte_14008C2C1 & 8) != 0 )
  {
    McTemplateK0ppp_EtwWriteTransfer(*((_QWORD *)P + 5), &EventDestroyHwQueue, v9);
  }
  ExFreePoolWithTag(P, 0);
LABEL_16:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
  {
    VIDMM_SCH_LOG::`scalar deleting destructor'(v2);
  }
  if ( v3 )
  {
    VIDMM_SCH_LOG::`scalar deleting destructor'(v3);
  }
}

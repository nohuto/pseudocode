/*
 * XREFs of DpiPdoRemovePdo
 * Callers:
 *     DpiPdoAddPdo
 *     DpiPdoHandleChildConnectionChange
 *     DpiPdoRemovePdoObjects
 * Callees:
 *     ?DmmResetOrginalVideoOutputTechnologies@@YAJQEAXI@Z
 *     ?MonitorRemovePhysicalMonitor@@YAJPEAXIEPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpiFdoRemovePdoFromPdoList
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiPdoRemovePdo(
        __int64 a1,
        __int64 a2,
        char a3,
        bool *a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  __int64 v5; // rsi
  _QWORD *v7; // rax
  __int64 v8; // rdi
  int v9; // ecx
  __int64 v10; // rdx
  unsigned int v11; // ebp
  int v13; // eax
  int v14; // eax
  __int64 **v15; // r14
  __int64 v16; // rax
  __int64 *v17; // rcx
  void *v18; // rcx
  bool v19; // zf
  NTSTATUS v20; // eax
  __int64 *v21; // rax

  v5 = *(_QWORD *)(a1 + 64);
  v7 = *(_QWORD **)(v5 + 3784);
  v8 = (__int64)v7;
  if ( (_QWORD *)*v7 == v7 )
  {
LABEL_5:
    v11 = -1073741811;
    WdLogSingleEntry1(3LL, *(unsigned int *)(a2 + 24));
    WdLogGlobalForLineNumber = 6705;
    return v11;
  }
  v9 = *(_DWORD *)(a2 + 24);
  while ( 1 )
  {
    v10 = *(unsigned int *)(v8 + 504);
    if ( (_DWORD)v10 == v9 )
    {
      break;
    }
    v8 = *(_QWORD *)v8;
    if ( *(_QWORD **)v8 == v7 )
    {
      goto LABEL_5;
    }
  }
  v11 = 0;
  if ( !a3 || *(_DWORD *)(v8 + 496) != 1 || *(_BYTE *)(v8 + 511) )
  {
LABEL_16:
    if ( (unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline() )
    {
      DpiFdoRemovePdoFromPdoList(v5, (__int64 *)v8);
      v15 = (__int64 **)(v8 + 8);
    }
    else
    {
      v16 = *(_QWORD *)v8;
      if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 )
      {
        goto LABEL_30;
      }
      v15 = (__int64 **)(v8 + 8);
      v17 = *(__int64 **)(v8 + 8);
      if ( *v17 != v8 )
      {
        goto LABEL_30;
      }
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      --*(_DWORD *)(v5 + 3800);
      if ( *(_DWORD *)(v8 + 496) == 1 )
      {
        --*(_DWORD *)(v5 + 3804);
      }
    }
    *(_BYTE *)(v8 + 508) = 0;
    KeWaitForSingleObject((PVOID)(v5 + 3544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 48) = 0LL;
    KeReleaseMutex((PRKMUTEX)(v5 + 3544), 0);
    v18 = *(void **)(v8 + 928);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(v8 + 928) = 0LL;
    }
    WdLogSingleEntry1(4LL, *(_QWORD *)(v8 + 24));
    v19 = *(_BYTE *)(v8 + 509) == 0;
    WdLogGlobalForLineNumber = 6798;
    if ( v19 )
    {
      v20 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 64), (PVOID)a2, File, 1u, 0x20u);
      v11 = v20;
      if ( v20 >= 0 )
      {
        IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(v8 + 64), (PVOID)a2, 0x20u);
        IoQueueWorkItem(*(PIO_WORKITEM *)(v8 + 952), DpiPdoDestroyPdo, DelayedWorkQueue, 0LL);
      }
      else
      {
        WdLogSingleEntry3(0LL, 275LL, 21LL, v20);
        WdLogGlobalForLineNumber = 6814;
      }
      return v11;
    }
    v21 = *(__int64 **)(v5 + 3816);
    if ( *v21 == v5 + 3808 )
    {
      *(_QWORD *)v8 = v5 + 3808;
      *v15 = v21;
      *v21 = v8;
      *(_QWORD *)(v5 + 3816) = v8;
      return v11;
    }
LABEL_30:
    __fastfail(3u);
  }
  v13 = MonitorRemovePhysicalMonitor(*(char **)(v5 + 4032), v10, 0LL, a4, a5);
  if ( v13 != 128 )
  {
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 6739;
    }
    v14 = DmmResetOrginalVideoOutputTechnologies(*(DXGADAPTER **)(v5 + 4032), *(_DWORD *)(v8 + 504));
    v11 = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(2LL, v14);
      WdLogGlobalForLineNumber = 6749;
    }
    goto LABEL_16;
  }
  return 128LL;
}

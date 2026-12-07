/*
 * XREFs of ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 * Callers:
 *     ?DxgkCddPresent@@YAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEBD@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkpDelayPresentCddPrimary@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     DxgkGetSharedPrimaryHandle
 *     DxgkPresent
 *     DxgkPresentMultiPlaneOverlay
 *     DxgkPresentMultiPlaneOverlay2
 *     DxgkPresentMultiPlaneOverlay3
 *     DxgkRender
 *     DxgkSubmitPresentToHwQueue
 *     OutputDuplPresent
 * Callees:
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     memmove
 *     memset
 */

__int64 __fastcall DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        __int64 a4,
        char a5)
{
  unsigned int v5; // edi
  PVOID Pool2; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // r8

  v5 = a3;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  if ( a3 <= 4 )
  {
    Pool2 = (PVOID)(a1 + 8);
    *(_QWORD *)a1 = a1 + 8;
    if ( a3 )
    {
      memset((void *)(a1 + 8), 0, 8LL * a3);
      Pool2 = *(PVOID *)a1;
    }
    goto LABEL_4;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a3 >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a3, 'KgxD');
    *(_QWORD *)a1 = Pool2;
LABEL_4:
    *(_DWORD *)(a1 + 40) = v5;
    goto LABEL_5;
  }
  Pool2 = 0LL;
  v5 = 0;
LABEL_5:
  *(_WORD *)(a1 + 48) = 1;
  if ( Pool2 )
  {
    memmove(Pool2, a2, 8LL * v5);
    qsort(*(void **)a1, *(unsigned int *)(a1 + 40), 8uLL, DxgkComparePointers);
    v9 = 1LL;
    v10 = *(unsigned int *)(a1 + 40);
    while ( v9 < v10 )
    {
      if ( *(_QWORD *)(*(_QWORD *)a1 + 8 * v9) == *(_QWORD *)(*(_QWORD *)a1 + 8 * v9 - 8) )
      {
        return a1;
      }
      ++v9;
    }
    if ( a5 )
    {
      v11 = 0LL;
      if ( (_DWORD)v10 )
      {
        do
        {
          v12 = *(_QWORD *)(*(_QWORD *)a1 + 8 * v11);
          KeEnterCriticalRegion();
          if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 440), 0) )
          {
            DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)(v12 + 440), v13, v14);
            ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 440), 0);
          }
          ++v11;
          *(_QWORD *)(v12 + 448) = KeGetCurrentThread();
        }
        while ( v11 < *(unsigned int *)(a1 + 40) );
      }
      *(_BYTE *)(a1 + 49) = 1;
    }
    *(_BYTE *)(a1 + 48) = 0;
  }
  return a1;
}

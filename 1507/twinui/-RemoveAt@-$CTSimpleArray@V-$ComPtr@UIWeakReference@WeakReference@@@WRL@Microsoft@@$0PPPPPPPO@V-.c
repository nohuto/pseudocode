/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803820E4
 * Callers:
 *     ?UnregisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x180382150 (-UnregisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakRef.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ABB58 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<WeakReference::IWeakReference>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<WeakReference::IWeakReference>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<WeakReference::IWeakReference>>>::RemoveAt(
        _QWORD *a1,
        volatile int *a2)
{
  __int64 v5; // r8

  if ( (unsigned __int64)a2 >= a1[1] )
    return 2147650721LL;
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease((_DWORD **)(*a1 + 8LL * (_QWORD)a2), a2);
  v5 = a1[1];
  if ( a2 != (volatile int *)(v5 - 1) )
    memmove((void *)(*a1 + 8LL * (_QWORD)a2), (const void *)(*a1 + 8LL * (_QWORD)a2 + 8), 8 * (v5 - (_QWORD)a2) - 8);
  --a1[1];
  return 0LL;
}

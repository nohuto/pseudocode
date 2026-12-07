/*
 * XREFs of ?VidSchiProcessAsyncOperation@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     VidSchiCreateNodeSchedulingLog
 */

void __fastcall VidSchiProcessAsyncOperation(void *a1)
{
  if ( *((_DWORD *)a1 + 10) == 1 )
  {
    VidSchiCreateNodeSchedulingLog(*((struct _VIDSCH_NODE **)a1 + 6), *((_DWORD *)a1 + 14));
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a1 + 4) + 16488LL));
  KeSetEvent((PRKEVENT)(*((_QWORD *)a1 + 4) + 16496LL), 0, 0);
  operator delete(a1);
}

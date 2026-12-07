/*
 * XREFs of _PnpCtxCloseMachine
 * Callers:
 *     PiDevCfgInitDriverDatabaseCallback
 *     PipMigratePnpState
 * Callees:
 *     _PnpCtxDestroyNode
 *     ExAcquireResourceExclusiveLite
 *     ExDeleteResourceLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall PnpCtxCloseMachine(PERESOURCE *P)
{
  struct _KTHREAD *CurrentThread; // rax
  int v2; // esi
  UNICODE_STRING *v4; // rcx
  __int64 v5; // rax
  wchar_t *Buffer; // rdx
  _ERESOURCE *v7; // rbx

  CurrentThread = KeGetCurrentThread();
  v2 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(P[30], 1u);
  do
  {
    if ( P[1] == (PERESOURCE)(P + 1) )
    {
      break;
    }
    v4 = (UNICODE_STRING *)P[2];
    v5 = *(_QWORD *)&v4->Length;
    if ( *(UNICODE_STRING **)(*(_QWORD *)&v4->Length + 8LL) == v4 )
    {
      Buffer = v4->Buffer;
      if ( *(UNICODE_STRING **)Buffer == v4 )
      {
        continue;
      }
    }
    __fastfail(3u);
    *(_QWORD *)Buffer = v5;
    *(_QWORD *)(v5 + 8) = Buffer;
    v2 = PnpCtxDestroyNode(v4);
  }
  while ( v2 >= 0 );
  ExReleaseResourceLite(P[30]);
  KeLeaveCriticalRegion();
  if ( v2 >= 0 )
  {
    v7 = P[30];
    ExDeleteResourceLite(v7);
    ExFreePoolWithTag(v7, 0);
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v2;
}

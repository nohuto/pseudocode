/*
 * XREFs of PpHotSwapGetDevnodeRemovalPolicy
 * Callers:
 *     IoGetDeviceProperty
 *     PiControlGetPropertyData
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiHotSwapGetDetachableNode
 */

void __fastcall PpHotSwapGetDevnodeRemovalPolicy(__int64 a1, char a2, unsigned int *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v7; // edi
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v13 = 0LL;
  --CurrentThread->KernelApcDisable;
  v7 = 1;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  v8 = *(unsigned __int8 *)(a1 - (a2 != 0) + 467);
  if ( (_BYTE)v8 )
  {
    v7 = *(unsigned __int8 *)(a1 - (a2 != 0) + 467);
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( !v12 || (v7 = 3, v12 != 1) )
          {
            v7 = 2;
          }
        }
      }
    }
  }
  else
  {
    PiHotSwapGetDetachableNode(a1, &v13);
    if ( v13 )
    {
      v7 = (~*(_BYTE *)(v13 + 560) & 8 | 0x10u) >> 3;
    }
  }
  ExReleaseResourceLite(&IopDeviceTreeLock);
  KeLeaveCriticalRegion();
  *a3 = v7;
}

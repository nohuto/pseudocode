/*
 * XREFs of PmQueryBusRelations @ 0x1C00049D8
 * Callers:
 *     PmPnp @ 0x1C0013050 (PmPnp.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00027D4 (PmWakeupNotificationWorkItem.c)
 */

__int64 __fastcall PmQueryBusRelations(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v4; // ebp
  KIRQL v5; // al
  KIRQL v6; // bl
  int v7; // esi
  unsigned int *v8; // rbx
  unsigned int i; // edi
  _DWORD *v11; // rcx
  __int64 v12; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 96));
  *(_DWORD *)(v2 + 152) |= 2u;
  v6 = v5;
  PmWakeupNotificationWorkItem(v2);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), v6);
  KeWaitForSingleObject((PVOID)(v2 + 504), Executive, 0, 0, 0LL);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
  v7 = *(_DWORD *)(a2 + 48);
  if ( v7 >= 0 )
  {
    v8 = *(unsigned int **)(a2 + 56);
    if ( v8 )
    {
      for ( i = 0; i < *v8; ++i )
      {
        v11 = *(_DWORD **)&v8[2 * i + 2];
        if ( v11[18] == 70 )
        {
          v12 = v4++;
          *(_QWORD *)&v8[2 * v12 + 2] = v11;
        }
        else
        {
          ObfDereferenceObject(v11);
        }
      }
      *v8 = v4;
    }
  }
  *(_DWORD *)(a2 + 48) = v7;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v7;
}

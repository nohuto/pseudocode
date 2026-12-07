/*
 * XREFs of ?ndisVerifierAllocateMemoryWithTag@@YAHPEAPEAXIK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisVerifierInjectResourceFailure@@YAEE@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall ndisVerifierAllocateMemoryWithTag(void **a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // edi
  int v7; // eax
  int v8; // r9d
  _LIST_ENTRY *v9; // rax
  _LIST_ENTRY *v10; // rbx
  KIRQL v11; // dl
  _LIST_ENTRY *v12; // rcx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v15; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  _LIST_ENTRY *v17; // [rsp+68h] [rbp+20h] BYREF

  v17 = 0LL;
  v4 = a2;
  v15 = 0LL;
  if ( (ndisFlags & 0x400) != 0 )
  {
    RtlGetCallersAddress((PVOID *)&v17, (PVOID *)&v15);
    v7 = -1;
    if ( a2 + 40 >= a2 )
    {
      v7 = a2 + 40;
    }
    v4 = v7;
  }
  if ( ndisVerifierInjectResourceFailure() || v8 < 0 )
  {
    v9 = 0LL;
LABEL_17:
    *a1 = v9;
    return *a1 == 0LL ? 0xC0000001 : 0;
  }
  v9 = (_LIST_ENTRY *)(*((__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, void *))ndisVerifierWdmDispatch + 6))(
                        512LL,
                        v4,
                        a3,
                        24LL,
                        retaddr);
  v10 = v9;
  if ( !v9 || (ndisFlags & 0x400) == 0 )
  {
    goto LABEL_17;
  }
  *a1 = &v9[2].Blink;
  *v9 = 0LL;
  v9[1] = 0LL;
  v9[2].Flink = 0LL;
  LODWORD(v9[1].Flink) = a3;
  HIDWORD(v9[1].Flink) = v4;
  v9[1].Blink = v17;
  v9[2].Flink = v15;
  v11 = KeAcquireSpinLockRaiseToDpc(&ndisTrackMemLock);
  if ( !ndisMiniportTrackAlloc )
  {
    Flink = ndisDriverTrackAllocList.Flink;
    if ( ndisDriverTrackAllocList.Flink->Blink == &ndisDriverTrackAllocList )
    {
      v10->Flink = ndisDriverTrackAllocList.Flink;
      v10->Blink = &ndisDriverTrackAllocList;
      Flink->Blink = v10;
      ndisDriverTrackAllocList.Flink = v10;
      goto LABEL_15;
    }
LABEL_13:
    __fastfail(3u);
  }
  v12 = ndisMiniportTrackAllocList.Flink;
  if ( ndisMiniportTrackAllocList.Flink->Blink != &ndisMiniportTrackAllocList )
  {
    goto LABEL_13;
  }
  v10->Flink = ndisMiniportTrackAllocList.Flink;
  v10->Blink = &ndisMiniportTrackAllocList;
  v12->Blink = v10;
  ndisMiniportTrackAllocList.Flink = v10;
LABEL_15:
  KeReleaseSpinLock(&ndisTrackMemLock, v11);
  return *a1 == 0LL ? 0xC0000001 : 0;
}

/*
 * XREFs of IopFreeCompletionListPackets
 * Callers:
 *     IopDeleteIoCompletionInternal
 * Callees:
 *     IoFreeIrp
 *     IopDropIrp
 *     IopFreeMiniCompletionPacket
 */

void __fastcall IopFreeCompletionListPackets(__int64 a1)
{
  ULONG_PTR v1; // rbx
  IRP *v2; // rcx
  ULONG_PTR v3; // rax
  ULONG_PTR v4; // rcx
  ULONG_PTR v5; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  while ( v1 )
  {
    v3 = v1;
    v4 = v1;
    v5 = v1;
    v1 = *(_QWORD *)(v1 + 8);
    if ( *(_BYTE *)(v3 + 16) )
    {
      IopFreeMiniCompletionPacket(v4);
    }
    else
    {
      v2 = (IRP *)(v4 - 168);
      if ( (*(_DWORD *)(v5 - 152) & 0x2000) != 0 )
      {
        IopDropIrp(v2, *(_QWORD *)(v5 + 24));
      }
      else
      {
        IoFreeIrp(v2);
      }
    }
  }
}

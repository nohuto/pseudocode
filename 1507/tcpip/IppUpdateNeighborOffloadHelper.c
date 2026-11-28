/*
 * XREFs of IppUpdateNeighborOffloadHelper @ 0x1C016E0EC
 * Callers:
 *     IpFlcInitiateNeighborOffloadComplete @ 0x1C016D160 (IpFlcInitiateNeighborOffloadComplete.c)
 *     IpFlcUpdateNeighborOffloadComplete @ 0x1C016D780 (IpFlcUpdateNeighborOffloadComplete.c)
 *     IppUpdateNeighborOffload @ 0x1C016E088 (IppUpdateNeighborOffload.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

unsigned __int64 __fastcall IppUpdateNeighborOffloadHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rbp
  unsigned int v5; // ecx
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // r13
  __int64 v9; // rdi
  _QWORD *v10; // rax
  int v11; // eax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = a2;
  v5 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 120LL) + 16LL) + 6LL);
  v13 = *(_QWORD *)(v2 + 112);
  result = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( a2 )
  {
    v8 = v5;
    do
    {
      v9 = v3;
      v10 = (_QWORD *)(v3 + 8);
      v3 = *(_QWORD *)(v3 + 8);
      *v10 = 0LL;
      *(_WORD *)(v9 + 2) = 196;
      *(_BYTE *)v9 = 2;
      *(_DWORD *)(v9 + 152) = 44;
      if ( *(_DWORD *)(a1 + 64) == 6 )
        v11 = 0;
      else
        v11 = 500 * (v7 - *(_DWORD *)(a1 + 32));
      *(_DWORD *)(v9 + 192) = v11;
      *(_QWORD *)(v9 + 56) = a1 + 144;
      RtlAcquireReadLock((volatile signed __int32 *)(v2 + 288), &NewIrql);
      memmove((void *)(v9 + 160), (const void *)(v8 + a1 + 208), *(unsigned __int8 *)(*(_QWORD *)(v2 + 40) + 10LL));
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 296));
      KeLowerIrql(NewIrql);
      result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v13 + 24) + 112LL))(*(_QWORD *)(v2 + 104), v9);
    }
    while ( v3 );
  }
  return result;
}

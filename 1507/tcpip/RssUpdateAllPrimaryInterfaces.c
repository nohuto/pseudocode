/*
 * XREFs of RssUpdateAllPrimaryInterfaces @ 0x1C00A2180
 * Callers:
 *     RssActivityAttachClient @ 0x1C00A20F0 (RssActivityAttachClient.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RssUpdateAllPrimaryInterfaces(__int64 a1)
{
  USHORT MaximumGroupCount; // r14
  USHORT v3; // bx
  KIRQL v4; // r12
  int *v5; // rdi
  int v6; // ecx
  unsigned __int8 v7; // bp
  int v8; // r15d
  char *v9; // rsi
  unsigned int v10; // r15d
  __int64 v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // [rsp+68h] [rbp+10h]
  USHORT v14; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int8 v15; // [rsp+72h] [rbp+1Ah]
  char v16; // [rsp+73h] [rbp+1Bh]

  v16 = 0;
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v13 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  v3 = 0;
  v4 = v13;
  if ( MaximumGroupCount )
  {
    v5 = &RssGroupStartingIndex;
    do
    {
      v6 = *v5;
      v7 = 0;
      v8 = v5[1];
      v9 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)*v5;
      v14 = v3;
      v10 = v8 - v6;
      if ( v10 )
      {
        do
        {
          v11 = 0LL;
          v15 = v7;
          v12 = *(_QWORD *)&v9[64 * (unsigned __int64)v7 + 24];
          if ( v12 )
            v11 = *(unsigned int *)(v12 + 124);
          (*(void (__fastcall **)(USHORT *, __int64))(*(_QWORD *)(a1 + 16) + 8LL))(&v14, v11);
          ++v7;
        }
        while ( v7 < v10 );
      }
      ++v3;
      ++v5;
    }
    while ( v3 < MaximumGroupCount );
    v4 = v13;
  }
  KeReleaseSpinLock(&RssReassignmentLock, v4);
}

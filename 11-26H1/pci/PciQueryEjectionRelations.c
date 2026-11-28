/*
 * XREFs of PciQueryEjectionRelations @ 0x14009A668
 * Callers:
 *     PciDevice_QueryDeviceRelations @ 0x14009A5B0 (PciDevice_QueryDeviceRelations.c)
 * Callees:
 *     memmove @ 0x14003E280 (memmove.c)
 */

__int64 __fastcall PciQueryEjectionRelations(__int64 a1, unsigned int **a2)
{
  __int64 v2; // r15
  int v5; // ebx
  __int64 v6; // r8
  unsigned int *v8; // rdi
  _DWORD *Pool2; // rax
  unsigned int *v10; // r14
  _QWORD *v11; // rsi
  __int64 i; // rbx

  v2 = *(_QWORD *)(a1 + 144);
  v5 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v2 + 200), Executive, 0, 0, 0LL);
  v6 = *(_QWORD *)(v2 + 184);
  if ( v6 )
  {
    do
    {
      if ( v6 != a1
        && (*(_DWORD *)(v6 + 1712) & 0x100LL) != 0
        && ((*(_BYTE *)(a1 + 36) ^ *(_BYTE *)(v6 + 36)) & 0x1F) == 0 )
      {
        ++v5;
      }
      v6 = *(_QWORD *)(v6 + 152);
    }
    while ( v6 );
    if ( v5 )
    {
      v8 = *a2;
      if ( *a2 )
        v5 += *v8;
      Pool2 = (_DWORD *)ExAllocatePool2(64LL, 8LL * (unsigned int)(v5 - 1) + 16, 1114202960LL);
      v10 = Pool2;
      if ( Pool2 )
      {
        *Pool2 = v5;
        v11 = Pool2 + 2;
        if ( v8 )
        {
          memmove(Pool2 + 2, v8 + 2, 8LL * *v8);
          v11 += *v8;
          ExFreePoolWithTag(v8, 0);
        }
        for ( i = *(_QWORD *)(v2 + 184); i; i = *(_QWORD *)(i + 152) )
        {
          if ( i != a1
            && (*(_DWORD *)(i + 1712) & 0x100LL) != 0
            && ((*(_BYTE *)(a1 + 36) ^ *(_BYTE *)(i + 36)) & 0x1F) == 0 )
          {
            ObfReferenceObject(*(PVOID *)(i + 128));
            *v11++ = *(_QWORD *)(i + 128);
          }
        }
        *a2 = v10;
      }
    }
  }
  KeSetEvent((PRKEVENT)(v2 + 200), 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}

/*
 * XREFs of AlpcMessageCleanupProcedure
 * Callers:
 *     AlpcpProcessSynchronousRequest
 * Callees:
 *     AlpcpDereferenceBlobEx
 *     AlpcpReleaseDirectAttribute
 *     AlpcpReleaseViewAttribute
 *     ObfDereferenceObject
 *     PspChargeProcessWakeCounter
 */

void __fastcall AlpcMessageCleanupProcedure(__int64 a1)
{
  void *v2; // rcx
  ULONG_PTR v3; // rcx
  ULONG_PTR v4; // rcx
  ULONG_PTR v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  signed int v9; // r8d
  int v10; // edx
  __int64 v11; // rcx
  signed int v12; // r8d
  __int64 v13; // rcx

  *(_DWORD *)(a1 + 264) |= 0x80000000;
  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    if ( (*(_DWORD *)(a1 + 40) & 0x1000) != 0 )
    {
      ObfDereferenceObject(v2);
    }
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 136);
  if ( v3 )
  {
    AlpcpDereferenceBlobEx(v3, 1);
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 )
  {
    AlpcpReleaseViewAttribute(v4, (*(_DWORD *)(a1 + 40) & 0xC000) == 0x8000);
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 152);
  if ( v5 )
  {
    AlpcpDereferenceBlobEx(v5, 1);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 160);
  if ( (v6 & 1) != 0 )
  {
    if ( v6 >= 4 )
    {
      AlpcpReleaseDirectAttribute(*(_QWORD *)(a1 + 160));
    }
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 208);
  v8 = 2;
  if ( v7 )
  {
    v9 = 0;
    v10 = 2;
    if ( (v7 & 7) != 7 )
    {
      v9 = v7 & 7;
      v10 = 0;
    }
    PspChargeProcessWakeCounter(v7 & 0xFFFFFFFFFFFFFFF8uLL, v10, v9, *(unsigned int *)(a1 + 264), -1, 1, 0LL);
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  v11 = *(_QWORD *)(a1 + 216);
  if ( v11 )
  {
    v12 = 0;
    if ( (v11 & 7) != 7 )
    {
      v8 = 0;
      v12 = v11 & 7;
    }
    PspChargeProcessWakeCounter(v11 & 0xFFFFFFFFFFFFFFF8uLL, v8, v12, *(unsigned int *)(a1 + 264), -1, 1, 0LL);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x40000) != 0 )
  {
    AlpcpDereferenceBlobEx(*(_QWORD *)(a1 + 184), 1);
    *(_DWORD *)(a1 + 40) &= ~0x40000u;
    *(_QWORD *)(a1 + 184) = 0LL;
  }
  v13 = *(_QWORD *)(a1 + 96);
  if ( v13 )
  {
    *(_DWORD *)(a1 + 240) = 2621440;
    *(_QWORD *)(a1 + 192) = 0LL;
    *(_DWORD *)(a1 + 40) = 0;
    _InterlockedExchange((volatile __int32 *)(v13 + 40), 0);
  }
}

/*
 * XREFs of ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
 * Callers:
 *     ?Create@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@SAPEAV123@PEAU_LIST_ENTRY@@K@Z
 *     ?CreateGeneralTrackingAllocator@CLeakTrackingAllocator@NSInstrumentation@@SAPEAV12@PEAX_N@Z
 *     ?InitializePointerHashTable@CLeakTrackingAllocator@NSInstrumentation@@AEAAXPEAPEAVCPointerHashTable@2@_N@Z
 * Callees:
 *     ?Destroy@CPointerHashTable@NSInstrumentation@@SAXPEAV12@@Z
 *     memset
 */

struct NSInstrumentation::CPointerHashTable *__fastcall NSInstrumentation::CPointerHashTable::Create(char a1)
{
  _BYTE *Pool2; // rax
  _QWORD *v3; // rbx
  PVOID v5; // rax
  char v6; // al

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x38uLL, '8IsU');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  Pool2[52] &= ~1u;
  *((_QWORD *)Pool2 + 4) = 0LL;
  *((_QWORD *)Pool2 + 5) = 0LL;
  *((_DWORD *)Pool2 + 12) = 0;
  *((_QWORD *)Pool2 + 3) = 0LL;
  *(_QWORD *)Pool2 = 0LL;
  *((_DWORD *)Pool2 + 4) = 0;
  v5 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x1000uLL, '8IsU');
  v3[4] = v5;
  if ( !v5 )
  {
    NSInstrumentation::CPointerHashTable::Destroy(v3);
    return 0LL;
  }
  memset(v5, 0, 0x1000uLL);
  v6 = *((_BYTE *)v3 + 52) & 0xFE;
  *((_DWORD *)v3 + 10) = 256;
  *(_QWORD *)((char *)v3 + 44) = 8LL;
  *((_BYTE *)v3 + 52) = a1 | v6;
  return (struct NSInstrumentation::CPointerHashTable *)v3;
}

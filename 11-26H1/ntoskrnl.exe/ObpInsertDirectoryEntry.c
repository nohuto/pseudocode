/*
 * XREFs of ObpInsertDirectoryEntry
 * Callers:
 *     ObCreateObjectTypeEx
 *     ObInitSystem
 *     ObpLookupObjectName
 * Callees:
 *     ExAllocatePool2
 *     ObfReferenceObjectWithTag
 */

char __fastcall ObpInsertDirectoryEntry(char *Object, char *a2, __int64 a3)
{
  _DWORD *Pool2; // rax
  _DWORD *v7; // rbx
  char *v8; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'iDbO');
  v7 = Pool2;
  if ( Pool2 )
  {
    ObfReferenceObjectWithTag(a2, 'iDbO');
    v8 = &Object[8 * *(unsigned __int8 *)(a3 + 20)];
    v7[4] = *(_DWORD *)(a3 + 16);
    *(_QWORD *)v7 = *(_QWORD *)v8;
    *(_QWORD *)v8 = v7;
    *((_QWORD *)v7 + 1) = a2;
    *(_QWORD *)(a3 + 8) = v8;
    ObfReferenceObjectWithTag(Object, 'iDbO');
    LOBYTE(Pool2) = 1;
    *(_QWORD *)&a2[-(unsigned __int8)ObpInfoMaskToOffset[*(a2 - 22) & 3] - 48] = Object;
  }
  return (char)Pool2;
}

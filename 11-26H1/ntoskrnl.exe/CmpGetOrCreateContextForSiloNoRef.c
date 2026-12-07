/*
 * XREFs of CmpGetOrCreateContextForSiloNoRef
 * Callers:
 *     CmInitServerSiloState
 *     CmInitSiloNamespace
 * Callees:
 *     CmpAllocateSiloContext
 *     CmpAttachContextToSilo
 *     CmpGetContextForSiloNoRef
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall CmpGetOrCreateContextForSiloNoRef(_EJOB *a1, PVOID *a2)
{
  PVOID ContextForSiloNoRef; // rax
  NTSTATUS v5; // eax
  PVOID v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  Object = 0LL;
  ContextForSiloNoRef = CmpGetContextForSiloNoRef(a1);
  if ( ContextForSiloNoRef )
  {
    v7 = 0;
    *a2 = ContextForSiloNoRef;
  }
  else
  {
    v5 = CmpAllocateSiloContext(a1, &Object);
    v6 = Object;
    v7 = v5;
    if ( v5 >= 0 )
    {
      v8 = CmpAttachContextToSilo((__int64)a1, (__int64)Object);
      v7 = v8;
      if ( v8 == -1073741637 )
      {
        v7 = 0;
        *a2 = CmpGetContextForSiloNoRef(a1);
      }
      else if ( v8 >= 0 )
      {
        v7 = 0;
        *a2 = v6;
      }
    }
    if ( v6 )
    {
      ObfDereferenceObjectWithTag(v6, ' 1MC');
    }
  }
  return v7;
}

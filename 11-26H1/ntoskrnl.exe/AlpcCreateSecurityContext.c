/*
 * XREFs of AlpcCreateSecurityContext
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpCreateSecurityContext
 *     AlpcpDereferenceBlobEx
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall AlpcCreateSecurityContext(void *a1, struct _KTHREAD *a2, int a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rax
  int SecurityContext; // ebx
  PVOID v8; // rdi
  char *v9; // r9
  ULONG_PTR v10; // rcx
  PVOID Object; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-30h] BYREF

  CurrentThread = KeGetCurrentThread();
  BugCheckParameter2 = 0LL;
  --CurrentThread->KernelApcDisable;
  if ( a3 )
  {
    SecurityContext = -1073741811;
  }
  else
  {
    Object = 0LL;
    SecurityContext = ObReferenceObjectByHandle(a1, 1u, AlpcPortObjectType, 0, &Object, 0LL);
    if ( SecurityContext >= 0 )
    {
      v8 = Object;
      if ( !a4 || (v9 = *(char **)(a4 + 8)) == 0LL )
      {
        v9 = (char *)Object + 260;
      }
      SecurityContext = AlpcpCreateSecurityContext(
                          (volatile signed __int64 *)Object,
                          a2,
                          1,
                          (__int64)v9,
                          (__int64 **)&BugCheckParameter2);
      if ( SecurityContext >= 0 )
      {
        v10 = BugCheckParameter2;
        *(_QWORD *)(a4 + 16) = *(_QWORD *)(BugCheckParameter2 + 8);
        AlpcpDereferenceBlobEx(v10, 1);
      }
      ObfDereferenceObject(v8);
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)SecurityContext;
}

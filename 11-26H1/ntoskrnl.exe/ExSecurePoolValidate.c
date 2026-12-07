/*
 * XREFs of ExSecurePoolValidate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL ExSecurePoolValidate(HANDLE SecurePoolHandle, ULONG Tag, PVOID Allocation, ULONG_PTR Cookie)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r10
  LOGICAL v7; // ecx
  _QWORD *v8; // rdx

  v4 = Tag;
  if ( !SecurePoolHandle )
  {
    return 0;
  }
  v5 = qword_140E6C368 ^ (unsigned __int64)SecurePoolHandle;
  v6 = (unsigned __int64)&dword_140E6C320 ^ v5;
  if ( *(_DWORD *)((unsigned __int64)&dword_140E6C320 ^ v5) != -1381122884 || (int *)v5 == &dword_140E6C320 )
  {
    return 0;
  }
  v7 = 0;
  v8 = (char *)Allocation - 16;
  if ( (char *)Allocation - 16 >= (char *)SecurePoolBase && (unsigned __int64)v8 < SecurePoolEnd )
  {
    return *v8 == (Cookie ^ *(_QWORD *)(v6 + 8) ^ v4);
  }
  return v7;
}

/*
 * XREFs of ExSecurePoolUpdate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ExSecurePoolUpdate(
        HANDLE SecurePoolHandle,
        ULONG Tag,
        PVOID Allocation,
        ULONG_PTR Cookie,
        SIZE_T Offset,
        SIZE_T Size,
        PVOID Buffer)
{
  _DWORD *v7; // rax
  _DWORD *v8; // rcx

  v7 = 0LL;
  if ( SecurePoolHandle )
  {
    v8 = (_DWORD *)((unsigned __int64)&dword_140E6C320 ^ qword_140E6C368 ^ (unsigned __int64)SecurePoolHandle);
    if ( *v8 == -1381122884 )
    {
      v7 = v8;
    }
  }
  if ( Size && Buffer )
  {
    return v7 != 0LL ? -1073741637 : -1073741811;
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}

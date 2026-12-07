/*
 * XREFs of IppValidateSetAllSubInterfaceParameters
 * Callers:
 *     IpSetAllSubInterfaceParameters
 * Callees:
 *     IppDereferenceSubInterface
 *     IppFindSubInterfaceByLuid
 *     IppIsCompartmentAccessibleByThread
 */

__int64 __fastcall IppValidateSetAllSubInterfaceParameters(__int64 a1)
{
  bool v2; // zf
  __int64 v3; // rsi
  volatile signed __int32 *SubInterfaceByLuid; // rdi
  __int64 v5; // r9
  unsigned int *v7; // rcx
  unsigned int v8; // ecx
  unsigned int v9; // ebx

  if ( *(_DWORD *)(a1 + 24) != 16 )
  {
    return 3221225485LL;
  }
  v2 = (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) == 0;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( !v2 )
  {
    return 3221225485LL;
  }
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, *(_QWORD **)(a1 + 16), (_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
  if ( !SubInterfaceByLuid )
  {
    return 3221226021LL;
  }
  v7 = *(unsigned int **)(a1 + 32);
  if ( v7 )
  {
    v8 = *v7;
    if ( v8 )
    {
      if ( v8 < *(unsigned __int16 *)(v3 + 19686) || v8 > *(_DWORD *)(*((_QWORD *)SubInterfaceByLuid + 5) + 8LL) )
      {
        v9 = -1073741811;
LABEL_12:
        IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
        return v9;
      }
    }
  }
  if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(**((unsigned int ***)SubInterfaceByLuid + 1), 0LL, 1u, v5) )
  {
    v9 = -1073741275;
    goto LABEL_12;
  }
  *(_QWORD *)(a1 + 56) = SubInterfaceByLuid;
  return 0LL;
}

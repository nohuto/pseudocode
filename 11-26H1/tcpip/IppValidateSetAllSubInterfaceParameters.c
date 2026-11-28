/*
 * XREFs of IppValidateSetAllSubInterfaceParameters @ 0x14018A4F8
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x140188DD0 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x140060E98 (IppFindSubInterfaceByLuid.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400B74B0 (IppIsCompartmentAccessibleByThread.c)
 */

__int64 __fastcall IppValidateSetAllSubInterfaceParameters(__int64 a1)
{
  bool v2; // zf
  __int64 v3; // rsi
  volatile signed __int32 *SubInterfaceByLuid; // rdi
  unsigned int *v6; // rcx
  unsigned int v7; // ecx
  unsigned int v8; // ebx

  if ( *(_DWORD *)(a1 + 24) != 16 )
    return 3221225485LL;
  v2 = (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) == 0;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( !v2 )
    return 3221225485LL;
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v3, *(_QWORD **)(a1 + 16), (_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  v6 = *(unsigned int **)(a1 + 32);
  if ( v6 )
  {
    v7 = *v6;
    if ( v7 )
    {
      if ( v7 < *(unsigned __int16 *)(v3 + 19686) || v7 > *(_DWORD *)(*((_QWORD *)SubInterfaceByLuid + 5) + 8LL) )
      {
        v8 = -1073741811;
LABEL_12:
        IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
        return v8;
      }
    }
  }
  if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(**((unsigned int ***)SubInterfaceByLuid + 1), 0LL, 1u) )
  {
    v8 = -1073741275;
    goto LABEL_12;
  }
  *(_QWORD *)(a1 + 56) = SubInterfaceByLuid;
  return 0LL;
}

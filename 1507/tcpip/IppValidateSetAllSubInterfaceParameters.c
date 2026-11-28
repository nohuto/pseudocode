/*
 * XREFs of IppValidateSetAllSubInterfaceParameters @ 0x1C0156AE0
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x1C0155440 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppFindSubInterfaceByLuid @ 0x1C0057120 (IppFindSubInterfaceByLuid.c)
 */

__int64 __fastcall IppValidateSetAllSubInterfaceParameters(__int64 a1)
{
  _QWORD *v2; // rdx
  bool v3; // zf
  __int64 v4; // rcx
  volatile signed __int32 *SubInterfaceByLuid; // rax

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_DWORD *)(a1 + 24) == 16;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( !v3 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v2, v2 + 1);
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  *(_QWORD *)(a1 + 56) = SubInterfaceByLuid;
  return 0LL;
}

/*
 * XREFs of sub_180177A4B @ 0x180177A4B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@QEAA@XZ @ 0x1801E880C (--1-$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall sub_180177A4B(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::pair<_GUID,_INTERFACE_PROPERTIES>::~pair<_GUID,_INTERFACE_PROPERTIES>(*(_QWORD *)(a2 + 48));
  }
  return result;
}

/*
 * XREFs of _std::make_pair__GUID_const_&___ptr64__INTERFACE_PROPERTIES_&___ptr64__::_1_::dtor$1 @ 0x18021590A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@QEAA@XZ @ 0x180215C60 (--1-$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_pair__GUID_const_____ptr64__INTERFACE_PROPERTIES_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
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

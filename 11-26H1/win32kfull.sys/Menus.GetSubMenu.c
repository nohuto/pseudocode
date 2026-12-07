/*
 * XREFs of Menus::GetSubMenu
 * Callers:
 *     Menus::SetWindowSysMenu
 * Callees:
 *     HMValidateHandleWithDescriptor
 */

__int64 __fastcall Menus::GetSubMenu(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  if ( a1
    && (v1 = *(_QWORD *)(a1 + 88)) != 0
    && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL)
    && (v2 = *(_QWORD *)(v1 + 104)) != 0 )
  {
    return HMValidateHandleWithDescriptor(v2, 0x18u, 0x20007u);
  }
  else
  {
    return 0LL;
  }
}

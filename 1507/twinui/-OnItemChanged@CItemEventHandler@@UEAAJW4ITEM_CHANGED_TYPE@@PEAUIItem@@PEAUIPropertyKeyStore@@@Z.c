/*
 * XREFs of ?OnItemChanged@CItemEventHandler@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1802B8670
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CItemEventHandler::OnItemChanged(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_CollectionEvent_OnItemChanged, a2);
  result = 0LL;
  if ( (a2 & 2) != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 56LL))(*(_QWORD *)(a1 + 40), a3);
  return result;
}

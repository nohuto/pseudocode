/*
 * XREFs of ?DismissEdgy@CTileHost@@UEAAXW4GRID_DISMISS_EDGY_REASON@@@Z @ 0x1802A2370
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::DismissEdgy(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 176);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 704LL))(*(_QWORD *)(a1 + 176), a2);
  return result;
}

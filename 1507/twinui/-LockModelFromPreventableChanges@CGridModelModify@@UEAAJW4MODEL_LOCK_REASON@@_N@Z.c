/*
 * XREFs of ?LockModelFromPreventableChanges@CGridModelModify@@UEAAJW4MODEL_LOCK_REASON@@_N@Z @ 0x180114170
 * Callers:
 *     ?LockModelFromPreventableChanges@CTileController@@UEAAJW4MODEL_LOCK_REASON@@_N@Z @ 0x180116C20 (-LockModelFromPreventableChanges@CTileController@@UEAAJW4MODEL_LOCK_REASON@@_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridModelModify::LockModelFromPreventableChanges(__int64 a1, int a2, char a3)
{
  bool v3; // r9
  unsigned int v4; // esi

  v3 = (*(_BYTE *)(a1 + 296) & 0x1F) != 0;
  v4 = 0;
  if ( a3 )
    *(_DWORD *)(a1 + 296) |= a2;
  else
    *(_DWORD *)(a1 + 296) &= ~a2;
  if ( v3 != ((*(_BYTE *)(a1 + 296) & 0x1F) != 0) )
  {
    LOBYTE(v4) = (*(_BYTE *)(a1 + 296) & 0x1F) == 0;
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64), v4);
  }
  return v4;
}

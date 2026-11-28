/*
 * XREFs of ?_ClearItemFlag@CGridModelModify@@AEAAJPEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z @ 0x1805895DC
 * Callers:
 *     ?ClearItemFlag@CGridModelModify@@UEAAJIW4LAUNCHER_ITEM_FLAGS@@@Z @ 0x1805867D0 (-ClearItemFlag@CGridModelModify@@UEAAJIW4LAUNCHER_ITEM_FLAGS@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridModelModify::_ClearItemFlag(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // edi
  unsigned int v5; // eax

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v3 + 72LL))(*(_QWORD *)(a1 + 64), a2, a3);
    if ( v5 == -2147483638 )
      return 0;
    return v5;
  }
  return v4;
}

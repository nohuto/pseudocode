/*
 * XREFs of ?Showing@CPickerController@@UEAAJPEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x180418880
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateFloatingBarPosition@CPickerController@@AEAAJPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18041F540 (-_UpdateFloatingBarPosition@CPickerController@@AEAAJPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

__int64 __fastcall CPickerController::Showing(__int64 a1, __int64 a2, unsigned int a3)
{
  _DWORD *v5; // rax
  char v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  v9 = 0;
  v5 = *(_DWORD **)(a1 + 224);
  *(_BYTE *)(a1 + 988) = 1;
  if ( *v5 == 1
    && (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 256) + 96LL))(*(_QWORD *)(a1 + 256), &v8) >= 0
    && v8
    || *(_BYTE *)(a1 + 978)
    && (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 624) + 88LL))(*(_QWORD *)(a1 + 624), &v9) >= 0
    && v9 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 408) + 456LL) = 1;
  }
  return CPickerController::_UpdateFloatingBarPosition(a1 - 152, a2, a3);
}

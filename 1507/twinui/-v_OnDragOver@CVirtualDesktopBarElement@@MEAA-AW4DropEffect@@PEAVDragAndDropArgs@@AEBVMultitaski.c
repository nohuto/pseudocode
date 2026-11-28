/*
 * XREFs of ?v_OnDragOver@CVirtualDesktopBarElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180398E30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopBarElement::v_OnDragOver(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rsi
  __int64 v6; // rbx
  _DWORD *v7; // rax
  int v8; // edx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  char v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a1 + 744);
  v6 = *a3;
  v7 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 120LL))(a1, &v11);
  v10 = v6;
  v8 = v6 + *v7;
  HIDWORD(v10) = v7[1] + HIDWORD(v6);
  LODWORD(v10) = v8;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 112LL))(v4, &v10) )
    *a2 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 728) + 32LL))(
                       *(_QWORD *)(a1 + 728),
                       &v10);
  return 0xFFFFFFFFLL;
}

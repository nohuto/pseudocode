/*
 * XREFs of ?_SendGestureDetected@CLauncherDragDropGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@AEBUCPoint@Geometry@@PEA_N@Z @ 0x180582AC8
 * Callers:
 *     ?OnEvent@CLauncherDragDropGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1805826E0 (-OnEvent@CLauncherDragDropGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnDragEnter@CLauncherDragDropGestureProvider@@AEAAXPEAULauncherDragDropEvent@@@Z @ 0x180582914 (-_OnDragEnter@CLauncherDragDropGestureProvider@@AEAAXPEAULauncherDragDropEvent@@@Z.c)
 * Callees:
 *     _lambda_dbf04bb783cabb0b5be688bb0816bce2_::operator() @ 0x180582540 (_lambda_dbf04bb783cabb0b5be688bb0816bce2_--operator().c)
 */

va_list CLauncherDragDropGestureProvider::_SendGestureDetected(__int64 a1, __int64 a2, __int64 a3, ...)
{
  unsigned __int64 v3; // rbx
  va_list result; // rax
  __int128 v6; // [rsp+20h] [rbp-40h]
  __int128 v7; // [rsp+30h] [rbp-30h]
  _OWORD v8[2]; // [rsp+40h] [rbp-20h] BYREF
  int v9; // [rsp+78h] [rbp+18h] BYREF
  _BYTE *v10; // [rsp+88h] [rbp+28h] BYREF
  va_list va; // [rsp+88h] [rbp+28h]
  va_list va1; // [rsp+90h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _BYTE *);
  v9 = a2;
  *((_QWORD *)&v6 + 1) = a3;
  *(_QWORD *)&v6 = &v9;
  v3 = 0LL;
  va_copy(result, va);
  *(_QWORD *)&v7 = a1;
  va_copy(*((va_list *)&v7 + 1), va);
  *v10 = 0;
  v8[0] = v6;
  v8[1] = v7;
  if ( *(_QWORD *)(a1 + 48) )
  {
    do
      result = (va_list)lambda_dbf04bb783cabb0b5be688bb0816bce2_::operator()(
                          (unsigned int **)v8,
                          a2,
                          *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v3++));
    while ( v3 < *(_QWORD *)(a1 + 48) );
  }
  return result;
}

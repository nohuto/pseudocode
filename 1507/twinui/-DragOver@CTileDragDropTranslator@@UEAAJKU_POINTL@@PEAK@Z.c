/*
 * XREFs of ?DragOver@CTileDragDropTranslator@@UEAAJKU_POINTL@@PEAK@Z @ 0x1802AFC00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SendDragDropEvent@CTileDragDropTranslator@@AEAAXW4LauncherDragDropAction@@W4LauncherDragDropOrigin@@AEBUCPoint@Geometry@@@Z @ 0x1802B03CC (-_SendDragDropEvent@CTileDragDropTranslator@@AEAAXW4LauncherDragDropAction@@W4LauncherDragDropOr.c)
 */

__int64 __fastcall CTileDragDropTranslator::DragOver(
        CTileDragDropTranslator *this,
        __int64 a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  unsigned int v4; // ebp
  int v6; // ebx
  bool v7; // zf
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF
  struct _POINTL v10; // [rsp+50h] [rbp+8h] BYREF
  struct _POINTL v11; // [rsp+60h] [rbp+18h]

  v11 = a3;
  v4 = 0;
  v6 = 0;
  if ( (unsigned int)(*((_DWORD *)this + 12) - 1) <= 1 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, struct _POINTL, unsigned int *))(**((_QWORD **)this + 3) + 320LL))(
           *((_QWORD *)this + 3),
           v9,
           a3,
           a4);
    if ( v6 >= 0 )
    {
      v7 = *((_DWORD *)this + 12) == 1;
      v10 = v11;
      LOBYTE(v4) = !v7;
      CTileDragDropTranslator::_SendDragDropEvent((char *)this - 8, 3LL, v4, &v10);
    }
  }
  return (unsigned int)v6;
}

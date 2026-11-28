/*
 * XREFs of ?GetFocusedItem@CFileSystemTileHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x1802A59D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::GetFocusedItem(CFileSystemTileHost *this, struct tagLCITEM *a2)
{
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)a2 + 2) = -1;
  *(_QWORD *)a2 = 0LL;
  v4 = (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 360LL))(*((_QWORD *)this + 23));
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 29) + 536LL))(
             *((_QWORD *)this + 29),
             v4,
             &v6);
  if ( (int)result >= 0 )
    *((_DWORD *)a2 + 2) = v6;
  return result;
}

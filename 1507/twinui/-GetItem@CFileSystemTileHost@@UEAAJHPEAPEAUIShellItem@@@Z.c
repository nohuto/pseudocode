/*
 * XREFs of ?GetItem@CFileSystemTileHost@@UEAAJHPEAPEAUIShellItem@@@Z @ 0x1802A5A70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::GetItem(CFileSystemTileHost *this, int a2, struct IShellItem **a3)
{
  __int64 v4; // r14
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 27);
  if ( !v4 || !*((_QWORD *)this + 19) )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(*(_QWORD *)v4 + 528LL))(
             *((_QWORD *)this + 27),
             a2,
             &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItem **))(**((_QWORD **)this + 19) + 120LL))(
             *((_QWORD *)this + 19),
             v7,
             a3);
  return result;
}

/*
 * XREFs of ?GetVisibleItemCount@CFileSystemTileHost@@UEAAJPEAI@Z @ 0x1802A5CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::GetVisibleItemCount(CFileSystemTileHost *this, unsigned int *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rsi
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  char v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0;
  v4 = *((_QWORD *)this + 24);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *, char *))(*(_QWORD *)v4 + 128LL))(*((_QWORD *)this + 24), &v6, &v7);
    *a2 = v6;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v2;
}

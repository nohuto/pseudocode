/*
 * XREFs of ?OnTileCountAvailable@CFileSystemTileHost@@UEAAJ_K@Z @ 0x1802A6140
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::OnTileCountAvailable(CFileSystemTileHost *this, __int64 a2)
{
  unsigned int v3; // r14d
  int v4; // ecx
  __int64 v6; // rax
  __int64 v7; // rdi

  v3 = 0;
  v4 = *((_DWORD *)this + 42);
  if ( (unsigned int)(v4 - 1) <= 1 || (unsigned int)(v4 - 7) <= 1 )
  {
    v6 = **((_QWORD **)this + 25);
    if ( !a2 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(v6 + 392))(*((_QWORD *)this + 25));
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 32LL))(*((_QWORD *)this + 26));
      goto LABEL_8;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v6 + 400))(*((_QWORD *)this + 25), 0LL);
  }
  if ( !a2 )
    goto LABEL_7;
LABEL_8:
  if ( !*((_BYTE *)this + 297) )
  {
    v7 = *((_QWORD *)this + 27);
    *((_BYTE *)this + 297) = 1;
    if ( v7 )
    {
      if ( *((_BYTE *)this + 296) )
        *((_BYTE *)this + 298) = 1;
      else
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 88LL))(v7);
    }
  }
  return v3;
}

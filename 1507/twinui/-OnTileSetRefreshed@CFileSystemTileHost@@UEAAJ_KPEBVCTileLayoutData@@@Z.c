/*
 * XREFs of ?OnTileSetRefreshed@CFileSystemTileHost@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802A6250
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemCount@CFileSystemTileHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x1802A5B10 (-GetItemCount@CFileSystemTileHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z.c)
 *     ?_DeferContentsChanged@CFileSystemTileHost@@AEAAXXZ @ 0x1802A7CE8 (-_DeferContentsChanged@CFileSystemTileHost@@AEAAXXZ.c)
 */

__int64 __fastcall CFileSystemTileHost::OnTileSetRefreshed(
        CFileSystemTileHost *this,
        __int64 a2,
        const struct CTileLayoutData *a3)
{
  int v4; // ecx
  unsigned int v5; // eax
  __int64 v6; // rdi
  int v8; // [rsp+30h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  if ( *((_QWORD *)this + 25) && *((_QWORD *)this + 27) )
  {
    if ( (int)CFileSystemTileHost::GetItemCount((__int64)this + 16, 0, &v8) >= 0 )
    {
      v4 = *((_DWORD *)this + 42);
      v5 = v4 - 1;
      if ( v8 )
      {
        if ( v5 <= 1 || (unsigned int)(v4 - 7) <= 1 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 400LL))(*((_QWORD *)this + 25), 0LL);
        if ( (unsigned int)(*((_DWORD *)this + 42) - 1) <= 1 )
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 536LL))(*((_QWORD *)this + 25), 27LL);
      }
      else
      {
        if ( v5 <= 1 || (unsigned int)(v4 - 7) <= 1 )
        {
          pv = 0LL;
          v6 = *((_QWORD *)this + 27);
          CoTaskMemFree(0LL);
          if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v6 + 80LL))(v6, &pv) >= 0
            && (*(int (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 25) + 376LL))(*((_QWORD *)this + 25), pv) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 392LL))(*((_QWORD *)this + 25));
          }
          CoTaskMemFree(pv);
        }
        if ( (unsigned int)(*((_DWORD *)this + 42) - 1) <= 1 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 536LL))(*((_QWORD *)this + 25), 0LL);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 96LL))(*((_QWORD *)this + 27));
  }
  CFileSystemTileHost::_DeferContentsChanged((CFileSystemTileHost *)((char *)this - 8));
  return 0LL;
}

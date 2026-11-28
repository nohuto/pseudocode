/*
 * XREFs of ?_InitializeNewDataFile@CTileCache@@IEAAJPEAXI@Z @ 0x1801011FC
 * Callers:
 *     ?_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z @ 0x180101034 (-_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_WriteHeaderToFile@CTileCacheLogo@@MEAAJPEAXIPEAI@Z @ 0x1800FFA60 (-_WriteHeaderToFile@CTileCacheLogo@@MEAAJPEAXIPEAI@Z.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCache::_InitializeNewDataFile(CTileCache *this, void *a2, unsigned int a3)
{
  __int64 (__fastcall *v6)(CTileCacheLogo *, __int64, __int64, unsigned int *); // rbx
  int v7; // eax
  int v8; // ebx
  unsigned int Error; // eax
  unsigned int v11; // eax
  LONG lDistanceToMove; // [rsp+48h] [rbp+20h] BYREF

  if ( SetFilePointer(a2, 0, 0LL, 0) == -1 )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(CTileCacheLogo *, __int64, __int64, unsigned int *))(*(_QWORD *)this + 200LL);
    if ( v6 == CTileCacheLogo::_WriteHeaderToFile )
      v7 = CTileCacheLogo::_WriteHeaderToFile(this, (__int64)a2, a3, (unsigned int *)&lDistanceToMove);
    else
      v7 = v6(this, (__int64)a2, a3, (unsigned int *)&lDistanceToMove);
    v8 = v7;
    if ( v7 >= 0 )
    {
      if ( !SetFilePointer(a2, lDistanceToMove, 0LL, 0) )
      {
        Error = ResultFromKnownLastError();
        v8 = Error;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
          Template_qq(
            Microsoft_Windows_Immersive_ShellHandle,
            &Tiles_Cache_DiskFull_Info,
            (unsigned int)lDistanceToMove,
            Error);
      }
      if ( v8 >= 0 && !SetEndOfFile(a2) )
      {
        v11 = ResultFromKnownLastError();
        v8 = v11;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
          Template_qq(
            Microsoft_Windows_Immersive_ShellHandle,
            &Tiles_Cache_DiskFull_Info,
            (unsigned int)lDistanceToMove,
            v11);
      }
    }
  }
  return (unsigned int)v8;
}

/*
 * XREFs of ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180417C94
 * Callers:
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180415FE8 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180417C40 (-_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1804195BC (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@K@Z @ 0x180419C78 (-_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@.c)
 * Callees:
 *     ?_HandleBadAttributes@CFSTransfer@@AEAAJXZ @ 0x180417BD0 (-_HandleBadAttributes@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleDiskFull@CFSTransfer@@AEAAJXZ @ 0x180417F20 (-_HandleDiskFull@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x180417F7C (-_HandleFileTooLarge@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1804180F0 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?_HandleReplace@CFSTransfer@@AEAAJXZ @ 0x180418270 (-_HandleReplace@CFSTransfer@@AEAAJXZ.c)
 *     ?_HandleWrongType@CFSTransfer@@AEAAJXZ @ 0x180418348 (-_HandleWrongType@CFSTransfer@@AEAAJXZ.c)
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z @ 0x18041A1D0 (-_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CFSTransfer::_HandleBaseApiErrorsDest(const unsigned __int16 **this, int a2, unsigned int a3)
{
  unsigned int v5; // r9d
  DWORD v7; // edx

  v5 = 2555907;
  if ( a2 <= -2147024809 )
  {
    switch ( a2 )
    {
      case -2147024809:
        return (unsigned int)-2144927731;
      case -2147024893:
        return (unsigned int)-2144927708;
      case -2147024891:
        v5 = CFSTransfer::_ResolveAccessDeniedCDRom((CFSTransfer *)this, this[32]);
        if ( v5 == 2555907 )
        {
          v5 = CFSTransfer::_HandleNameCollision((CFSTransfer *)this, a3);
          if ( v5 == 2555907 )
          {
            v5 = CFSTransfer::_HandleBadAttributes((CFSTransfer *)this);
            if ( v5 == 2555907 )
            {
              v7 = *((_DWORD *)this + 200);
              if ( v7 != -1 )
              {
                SetFileAttributesW(this[32], v7);
                *((_DWORD *)this + 200) = -1;
              }
              v5 = CFSTransfer::_HandleWrongType((CFSTransfer *)this);
              if ( v5 == 2555907 )
              {
                if ( (a3 & 2) != 0 )
                  return (unsigned int)-2144927710;
                v5 = CFSTransfer::_HandleReplace((CFSTransfer *)this);
                if ( v5 == 2555907 )
                  return (unsigned int)-2144927710;
              }
            }
          }
        }
        return v5;
      case -2147024864:
        return (unsigned int)-2144927704;
    }
    if ( a2 != -2147024846 )
    {
      if ( a2 != -2147024816 )
        return v5;
      goto LABEL_8;
    }
    return 2555908;
  }
  if ( a2 != -2147024784 )
  {
    if ( a2 == -2147024773 || a2 == -2147024713 )
    {
LABEL_8:
      v5 = CFSTransfer::_HandleNameCollision((CFSTransfer *)this, a3);
      if ( v5 == 2555907 )
      {
        v5 = CFSTransfer::_HandleWrongType((CFSTransfer *)this);
        if ( v5 == 2555907 && (a3 & 2) == 0 )
          return (unsigned int)CFSTransfer::_HandleReplace((CFSTransfer *)this);
      }
      return v5;
    }
    if ( a2 != -2147024614 )
    {
      if ( a2 == -2147023589 && (*((_BYTE *)this + 164) & 8) != 0 )
        return 2555908;
      return v5;
    }
    return 2555908;
  }
  v5 = CFSTransfer::_HandleFileTooLarge((CFSTransfer *)this);
  if ( v5 == 2555907 )
    return (unsigned int)CFSTransfer::_HandleDiskFull((CFSTransfer *)this);
  return v5;
}

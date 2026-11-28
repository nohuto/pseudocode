/*
 * XREFs of ?GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z @ 0x180148100
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x180057F1C (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetReservedOverlayInfo(
        CFSIconOverlayManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int *a4,
        unsigned int a5,
        unsigned int a6)
{
  int FileOverlayInfo; // r10d
  int v9; // eax

  FileOverlayInfo = -2147024809;
  if ( a6 < 4 )
  {
    if ( !a2
      || (a5 & 4) != 0
      || (FileOverlayInfo = CFSIconOverlayManager::_GetFileOverlayInfo(
                              (__int64)this,
                              a2,
                              a3,
                              *((_DWORD *)&unk_180723FE0 + 4 * (int)a6 + 3),
                              a4,
                              a5),
          FileOverlayInfo < 0) )
    {
      FileOverlayInfo = 0;
      if ( (a5 & 2) != 0 )
        v9 = *((_DWORD *)&unk_180723FE0 + 4 * (int)a6 + 1);
      else
        v9 = *((_DWORD *)&unk_180723FE0 + 4 * (int)a6 + 2);
      *a4 = v9;
    }
  }
  return (unsigned int)FileOverlayInfo;
}

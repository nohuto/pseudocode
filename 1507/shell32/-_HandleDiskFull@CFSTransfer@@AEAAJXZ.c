/*
 * XREFs of ?_HandleDiskFull@CFSTransfer@@AEAAJXZ @ 0x180417F20
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180417C94 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     DriveType @ 0x18012A720 (DriveType.c)
 */

__int64 __fastcall CFSTransfer::_HandleDiskFull(CFSTransfer *this)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rcx
  int DriveNumberW; // eax

  v2 = 2555907;
  v3 = (const WCHAR *)*((_QWORD *)this + 32);
  if ( v3 )
  {
    if ( !PathIsUNCW(v3) )
    {
      DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)this + 32));
      if ( DriveType(DriveNumberW) == 2 )
        return (unsigned int)-2144927730;
    }
  }
  return v2;
}

/*
 * XREFs of ?TileSessionImageDownloadUpdated@CTileNotifications@@UEAAJKH@Z @ 0x18033D910
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileNotifications::TileSessionImageDownloadUpdated(
        CTileNotifications *this,
        __int64 a2,
        unsigned int a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 3);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 80LL))(*((_QWORD *)this + 3), a3);
  else
    return 2147549183LL;
}

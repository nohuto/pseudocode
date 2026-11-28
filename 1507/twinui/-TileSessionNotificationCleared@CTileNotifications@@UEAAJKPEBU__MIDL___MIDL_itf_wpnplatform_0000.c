/*
 * XREFs of ?TileSessionNotificationCleared@CTileNotifications@@UEAAJKPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0005@@K@Z @ 0x18033D960
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileNotifications::TileSessionNotificationCleared(
        CTileNotifications *this,
        __int64 a2,
        const struct __MIDL___MIDL_itf_wpnplatform_0000_0006_0005 *a3,
        unsigned int a4)
{
  unsigned int v4; // ebp
  __int64 v7; // r12

  v4 = 0;
  if ( *((_QWORD *)this + 3) )
  {
    if ( a4 )
    {
      v7 = a4;
      do
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
          Template_zq(
            (__int64)this,
            &TileNotifications_ClearNotifications,
            *((const wchar_t **)a3 + 1),
            *(_DWORD *)a3 & 0xF);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 3) + 48LL))(
          *((_QWORD *)this + 3),
          *((_QWORD *)a3 + 1),
          *(_DWORD *)a3 & 0xF);
        a3 = (const struct __MIDL___MIDL_itf_wpnplatform_0000_0006_0005 *)((char *)a3 + 16);
        --v7;
      }
      while ( v7 );
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}

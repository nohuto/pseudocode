/*
 * XREFs of ?TileSessionUpdated@CTileNotifications@@UEAAJKPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0003@@K@Z @ 0x18033DA20
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileNotifications::TileSessionUpdated(
        CTileNotifications *this,
        int a2,
        const struct __MIDL___MIDL_itf_wpnplatform_0000_0006_0003 *a3,
        unsigned int a4)
{
  __int64 v5; // rbx
  unsigned int v8; // ebp
  unsigned int *v9; // r15
  __int64 v10; // r12

  v5 = a4;
  if ( *((_DWORD *)this + 19) != a2 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &TileNotifications_SessionNotificationArrived, a4);
  v8 = 0;
  if ( *((_QWORD *)this + 3) )
  {
    if ( (_DWORD)v5 )
    {
      v9 = (unsigned int *)((char *)a3 + 8);
      v10 = v5;
      do
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 3) + 24LL))(
          *((_QWORD *)this + 3),
          *((_QWORD *)v9 - 1),
          *v9,
          v9[1] & 0xF);
        v9 += 14;
        --v10;
      }
      while ( v10 );
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v8;
}

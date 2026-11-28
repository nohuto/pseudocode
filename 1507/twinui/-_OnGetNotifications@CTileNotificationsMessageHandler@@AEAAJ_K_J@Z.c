/*
 * XREFs of ?_OnGetNotifications@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z @ 0x18033F3E8
 * Callers:
 *     ?_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F890 (-_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCNullTileNotification@@AEAPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@AEAJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullTileNotification@@@12@AEAPEBG$$QEAW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@AEAJ@Z @ 0x18033E0C8 (--$Make@VCNullTileNotification@@AEAPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@AEAJ@Deta.c)
 *     ?_CleanupGetNotifications@CTileNotificationsMessageHandler@@AEAAX_K@Z @ 0x18033EFDC (-_CleanupGetNotifications@CTileNotificationsMessageHandler@@AEAAX_K@Z.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::_OnGetNotifications(
        CTileNotificationsMessageHandler *this,
        TileRequestControl *a2,
        unsigned int a3)
{
  CTileNotificationsMessageHandler *v5; // rcx
  unsigned int v6; // r13d
  unsigned int v7; // ebp
  CTileNotificationsMessageHandler *v8; // r13
  _DWORD *v9; // r14
  __int64 *v10; // rax
  CTileNotificationsMessageHandler *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rsi
  CTileNotificationsMessageHandler *v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v15 = this;
  v16 = (*(__int64 (__fastcall **)(_QWORD, TileRequestControl *, _QWORD))(**((_QWORD **)this + 8) + 48LL))(
          *((_QWORD *)this + 8),
          a2,
          a3);
  v6 = v16;
  if ( v16 < 0 )
  {
    v7 = 0;
    if ( a3 )
    {
      v8 = v15;
      v9 = (_DWORD *)((char *)a2 + 24);
      do
      {
        if ( (*v9 & 0xFu) - 2 <= 1 )
        {
          LODWORD(v15) = 1;
          v10 = Microsoft::WRL::Details::Make<CNullTileNotification,unsigned short const * &,enum __MIDL___MIDL_itf_wpnplatform_0000_0006_0001,long &>(
                  &v17,
                  (_QWORD *)a2 + 4 * v7,
                  (unsigned int *)&v15,
                  (unsigned int *)&v16);
          v11 = (CTileNotificationsMessageHandler *)*v10;
          *v10 = 0LL;
          v12 = v17;
          if ( v17 )
          {
            v17 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          if ( v11 )
          {
            v13 = *((_QWORD *)v8 + 10);
            v15 = v11;
            (*(void (__fastcall **)(__int64, __int64, CTileNotificationsMessageHandler **))(*(_QWORD *)v13 + 32LL))(
              v13,
              1LL,
              &v15);
            (*(void (__fastcall **)(CTileNotificationsMessageHandler *))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        ++v7;
        v9 += 8;
      }
      while ( v7 < a3 );
      v6 = v16;
    }
  }
  CTileNotificationsMessageHandler::_CleanupGetNotifications(v5, a2);
  return v6;
}

/*
 * XREFs of ?_OnUpdateSession@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z @ 0x18033F740
 * Callers:
 *     ?_OnPowerBroadcast@CTileNotificationsMessageHandler@@AEAAX_K_J@Z @ 0x18033F5B0 (-_OnPowerBroadcast@CTileNotificationsMessageHandler@@AEAAX_K_J@Z.c)
 *     ?_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F890 (-_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCNullTileNotification@@AEAPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@AEAJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullTileNotification@@@12@AEAPEBG$$QEAW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@AEAJ@Z @ 0x18033E0C8 (--$Make@VCNullTileNotification@@AEAPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@AEAJ@Deta.c)
 *     ?_CleanupUpdateSession@CTileNotificationsMessageHandler@@AEAAX_K@Z @ 0x18033F0B8 (-_CleanupUpdateSession@CTileNotificationsMessageHandler@@AEAAX_K@Z.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::_OnUpdateSession(
        CTileNotificationsMessageHandler *this,
        TileSessionControl *a2,
        __int64 a3)
{
  CTileNotificationsMessageHandler *v6; // rcx
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  _DWORD *v9; // r12
  __int64 *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rsi
  TileSessionControl *v14; // rdx
  __int64 result; // rax
  int v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, TileSessionControl *, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
          *((_QWORD *)this + 8),
          *((unsigned int *)this + 30),
          a2,
          (unsigned int)a3);
  v7 = v16;
  if ( v16 < 0 )
  {
    v8 = 0;
    if ( (_DWORD)a3 )
    {
      v9 = (_DWORD *)((char *)a2 + 8);
      do
      {
        if ( (*v9 & 0xFu) - 2 <= 1 )
        {
          LODWORD(v17) = 1;
          v10 = Microsoft::WRL::Details::Make<CNullTileNotification,unsigned short const * &,enum __MIDL___MIDL_itf_wpnplatform_0000_0006_0001,long &>(
                  &v18,
                  (_QWORD *)a2 + 2 * v8,
                  (unsigned int *)&v17,
                  (unsigned int *)&v16);
          v11 = *v10;
          *v10 = 0LL;
          v12 = v18;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          if ( v11 )
          {
            v13 = *((_QWORD *)this + 10);
            v17 = v11;
            (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, 1LL, &v17);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        ++v8;
        v9 += 4;
      }
      while ( v8 < (unsigned int)a3 );
      v7 = v16;
    }
  }
  v14 = (TileSessionControl *)*((_QWORD *)this + 13);
  if ( v14 && v14 != a2 )
    CTileNotificationsMessageHandler::_CleanupUpdateSession(v6, v14);
  result = v7;
  *((_QWORD *)this + 13) = a2;
  *((_QWORD *)this + 14) = a3;
  return result;
}

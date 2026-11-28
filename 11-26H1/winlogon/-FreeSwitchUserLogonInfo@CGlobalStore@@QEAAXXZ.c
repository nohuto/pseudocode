/*
 * XREFs of ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14003608C
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x140035DFC (--1CGlobalStore@@UEAA@XZ.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054720 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14009A440 (-WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGlobalStore::FreeSwitchUserLogonInfo(CGlobalStore *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  _BYTE *v4; // rax
  __int64 v5; // rdx

  v2 = *((_QWORD *)this + 19);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 160);
    if ( v3 )
    {
      v4 = *(_BYTE **)(v3 + 16);
      if ( v4 )
      {
        v5 = *(unsigned int *)(v3 + 8);
        if ( (_DWORD)v5 )
        {
          do
          {
            *v4++ = 0;
            --v5;
          }
          while ( v5 );
        }
      }
    }
    HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 19));
    *((_QWORD *)this + 19) = 0LL;
  }
}

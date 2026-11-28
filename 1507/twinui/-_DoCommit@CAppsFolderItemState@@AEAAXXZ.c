/*
 * XREFs of ?_DoCommit@CAppsFolderItemState@@AEAAXXZ @ 0x18028478C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_96f3de8ba1dad0a4dfa2dea5ddbea452_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180284600 (-Run@-$CTaskWrapper@V_lambda_96f3de8ba1dad0a4dfa2dea5ddbea452_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_DequeueItems@CAppsFolderItemState@@AEAAX_K@Z @ 0x1802846E4 (-_DequeueItems@CAppsFolderItemState@@AEAAX_K@Z.c)
 *     ?_FireNotificationOnItems@CAppsFolderItemState@@AEAAX_KH@Z @ 0x1802849F4 (-_FireNotificationOnItems@CAppsFolderItemState@@AEAAX_KH@Z.c)
 *     ?_ProcessAndCommitItems@CAppsFolderItemState@@AEAAJ_KPEAH1@Z @ 0x180284B84 (-_ProcessAndCommitItems@CAppsFolderItemState@@AEAAJ_KPEAH1@Z.c)
 *     Template_qtqq @ 0x180284CE4 (Template_qtqq.c)
 */

void __fastcall CAppsFolderItemState::_DoCommit(CAppsFolderItemState *this)
{
  int v1; // ebx
  unsigned __int8 v2; // r14
  char v3; // r15
  char v5; // bp
  unsigned __int64 v6; // rsi
  int v7; // ecx
  int v8; // eax
  int v9; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+34h] [rbp-44h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-40h] BYREF
  int dwItem1_2; // [rsp+3Ah] [rbp-3Eh]
  __int16 dwItem1_6; // [rsp+3Eh] [rbp-3Ah]
  int v14; // [rsp+40h] [rbp-38h]

  v1 = 0;
  v2 = 0;
  v3 = 0;
  v5 = 0;
  while ( 1 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    v6 = *((_QWORD *)this + 4);
    if ( !v6 )
    {
      *((_BYTE *)this + 56) = 0;
      v3 = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_qtqq(v7, (unsigned int)&AppsFolderItemState_DoCommit_Info, v6, v2, v1, v5);
    if ( v3 )
      break;
    v2 = 0;
    v8 = CAppsFolderItemState::_ProcessAndCommitItems(this, v6, &v9, &v10);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v1 = 0;
      if ( v10 )
      {
        dwItem1_6 = 0;
        v14 = 0;
        dwItem1_2 = 20;
        dwItem1 = 10;
        SHChangeNotify(0x4000000, 0x1000u, &dwItem1, 0LL);
      }
      goto LABEL_15;
    }
    if ( v8 != -2147023786 )
      goto LABEL_15;
    if ( ++v1 > 3 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40) != 0 )
        Template_q(Microsoft_Windows_Shell_CoreHandle, &DataLayer_AppItemsStateModifyCommitFailure, -2147023786);
LABEL_15:
      CAppsFolderItemState::_FireNotificationOnItems(this, v6, v9);
      CAppsFolderItemState::_DequeueItems(this, v6);
    }
    else
    {
      v2 = 1;
      Sleep(0x64u);
    }
  }
}

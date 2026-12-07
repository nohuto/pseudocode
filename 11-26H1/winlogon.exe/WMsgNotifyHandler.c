/*
 * XREFs of ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     memset_0
 *     WPP_SF_d
 *     WPP_SF_llS
 */

__int64 __fastcall WMsgNotifyHandler(int a1, __int64 a2, char *a3, struct _RPC_ASYNC_STATE *a4, int *a5)
{
  int v6; // esi
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]

  v6 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llS(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, (__int64)a3, a1, a2, a3);
  }
  v10 = 0LL;
  v9 = 0LL;
  *a5 = 0;
  if ( a1 == 2 )
  {
    memset_0(&word_1400E08E8, 0, 0x410uLL);
    StringCchCopyW(&word_1400E08E8, 0x208uLL, (unsigned __int16 *)a3);
    HIDWORD(v9) = 0;
    goto LABEL_13;
  }
  if ( a1 == 4 )
  {
    memset_0(&word_1400E08E8, 0, 0x410uLL);
    StringCchCopyW(&word_1400E08E8, 0x208uLL, (unsigned __int16 *)a3);
    HIDWORD(v9) = 1;
LABEL_13:
    DWORD2(v9) = v6;
    WlStateMachineSetSignal(8u, (struct _StateMachineSignalData *)&v9);
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids, a1);
  }
  return 1LL;
}

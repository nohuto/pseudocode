/*
 * XREFs of ?_EDPWNFToastCallback@EDPNotificationHost@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18044E380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EDPNotificationHost::_EDPWNFToastCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        _QWORD *a5,
        ULONG a6)
{
  __int64 v7; // rax
  __int64 v8; // rax

  if ( a6 < 0x28 )
    return 3221225485LL;
  v7 = a5[2];
  if ( v7 )
    a5[2] = (char *)a5 + v7;
  v8 = a5[4];
  if ( v8 )
    a5[4] = (char *)a5 + v8;
  EdpCreateToastIfAppFirstLaunch(a5, a2, a3, a4);
  return 0LL;
}

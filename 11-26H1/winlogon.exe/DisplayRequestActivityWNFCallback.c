/*
 * XREFs of ?DisplayRequestActivityWNFCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sl
 */

__int64 __fastcall DisplayRequestActivityWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _DWORD *CallbackContext,
        _BYTE *Buffer,
        ULONG Length)
{
  char v7; // al
  int v8; // ebx
  const char *v9; // r9

  if ( Length && *Buffer )
  {
    v7 = 1;
    v8 = 1;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v9 = "Active";
    if ( !v7 )
    {
      v9 = "Inactive";
    }
    WPP_SF_sl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xE3u,
      (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
      v9,
      ChangeStamp);
  }
  CallbackContext[148] = v8;
  return 0LL;
}

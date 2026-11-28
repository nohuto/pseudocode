/*
 * XREFs of ?EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z @ 0x1805161B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x18008DF34 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 */

__int64 __fastcall CUserAssist::EnableLogger(CUserAssist *this, struct _GUID *a2)
{
  struct UALOG_INFO *UALogInfo; // rax
  int v4; // r11d
  unsigned int v5; // ebx
  HWND WindowW; // rax

  UALogInfo = _GetUALogInfo(a2);
  if ( UALogInfo )
  {
    v5 = 0;
    *((_BYTE *)UALogInfo + 8) = v4 != 0;
    if ( v4 )
    {
      if ( _(a2, &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea) )
      {
        WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
        if ( WindowW )
          SendNotifyMessageW(WindowW, 0x5CCu, 0LL, 0LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}

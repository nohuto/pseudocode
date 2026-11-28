/*
 * XREFs of ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x1804DEFF8
 * Callers:
 *     ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x1801EFAD0 (-DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z.c)
 * Callees:
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1804DCC3C (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804DD090 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z @ 0x1804DD8E4 (-DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z.c)
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x1804DE768 (-GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z.c)
 *     ?_GetDDEPartnerWindow@@YAPEAUHWND__@@PEAUHCONV__@@@Z @ 0x1804DFEE4 (-_GetDDEPartnerWindow@@YAPEAUHWND__@@PEAUHCONV__@@@Z.c)
 *     IsDesktopWindow @ 0x18050DB84 (IsDesktopWindow.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HandleDDEExecute(HDDEDATA hData, HCONV hConv)
{
  struct _DDECONV *v4; // rax
  struct _DDECONV *v5; // rbp
  __int64 v6; // rdi
  signed int Data; // eax
  DWORD v8; // edi
  BYTE *v9; // rax
  BYTE *v10; // rbx
  signed int v11; // eax
  int cchWideChar; // edi
  WCHAR *lpWideCharStr; // rax
  WCHAR *v14; // rsi
  HWND DDEPartnerWindow; // rax
  const struct _DDECOMMANDINFO *v16; // rdx
  HWND v17; // rdi
  int IsLFNAware; // eax
  char *DDECommands; // rax
  char *v20; // rsi
  char *v21; // r15

  v4 = DDE_MapHConv(hConv);
  v5 = v4;
  if ( v4 )
  {
    if ( (*(_BYTE *)v4 & 4) != 0 && g_nTimer )
    {
      KillTimer(0LL, g_nTimer);
      g_nTimer = 0LL;
    }
    Data = DdeGetData(hData, 0LL, 0, 0);
    v8 = Data;
    if ( !Data )
      goto LABEL_7;
    v9 = (BYTE *)LocalAlloc(0x40u, Data);
    v10 = v9;
    if ( !v9 )
      goto LABEL_7;
    v11 = DdeGetData(hData, v9, v8, 0);
    cchWideChar = v11;
    if ( v11 )
    {
      if ( v11 > 2 && (*v10 == 32 || *v10 == 91) && v10[1] )
      {
        lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * v11);
        v14 = lpWideCharStr;
        if ( !lpWideCharStr )
          goto LABEL_11;
        MultiByteToWideChar(0, 0, (LPCCH)v10, -1, lpWideCharStr, cchWideChar);
        LocalFree(v10);
        v10 = (BYTE *)v14;
      }
      if ( *(_WORD *)v10 )
      {
        DDEPartnerWindow = _GetDDEPartnerWindow(hConv);
        v17 = DDEPartnerWindow;
        if ( !DDEPartnerWindow || (unsigned int)IsDesktopWindow(DDEPartnerWindow) )
          IsLFNAware = 0;
        else
          IsLFNAware = Window_IsLFNAware(v17);
        DDECommands = GetDDECommands((unsigned __int16 *)v10, v16, IsLFNAware);
        v20 = DDECommands;
        if ( DDECommands )
        {
          v6 = 0x8000LL;
          v21 = DDECommands;
          if ( *(_DWORD *)DDECommands != -1 )
          {
            do
            {
              if ( *(_DWORD *)v20 < 0xEu )
                v6 &= -(__int64)((unsigned int)(*(&funcs_1804DF1FF + 2 * *(unsigned int *)v20))(
                                                 (const unsigned __int16 *)v10,
                                                 (const unsigned int *)v20 + 1,
                                                 v5) != 0);
              v20 += 4 * (unsigned int)(*((_DWORD *)v20 + 1) + 1) + 4;
            }
            while ( *(_DWORD *)v20 != -1 );
          }
          GlobalFree(v21);
          LocalFree(v10);
          if ( (*(_BYTE *)v5 & 4) != 0 && !g_nTimer )
            g_nTimer = SetTimer(0LL, 0xAuLL, 0x3E8u, TimerProc_RepeatAcks);
          goto LABEL_34;
        }
        LocalFree(v10);
        if ( (*(_BYTE *)v5 & 4) != 0 && !g_nTimer )
          g_nTimer = SetTimer(0LL, 0xAuLL, 0x3E8u, TimerProc_RepeatAcks);
LABEL_7:
        v6 = 0LL;
LABEL_34:
        DDEConv_Release(v5);
        return v6;
      }
    }
    else
    {
      DdeGetLastError(g_dwDDEInst);
    }
LABEL_11:
    LocalFree(v10);
    goto LABEL_7;
  }
  return 0LL;
}

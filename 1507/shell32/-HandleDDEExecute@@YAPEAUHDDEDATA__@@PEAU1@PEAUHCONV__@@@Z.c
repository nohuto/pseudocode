/*
 * XREFs of ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x18049D928
 * Callers:
 *     ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x18014F6C0 (-DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x18049B7CC (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18049BB60 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z @ 0x18049C2D8 (-DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z.c)
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x18049D03C (-GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z.c)
 *     ?HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z @ 0x18049D8AC (-HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z.c)
 */

__int64 __fastcall HandleDDEExecute(HDDEDATA hData, HCONV a2)
{
  __int64 v4; // rsi
  struct _DDECONV *v5; // rax
  struct _DDECONV *v6; // rbp
  signed int Data; // eax
  DWORD v8; // ebx
  BYTE *v9; // rax
  BYTE *v10; // rdi
  signed int v11; // eax
  int cchWideChar; // ebx
  WCHAR *lpWideCharStr; // rax
  WCHAR *v14; // r14
  BOOL IsLFNAware; // eax
  const struct _DDECOMMANDINFO *v16; // rdx
  char *DDECommands; // rax
  char *v18; // r14
  char *v19; // r15
  __int64 i; // rax
  const unsigned int *v21; // r14

  v4 = 0x8000LL;
  v5 = DDE_MapHConv(a2);
  v6 = v5;
  if ( v5 )
  {
    if ( (*(_BYTE *)v5 & 4) != 0 && g_nTimer )
    {
      KillTimer(0LL, g_nTimer);
      g_nTimer = 0LL;
    }
    Data = DdeGetData(hData, 0LL, 0, 0);
    v8 = Data;
    if ( !Data )
      goto LABEL_22;
    v9 = (BYTE *)LocalAlloc(0x40u, Data);
    v10 = v9;
    if ( !v9 )
      goto LABEL_22;
    v11 = DdeGetData(hData, v9, v8, 0);
    cchWideChar = v11;
    if ( v11 )
    {
      if ( v11 > 2 && (*v10 == 32 || *v10 == 91) && v10[1] )
      {
        lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * v11);
        v14 = lpWideCharStr;
        if ( !lpWideCharStr )
          goto LABEL_17;
        MultiByteToWideChar(0, 0, (LPCCH)v10, -1, lpWideCharStr, cchWideChar);
        LocalFree(v10);
        v10 = (BYTE *)v14;
      }
      if ( *(_WORD *)v10 )
      {
        IsLFNAware = HConv_PartnerIsLFNAware(a2);
        DDECommands = GetDDECommands((unsigned __int16 *)v10, v16, IsLFNAware);
        v18 = DDECommands;
        if ( DDECommands )
        {
          v19 = DDECommands;
          for ( i = *(unsigned int *)DDECommands; (_DWORD)i != -1; i = *(unsigned int *)v18 )
          {
            v21 = (const unsigned int *)(v18 + 4);
            if ( (unsigned int)i < 0xE )
              v4 &= -(__int64)((unsigned int)(*(&funcs_18049DAD8 + 2 * i))((const unsigned __int16 *)v10, v21, v6) != 0);
            v18 = (char *)&v21[*v21 + 1];
          }
          GlobalFree(v19);
          LocalFree(v10);
          if ( (*(_BYTE *)v6 & 4) != 0 && !g_nTimer )
            g_nTimer = SetTimer(0LL, 0xAuLL, 0x3E8u, TimerProc_RepeatAcks);
          goto LABEL_31;
        }
        LocalFree(v10);
        if ( (*(_BYTE *)v6 & 4) != 0 && !g_nTimer )
          g_nTimer = SetTimer(0LL, 0xAuLL, 0x3E8u, TimerProc_RepeatAcks);
LABEL_22:
        v4 = 0LL;
LABEL_31:
        DDEConv_Release(v6);
        return v4;
      }
    }
    else
    {
      DdeGetLastError(g_dwDDEInst);
    }
LABEL_17:
    LocalFree(v10);
    goto LABEL_22;
  }
  return 0LL;
}

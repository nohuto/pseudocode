/*
 * XREFs of ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x180519F88
 * Callers:
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x18051A9A0 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x18052603C (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsValidChar@@YAHGPEBG0@Z @ 0x18051A460 (-IsValidChar@@YAHGPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CheckCharsAndReplaceIfNecessary(struct IItemNameLimits *a1, unsigned __int16 *a2)
{
  struct IItemNameLimitsVtbl *lpVtbl; // rax
  unsigned int v4; // r15d
  unsigned __int16 *v5; // rsi
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r14
  unsigned __int16 v8; // bp
  int v9; // esi
  int v10; // ebx
  void *v11; // rcx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 *v14; // [rsp+28h] [rbp-40h] BYREF

  lpVtbl = a1->lpVtbl;
  pv = 0LL;
  v4 = 0;
  v14 = 0LL;
  if ( ((int (__fastcall *)(struct IItemNameLimits *, LPVOID *, unsigned __int16 **))lpVtbl->GetValidCharacters)(
         a1,
         &pv,
         &v14) >= 0 )
  {
    v5 = v14;
    v6 = 0;
    v7 = (const unsigned __int16 *)pv;
    while ( v6 < 3 )
    {
      if ( IsValidChar(asc_180681750[v6], v7, v5) )
      {
        v8 = asc_180681750[v6];
        goto LABEL_8;
      }
      ++v6;
    }
    v8 = 0;
LABEL_8:
    v9 = 0;
    v10 = 0;
    if ( *a2 )
    {
      while ( !IsValidChar(a2[v9], (const unsigned __int16 *)pv, v14) )
      {
        v4 = 1;
        if ( v8 )
        {
          a2[v10] = v8;
          goto LABEL_13;
        }
LABEL_14:
        if ( !a2[++v9] )
          goto LABEL_15;
      }
      a2[v10] = a2[v9];
LABEL_13:
      ++v10;
      goto LABEL_14;
    }
LABEL_15:
    v11 = pv;
    a2[v10] = 0;
    CoTaskMemFree(v11);
    CoTaskMemFree(v14);
  }
  return v4;
}

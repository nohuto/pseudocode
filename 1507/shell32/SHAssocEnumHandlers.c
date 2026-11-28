/*
 * XREFs of SHAssocEnumHandlers @ 0x1800022D0
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180089A00 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180258A40 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180395A38 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x180002D20 (-Release@CEnumHandlers@@UEAAKXZ.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180002E88 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __stdcall SHAssocEnumHandlers(PCWSTR pszExtra, ASSOC_FILTER afFilter, IEnumAssocHandlers **ppEnumHandler)
{
  HRESULT v6; // edi
  IEnumAssocHandlers *v7; // rax
  IEnumAssocHandlers *v8; // rbx

  *ppEnumHandler = 0LL;
  v6 = -2147024882;
  v7 = (IEnumAssocHandlers *)DirectUI::HAllocAndZero((DirectUI *)0x2E0, *(unsigned __int64 *)&afFilter);
  v8 = v7;
  if ( v7 )
  {
    LODWORD(v7[1].lpVtbl) = 1;
    v7->lpVtbl = (struct IEnumAssocHandlersVtbl *)&CEnumHandlers::`vftable';
    v7[2].lpVtbl = 0LL;
    v7[10].lpVtbl = 0LL;
    v7[11].lpVtbl = 0LL;
    v7[12].lpVtbl = 0LL;
    v7[13].lpVtbl = 0LL;
    LODWORD(v7[15].lpVtbl) = 0;
    v7[82].lpVtbl = 0LL;
    v7[83].lpVtbl = 0LL;
    v7[84].lpVtbl = 0LL;
    v7[85].lpVtbl = 0LL;
    v7[86].lpVtbl = 0LL;
    v7[87].lpVtbl = 0LL;
    v7[88].lpVtbl = 0LL;
    v7[89].lpVtbl = 0LL;
    HIDWORD(v7[90].lpVtbl) = afFilter;
    v7[91].lpVtbl = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    if ( CEnumHandlers::Init((CEnumHandlers *)v8, pszExtra) )
    {
      *ppEnumHandler = v8;
      return 0;
    }
    else
    {
      CEnumHandlers::Release((CEnumHandlers *)v8);
    }
  }
  return v6;
}

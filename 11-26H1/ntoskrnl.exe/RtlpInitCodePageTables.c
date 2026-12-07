/*
 * XREFs of RtlpInitCodePageTables
 * Callers:
 *     ExInitializeNls
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     NtGetNlsSectionPtr
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitCodePageTable
 */

__int64 __fastcall RtlpInitCodePageTables(unsigned __int16 a1, unsigned __int16 a2)
{
  ULONG v2; // ebp
  ULONG v3; // r14d
  char *CurrentServerSiloGlobals; // rdi
  _CPTABLEINFO *v5; // r12
  PVOID *v6; // rsi
  PVOID *v7; // rbx
  _CPTABLEINFO *v8; // r15
  PESILO CurrentServerSilo; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  void *v14; // rcx
  void *v15; // rax

  v2 = a2;
  v3 = a1;
  CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
  v5 = (_CPTABLEINFO *)(CurrentServerSiloGlobals + 1032);
  v6 = (PVOID *)(CurrentServerSiloGlobals + 1160);
  v7 = (PVOID *)(CurrentServerSiloGlobals + 1168);
  v8 = (_CPTABLEINFO *)(CurrentServerSiloGlobals + 1096);
  if ( (_WORD)v3 != 0xFDE9 && (_WORD)v2 != 0xFDE9 )
  {
    if ( NtGetNlsSectionPtr(0xBu, v3, 0LL, v6, 0LL) < 0 )
    {
      goto LABEL_7;
    }
    if ( (_WORD)v2 == (_WORD)v3 )
    {
      *v7 = *v6;
      goto LABEL_8;
    }
    if ( NtGetNlsSectionPtr(0xBu, v2, 0LL, v7, 0LL) < 0 )
    {
LABEL_7:
      *v6 = 0LL;
      *v7 = 0LL;
    }
  }
LABEL_8:
  RtlInitCodePageTable((PUSHORT)*v6, v5);
  RtlInitCodePageTable((PUSHORT)*v7, v8);
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( CurrentServerSilo == (PESILO)HalSystemVectorDispatchEntry(v11, v10, v12, v13) )
  {
    if ( v5->CodePage == 0xFDE9 || v8->CodePage == 0xFDE9 )
    {
      NlsAnsiCodePage = -535;
      NlsOemCodePage = -535;
      LOBYTE(NlsMbCodePageTag) = 0;
      LOBYTE(NlsMbOemCodePageTag) = 0;
    }
    else
    {
      NlsAnsiCodePage = v5->CodePage;
      v14 = &NlsEmptyLeadByteInfoTable;
      if ( *((_WORD *)CurrentServerSiloGlobals + 522) )
      {
        NlsLeadByteInfo = (_UNKNOWN *)*((_QWORD *)CurrentServerSiloGlobals + 136);
        v15 = (void *)*((_QWORD *)CurrentServerSiloGlobals + 136);
      }
      else
      {
        NlsLeadByteInfo = &NlsEmptyLeadByteInfoTable;
        v15 = &NlsEmptyLeadByteInfoTable;
      }
      *((_QWORD *)CurrentServerSiloGlobals + 147) = v15;
      LOBYTE(NlsMbCodePageTag) = *((_WORD *)CurrentServerSiloGlobals + 522) != 0;
      NlsOemCodePage = v8->CodePage;
      if ( *((_WORD *)CurrentServerSiloGlobals + 554) )
      {
        NlsOemLeadByteInfo = (PUSHORT *)*((_QWORD *)CurrentServerSiloGlobals + 144);
        v14 = (void *)*((_QWORD *)CurrentServerSiloGlobals + 144);
      }
      else
      {
        NlsOemLeadByteInfo = (PUSHORT *)&NlsEmptyLeadByteInfoTable;
      }
      *((_QWORD *)CurrentServerSiloGlobals + 148) = v14;
      LOBYTE(NlsMbOemCodePageTag) = *((_WORD *)CurrentServerSiloGlobals + 554) != 0;
    }
  }
  return 0LL;
}

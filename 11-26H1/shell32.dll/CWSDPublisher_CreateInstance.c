/*
 * XREFs of CWSDPublisher_CreateInstance
 * Callers:
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CWSDPublisher@@QEAAJXZ
 *     ?Release@CWSDPublisher@@UEAAKXZ
 *     WPP_SF_d
 */

__int64 __fastcall CWSDPublisher_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  HRESULT v7; // edi

  *a3 = 0LL;
  v5 = operator new(0x480uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 10) = 1;
    *v5 = &CWSDPublisher::`vftable'{for `IPublishSharedItems'};
    v5[138] = 0LL;
    v5[1] = &CWSDPublisher::`vftable'{for `IObjectProvider'};
    v5[2] = &CWSDPublisher::`vftable'{for `IResolvableObject'};
    v5[3] = &CWSDPublisher::`vftable'{for `ILocalPublishedMessages'};
    v5[4] = &CWSDPublisher::`vftable'{for `IPublishedMessageUpdater'};
    v5[139] = 0LL;
    v5[140] = 0LL;
    v5[141] = 0LL;
    v5[142] = 0LL;
    v5[143] = 0LL;
    *((_WORD *)v5 + 22) = 0;
    *((_WORD *)v5 + 279) = 0;
    *((_WORD *)v5 + 536) = 0;
    v7 = CWSDPublisher::Initialize((CWSDPublisher *)v5);
    if ( v7 >= 0 )
    {
      v7 = QISearch(v6, &`CWSDPublisher::QueryInterface'::`2'::qit, a2, a3);
    }
    CWSDPublisher::Release((CWSDPublisher *)v6);
  }
  else
  {
    v7 = -2147024882;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control[2].Logger,
        0x1Cu,
        (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
        -2147024882);
    }
  }
  return (unsigned int)v7;
}

/*
 * XREFs of ?Create@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAHH@Z @ 0x18046CD7C
 * Callers:
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x18046CDAC (-Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 *     ?Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x18046CE40 (-Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_Create(10);
  *a1 = v2;
  return v2 != 0LL;
}

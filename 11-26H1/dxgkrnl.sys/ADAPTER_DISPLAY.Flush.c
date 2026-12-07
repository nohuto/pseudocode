/*
 * XREFs of ?Flush@ADAPTER_DISPLAY@@QEAAXXZ
 * Callers:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 * Callees:
 *     ?Flush@DXGDODPRESENT@@QEAAXXZ
 */

void __fastcall ADAPTER_DISPLAY::Flush(ADAPTER_DISPLAY *this)
{
  DXGDODPRESENT *v1; // rcx

  v1 = (DXGDODPRESENT *)*((_QWORD *)this + 58);
  if ( v1 )
  {
    DXGDODPRESENT::Flush(v1);
  }
}

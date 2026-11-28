/*
 * XREFs of ?Release@?$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ @ 0x180308D30
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CComObject@VCClientExtractIconCB@@@ATL@@QEAAPEAXI@Z @ 0x180307FC8 (--_G-$CComObject@VCClientExtractIconCB@@@ATL@@QEAAPEAXI@Z.c)
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x180308D74 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z.c)
 */

__int64 __fastcall ATL::CComObject<CClientExtractIconCB>::Release(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = ATL::CComSingleThreadModel::SafeDecrementReference((int *)(a1 + 8));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_180716498);
    if ( v1 )
      ATL::CComObject<CClientExtractIconCB>::`scalar deleting destructor'(v1);
    _InterlockedDecrement(&dword_180716498);
  }
  return v2;
}

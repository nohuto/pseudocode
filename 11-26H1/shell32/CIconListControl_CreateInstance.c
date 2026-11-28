/*
 * XREFs of CIconListControl_CreateInstance @ 0x18013AB40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CIconListControl@@QEAA@XZ @ 0x18013ABC8 (--0CIconListControl@@QEAA@XZ.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18013ACA0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013AE20 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CIconListControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  HRESULT Interface; // edi
  CIconListControl *v6; // rax
  CIconListControl *v7; // rax
  CPropertyControlBase *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CIconListControl *)operator new(0x1A0uLL);
  if ( v6 )
  {
    v7 = CIconListControl::CIconListControl(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = QISearch(v7, &stru_1805EDD40, a2, a3);
      if ( Interface < 0 )
        Interface = CPropertyControlBase::QueryInterface(v8, a2, a3);
      CPropertyControlBase::Release(v8);
    }
  }
  return (unsigned int)Interface;
}

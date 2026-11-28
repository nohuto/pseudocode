/*
 * XREFs of CCalendarControl_CreateInstance @ 0x180443100
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18013ACA0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013AE20 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x180440F28 (--0CCalendarControl@@QEAA@XZ.c)
 */

__int64 __fastcall CCalendarControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CCalendarControl *v6; // rax
  CPropertyControlBase *v7; // rax
  CPropertyControlBase *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CCalendarControl *)operator new(0x180uLL);
  if ( v6 )
  {
    v7 = CCalendarControl::CCalendarControl(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CPropertyControlBase::QueryInterface(v7, a2, a3);
      CPropertyControlBase::Release(v8);
    }
  }
  return Interface;
}

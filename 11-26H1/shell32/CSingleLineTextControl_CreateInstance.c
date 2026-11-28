/*
 * XREFs of CSingleLineTextControl_CreateInstance @ 0x180439090
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18013ACA0 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013AE20 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CTextPropertyControl@@QEAA@H@Z @ 0x1804347A0 (--0CTextPropertyControl@@QEAA@H@Z.c)
 */

__int64 __fastcall CSingleLineTextControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CTextPropertyControl *v6; // rax
  CPropertyControlBase *v7; // rax
  CPropertyControlBase *v8; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CTextPropertyControl *)operator new(0x178uLL);
  if ( v6 )
  {
    v7 = CTextPropertyControl::CTextPropertyControl(v6, 0);
    v8 = v7;
    if ( v7 )
    {
      Interface = CPropertyControlBase::QueryInterface(v7, a2, a3);
      CPropertyControlBase::Release(v8);
    }
  }
  return Interface;
}

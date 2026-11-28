/*
 * XREFs of ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x1804B1064
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18027A8C4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x1804AF480 (-WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z @ 0x1804AFD7C (-_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x1804B1338 (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1804B14E8 (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteAttributes(
        struct IXmlWriter **this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        const struct tagPROPVARIANT *a4)
{
  int PropValue; // ebx
  VARTYPE vt; // cx
  unsigned int i; // eax
  const struct XMLPROP_ITEM *v10; // rdi
  struct IXmlWriterVtbl *lpVtbl; // rax
  int *Release; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-48h] BYREF

  if ( *((_DWORD *)a2 + 2) == 5 && a3 && a4->vt )
  {
    PropValue = PropsToXmlEngine::_WritePendingElement((PropsToXmlEngine *)this, (struct CXPContext *)*this);
    if ( PropValue < 0 )
      return (unsigned int)PropValue;
    PropValue = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const WCHAR *, _QWORD, const unsigned __int16 *))this[1]->lpVtbl->WriteAttributeString)(
                  this[1],
                  0LL,
                  L"name",
                  0LL,
                  a3);
    if ( PropValue < 0 )
      return (unsigned int)PropValue;
    vt = a4->vt;
    if ( a4->vt != 31 && vt != 8 )
    {
      for ( i = 0; i < 0x13; ++i )
      {
        if ( *((_WORD *)&c_pttovtt + 8 * (int)i + 4) == vt )
        {
          PropValue = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const WCHAR *, _QWORD, _QWORD))this[1]->lpVtbl->WriteAttributeString)(
                        this[1],
                        0LL,
                        L"type",
                        0LL,
                        *((_QWORD *)&c_pttovtt + 2 * (int)i));
          goto LABEL_24;
        }
      }
      return (unsigned int)-2147467259;
    }
LABEL_25:
    lpVtbl = (*this)[2].lpVtbl;
    if ( lpVtbl )
    {
      Release = (int *)lpVtbl->Release;
      if ( Release )
      {
        if ( *Release > 0 )
        {
          PropValue = PropsToXmlEngine::_WritePendingElement((PropsToXmlEngine *)this, (struct CXPContext *)*this);
          if ( PropValue >= 0 )
            return (unsigned int)CXmlElement::WriteAttributes((CXmlElement *)(*this)[2].lpVtbl, this[1]);
        }
      }
    }
    return (unsigned int)PropValue;
  }
  PropValue = 0;
  if ( *((_DWORD *)a2 + 2) != 6 )
  {
    if ( *((_DWORD *)a2 + 2) != 7 )
      goto LABEL_25;
    a2 = (const struct XMLPROP_ITEM *)*((_QWORD *)a2 + 2);
  }
  v10 = (const struct XMLPROP_ITEM *)*((_QWORD *)a2 + 4);
  if ( !v10 )
    goto LABEL_25;
  while ( PropValue >= 0 )
  {
    if ( ((*((_DWORD *)v10 + 2) - 1) & 0xFFFFFFFD) == 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      PropValue = PropsToXmlEngine::_GetPropValue((__int64 ***)this, v10, 0LL, &pvar);
      if ( PropValue >= 0 )
      {
        if ( pvar.vt )
        {
          PropValue = PropsToXmlEngine::_WritePropvarAttrib(
                        (PropsToXmlEngine *)this,
                        *((const unsigned __int16 **)v10 + 2),
                        &pvar);
          PropVariantClear(&pvar);
        }
      }
    }
    v10 = *(const struct XMLPROP_ITEM **)v10;
    if ( !v10 )
    {
LABEL_24:
      if ( PropValue < 0 )
        return (unsigned int)PropValue;
      goto LABEL_25;
    }
  }
  return (unsigned int)PropValue;
}

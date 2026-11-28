/*
 * XREFs of ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x18051ED94
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18051F09C (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z @ 0x18051DF10 (-_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x18051F210 (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18051F3EC (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x180520658 (-WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteAttributes(
        struct IXmlWriter **this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        const struct tagPROPVARIANT *a4)
{
  int v5; // ecx
  int PropValue; // ebx
  VARTYPE vt; // dx
  const enum _PROGRESS_INVOKE_SETTING *v10; // r8
  int v11; // ecx
  wchar_t *v12; // rbp
  const struct XMLPROP_ITEM *v13; // rdi
  struct IXmlWriterVtbl *lpVtbl; // rax
  int *Release; // rcx
  int v16; // eax
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF
  wchar_t *v19; // [rsp+78h] [rbp+10h]

  v5 = *((_DWORD *)a2 + 2);
  PropValue = 0;
  if ( v5 == 5 && a3 && a4->vt )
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
    if ( a4->vt == 31 || vt == 8 )
      goto LABEL_26;
    PropValue = -2147467259;
    v10 = &dword_1806B3118;
    v11 = 0;
    while ( *(_WORD *)v10 != vt )
    {
      ++v11;
      v10 += 4;
      if ( (unsigned __int64)v11 >= 0x13 )
      {
        v12 = v19;
        goto LABEL_13;
      }
    }
    PropValue = 0;
    v12 = (&off_1806B3110)[2 * v11];
LABEL_13:
    if ( PropValue >= 0 )
    {
      PropValue = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const WCHAR *, _QWORD, wchar_t *))this[1]->lpVtbl->WriteAttributeString)(
                    this[1],
                    0LL,
                    L"type",
                    0LL,
                    v12);
LABEL_26:
      if ( PropValue < 0 )
        return (unsigned int)PropValue;
      goto LABEL_27;
    }
  }
  else
  {
    if ( (unsigned int)(v5 - 6) > 1
      || (v5 != 6
        ? (v13 = *(const struct XMLPROP_ITEM **)(*((_QWORD *)a2 + 2) + 32LL))
        : (v13 = (const struct XMLPROP_ITEM *)*((_QWORD *)a2 + 4)),
          !v13) )
    {
LABEL_27:
      lpVtbl = (*this)[2].lpVtbl;
      if ( lpVtbl )
      {
        Release = (int *)lpVtbl->Release;
        if ( Release )
          v16 = *Release;
        else
          v16 = 0;
        if ( v16 > 0 )
        {
          PropValue = PropsToXmlEngine::_WritePendingElement((PropsToXmlEngine *)this, (struct CXPContext *)*this);
          if ( PropValue >= 0 )
            return (unsigned int)CXmlElement::WriteAttributes((CXmlElement *)(*this)[2].lpVtbl, this[1]);
        }
      }
      return (unsigned int)PropValue;
    }
    while ( PropValue >= 0 )
    {
      if ( ((*((_DWORD *)v13 + 2) - 1) & 0xFFFFFFFD) == 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        PropValue = PropsToXmlEngine::_GetPropValue((PropsToXmlEngine *)this, v13, 0LL, &pvar);
        if ( PropValue >= 0 )
        {
          if ( pvar.vt )
          {
            PropValue = PropsToXmlEngine::_WritePropvarAttrib(
                          (PropsToXmlEngine *)this,
                          *((const unsigned __int16 **)v13 + 2),
                          &pvar);
            PropVariantClear(&pvar);
          }
        }
      }
      v13 = *(const struct XMLPROP_ITEM **)v13;
      if ( !v13 )
        goto LABEL_26;
    }
  }
  return (unsigned int)PropValue;
}

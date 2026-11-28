/*
 * XREFs of ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18027A8C4
 * Callers:
 *     ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1804ADFF4 (-ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z @ 0x1804B1310 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804B15AC (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ??1CXPContext@@QEAA@XZ @ 0x18027AA98 (--1CXPContext@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CXPContext@@QEAA@PEAUIUnknown@@@Z @ 0x1804AB410 (--0CXPContext@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z @ 0x1804AD830 (-InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z.c)
 *     ?_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z @ 0x1804AFD7C (-_GetPropValue@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x1804B1064 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x1804B1338 (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804B1748 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z @ 0x1804B1A2C (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PropsToXmlEngine::_WriteNode(
        struct CXPContext **this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct CXmlElement *a5,
        int a6)
{
  int PropValue; // ebx
  __int64 v11; // rcx
  _DWORD *v12; // rax
  _DWORD *v13; // rax
  struct CXPContext *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  PROPVARIANT pvar; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v20[80]; // [rsp+50h] [rbp-49h] BYREF

  CXPContext::CXPContext((CXPContext *)v20, 0LL);
  PropValue = CXPContext::InitForWriting((CXPContext *)v20, *this, a2, a4, a5);
  if ( PropValue >= 0 )
  {
    *this = (struct CXPContext *)v20;
    memset(&pvar, 0, sizeof(pvar));
    PropValue = PropsToXmlEngine::_GetPropValue((PropsToXmlEngine *)this, a2, a3, &pvar);
    if ( PropValue >= 0
      && ((unsigned int)(*((_DWORD *)a2 + 2) - 6) <= 1
       || pvar.vt
       || (v11 = *((_QWORD *)*this + 2)) != 0
       && ((v12 = *(_DWORD **)(v11 + 16)) != 0LL && *v12 || (v13 = *(_DWORD **)(v11 + 24)) != 0LL && *v13)) )
    {
      *((_QWORD *)*this + 3) = a2;
      PropValue = PropsToXmlEngine::_WriteAttributes((PropsToXmlEngine *)this, a2, a3, &pvar);
      if ( PropValue >= 0 )
      {
        if ( !pvar.vt
          || (PropValue = PropsToXmlEngine::_WritePendingElement((PropsToXmlEngine *)this, *this), PropValue >= 0)
          && (PropValue = PropsToXmlEngine::_s_PropVarToStringPropVar(&pvar), PropValue >= 0)
          && ((v14 = this[1], v15 = *(_QWORD *)v14, !a6)
            ? (v16 = (*(__int64 (__fastcall **)(struct CXPContext *, LARGE_INTEGER))(v15 + 224))(v14, pvar.hVal))
            : (v16 = (*(__int64 (__fastcall **)(struct CXPContext *, LARGE_INTEGER))(v15 + 64))(v14, pvar.hVal)),
              PropValue = v16,
              v16 >= 0) )
        {
          PropValue = PropsToXmlEngine::_WriteSubNodes((PropsToXmlEngine *)this, a2);
          if ( PropValue >= 0 && !*((_QWORD *)*this + 3) )
          {
            v17 = *((_QWORD *)*this + 1);
            if ( !v17 || *(_DWORD *)(v17 + 8) == 6 && *(_BYTE *)(v17 + 56) )
              PropValue = (*(__int64 (__fastcall **)(struct CXPContext *))(*(_QWORD *)this[1] + 120LL))(this[1]);
          }
        }
      }
      PropVariantClear(&pvar);
    }
    *this = *(struct CXPContext **)*this;
  }
  CXPContext::~CXPContext((CXPContext *)v20);
  return (unsigned int)PropValue;
}

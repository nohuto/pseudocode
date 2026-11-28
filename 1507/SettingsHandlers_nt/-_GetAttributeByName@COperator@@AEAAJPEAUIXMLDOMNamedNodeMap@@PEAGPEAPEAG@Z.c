/*
 * XREFs of ?_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z @ 0x18021C4A8
 * Callers:
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x18021DA0C (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     WPP_SF_S @ 0x180068A4C (WPP_SF_S_ea_180068A4C.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperator::_GetAttributeByName(
        COperator *this,
        struct IXMLDOMNamedNodeMap *a2,
        unsigned __int16 *a3,
        BSTR *a4)
{
  int v7; // eax
  unsigned int v8; // esi
  PVOID *v9; // rcx
  USHORT v10; // dx
  VARIANTARG pvarg; // [rsp+28h] [rbp-40h] BYREF
  COperator *v13; // [rsp+70h] [rbp+8h] BYREF

  v13 = this;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x57u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
  }
  v13 = 0LL;
  VariantInit(&pvarg);
  v7 = ((__int64 (__fastcall *)(struct IXMLDOMNamedNodeMap *, unsigned __int16 *, COperator **))a2->getNamedItem)(
         a2,
         a3,
         &v13);
  v8 = v7;
  if ( v7 >= 0 && v13 )
  {
    v7 = (*(__int64 (__fastcall **)(COperator *, VARIANTARG *))(*(_QWORD *)v13 + 64LL))(v13, &pvarg);
    v8 = v7;
    if ( v7 >= 0 )
    {
      if ( v7 == 1 )
      {
        v9 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x59u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, a3);
          v9 = (PVOID *)WPP_GLOBAL_Control;
        }
        v8 = 0;
        goto LABEL_25;
      }
      *a4 = SysAllocString(pvarg.bstrVal);
      goto LABEL_24;
    }
    v9 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_29;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      goto LABEL_25;
    v10 = 88;
LABEL_23:
    WPP_SF_D((TRACEHANDLE)v9[2], v10, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v7);
LABEL_24:
    v9 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_25;
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_29;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    v10 = 90;
    goto LABEL_23;
  }
LABEL_25:
  if ( v9 != &WPP_GLOBAL_Control && *((_BYTE *)v9 + 25) >= 5u && (*((_DWORD *)v9 + 7) & 0x20000) != 0 )
    WPP_SF_((TRACEHANDLE)v9[2], 0x5Bu, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
LABEL_29:
  VariantClear(&pvarg);
  if ( v13 )
    (*(void (__fastcall **)(COperator *))(*(_QWORD *)v13 + 16LL))(v13);
  return v8;
}

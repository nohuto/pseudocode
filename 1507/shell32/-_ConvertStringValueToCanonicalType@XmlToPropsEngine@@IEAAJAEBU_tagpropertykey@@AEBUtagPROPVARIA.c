/*
 * XREFs of ?_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU3@@Z @ 0x18051DA80
 * Callers:
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051E83C (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_ConvertStringValueToCanonicalType(
        XmlToPropsEngine *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT v6; // esi
  BYTE *pData; // xmm1_8
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  PROPVARIANT pvarDest; // [rsp+28h] [rbp-18h] BYREF
  XmlToPropsEngine *v11; // [rsp+60h] [rbp+20h] BYREF

  v11 = this;
  *(_OWORD *)&a4->vt = 0uLL;
  a4->bstrblobVal.pData = 0LL;
  if ( PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
  {
    return 1;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(void *, XmlToPropsEngine **))(*(_QWORD *)ppv + 40LL))(ppv, &v11);
    if ( v6 >= 0 )
    {
      if ( (_WORD)v11 == 31 || (_WORD)v11 == 8 )
      {
        v6 = 1;
      }
      else
      {
        v6 = PropVariantCopy(&pvarDest, a3);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)ppv + 168LL))(ppv, &pvarDest);
          if ( v6 >= 0 )
          {
            pData = pvarDest.bstrblobVal.pData;
            *(_OWORD *)&a4->vt = *(_OWORD *)&pvarDest.vt;
            *(_QWORD *)&pvarDest.vt = 0LL;
            a4->bstrblobVal.pData = pData;
            *(_OWORD *)&pvarDest.decVal.Lo32 = 0uLL;
          }
          PropVariantClear(&pvarDest);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}

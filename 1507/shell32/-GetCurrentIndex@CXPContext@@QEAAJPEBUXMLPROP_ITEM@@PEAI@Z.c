/*
 * XREFs of ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18051CFF4
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x18051E5C4 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051F6C8 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180065410 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 */

__int64 __fastcall CXPContext::GetCurrentIndex(CXPContext *this, const struct XMLPROP_ITEM *a2, unsigned __int8 *a3)
{
  unsigned int v3; // ebx
  CByteHashTable *v5; // rcx
  unsigned int Value; // eax
  int *v8; // [rsp+20h] [rbp-28h]
  const struct XMLPROP_ITEM *v9; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  *(_DWORD *)a3 = 0;
  v5 = (CByteHashTable *)*((_QWORD *)this + 8);
  if ( v5 )
  {
    v9 = a2;
    Value = CByteHashTable::_GetValue(v5, (const unsigned __int8 *)&v9, 8u, 0LL, v8, a3, 4u);
    if ( Value == -2147319765 )
    {
      *(_DWORD *)a3 = -1;
      return 0;
    }
    return Value;
  }
  else
  {
    *(_DWORD *)a3 = -1;
  }
  return v3;
}

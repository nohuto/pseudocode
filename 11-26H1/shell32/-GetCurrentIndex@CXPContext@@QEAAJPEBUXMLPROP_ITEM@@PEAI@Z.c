/*
 * XREFs of ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1804AC2F8
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1804B0368 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804B1748 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18012A614 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CXPContext::GetCurrentIndex(
        CXPContext *this,
        const struct XMLPROP_ITEM *a2,
        unsigned __int8 *a3,
        unsigned __int8 **a4)
{
  CByteHashTable *v5; // rcx
  __int64 result; // rax
  int *v7; // [rsp+20h] [rbp-38h]
  unsigned __int8 v8[8]; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)a3 = 0;
  v5 = (CByteHashTable *)*((_QWORD *)this + 8);
  if ( v5 )
  {
    *(_QWORD *)v8 = a2;
    result = CByteHashTable::_GetValue(v5, v8, 8u, a4, v7, a3, 4u);
    if ( (_DWORD)result != -2147319765 )
      return result;
    *(_DWORD *)a3 = -1;
  }
  else
  {
    *(_DWORD *)a3 = -1;
  }
  return 0LL;
}

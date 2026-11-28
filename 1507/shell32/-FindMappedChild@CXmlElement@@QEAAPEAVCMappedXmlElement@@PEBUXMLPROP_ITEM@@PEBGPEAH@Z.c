/*
 * XREFs of ?FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z @ 0x18051FF04
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051F6C8 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

const WCHAR **__fastcall CXmlElement::FindMappedChild(
        CXmlElement *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  const WCHAR **v4; // rbp
  int i; // edi
  _DWORD *v8; // rax
  const WCHAR **Ptr; // rsi
  const WCHAR *v10; // rdx

  v4 = 0LL;
  for ( i = 0; ; ++i )
  {
    v8 = (_DWORD *)*((_QWORD *)this + 3);
    if ( v8 )
      LODWORD(v8) = *v8;
    if ( i >= (int)v8 )
      break;
    Ptr = (const WCHAR **)g_pfn_DPA_GetPtr(*((HDPA *)this + 3), i);
    if ( (*((unsigned int (__fastcall **)(const WCHAR **))*Ptr + 1))(Ptr) == 5 )
    {
      v4 = Ptr;
      if ( Ptr[4] )
      {
        if ( Ptr[4] == a2 )
        {
          v10 = Ptr[5];
          if ( !v10 || !StrCmpIW(0LL, v10) )
            return v4;
        }
      }
      v4 = 0LL;
    }
  }
  return v4;
}

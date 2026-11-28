/*
 * XREFs of ?_IsNothingToWrite@PropsToXmlEngine@@IEBAHPEBUXMLPROP_ITEM@@AEBUtagPROPVARIANT@@@Z @ 0x18051E18C
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18051F09C (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PropsToXmlEngine::_IsNothingToWrite(
        PropsToXmlEngine *this,
        const struct XMLPROP_ITEM *a2,
        const struct tagPROPVARIANT *a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rcx
  _DWORD *v5; // rax
  _DWORD *v7; // rax

  v3 = 0;
  if ( (unsigned int)(*((_DWORD *)a2 + 2) - 6) > 1 && !a3->vt )
  {
    v4 = *(_QWORD *)(*(_QWORD *)this + 16LL);
    if ( !v4 )
      return 1;
    v5 = *(_DWORD **)(v4 + 16);
    if ( !(v5 ? *v5 : 0) )
    {
      v7 = *(_DWORD **)(v4 + 24);
      if ( !(v7 ? *v7 : 0) )
        return 1;
    }
  }
  return v3;
}

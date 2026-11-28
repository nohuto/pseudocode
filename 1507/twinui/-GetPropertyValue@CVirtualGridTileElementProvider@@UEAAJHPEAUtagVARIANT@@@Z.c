/*
 * XREFs of ?GetPropertyValue@CVirtualGridTileElementProvider@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180305D20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180305F50 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

int __fastcall CVirtualGridTileElementProvider::GetPropertyValue(
        CVirtualGridTileElementProvider *this,
        unsigned int a2,
        struct tagVARIANT *a3)
{
  int result; // eax
  __int64 v4; // r14

  if ( !a3 )
    return -2147467261;
  v4 = *((_QWORD *)this + 37);
  result = -2147467259;
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct tagVARIANT *))(*(_QWORD *)v4 + 40LL))(
             *((_QWORD *)this + 37),
             a2,
             a3);
  if ( a2 == 30011 )
    return InitVariantFromString(*((const unsigned __int16 **)this + 38), a3);
  if ( a2 == 30022 )
  {
    a3->vt = 11;
    a3->iVal = -1;
    return 0;
  }
  return result;
}

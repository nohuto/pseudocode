/*
 * XREFs of ??ACRGTypeSizes@@QEAAGH@Z @ 0x18032DD50
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x18032E440 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?IsVarTypeValid@@YAHG@Z @ 0x18044D664 (-IsVarTypeValid@@YAHG@Z.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall CRGTypeSizes::operator[](__int64 a1, __int16 a2)
{
  __int64 v2; // rdx
  __int16 result; // ax

  v2 = a2 & 0xFFF;
  if ( (unsigned int)v2 <= 0x1F )
    return *((_WORD *)&CRGTypeSizes::m_ucTypeSizesA + v2);
  if ( (unsigned int)(v2 - 64) <= 9 )
    return *(_WORD *)&GUID_46187751_37c4_4bd0_be08_7f954c2fd0d0.Data4[2 * v2];
  result = 32;
  if ( (_DWORD)v2 == 4095 )
    return 4112;
  return result;
}

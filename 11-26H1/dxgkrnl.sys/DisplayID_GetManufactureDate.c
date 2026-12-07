/*
 * XREFs of ?DisplayID_GetManufactureDate@@YAJPEBUDisplayIDObj@@PEAEPEAG@Z
 * Callers:
 *     ?GetManufactureDate@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAEAEAG@Z
 * Callees:
 *     ?DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK@@YAJPEBUDisplayIDObj@@AEAPEBU_DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK@@@Z
 *     ?IsValidBlock@DisplayID_ProductId_Parser@@QEBA_NXZ
 */

__int64 __fastcall DisplayID_GetManufactureDate(
        const struct DisplayIDObj *a1,
        unsigned __int8 *a2,
        unsigned __int16 *a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  _WORD *v6; // r11
  struct _DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 || !a3 )
  {
    return 3221225485LL;
  }
  v7 = 0LL;
  result = DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK(a1, &v7);
  if ( (int)result >= 0 )
  {
    if ( DisplayID_ProductId_Parser::IsValidBlock((DisplayID_ProductId_Parser *)&v7) )
    {
      *a2 = *(_BYTE *)(v5 + 12);
      *v6 = *(unsigned __int8 *)(v5 + 13) + 2000;
      return 0LL;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}

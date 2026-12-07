/*
 * XREFs of ?DisplayID_GetSerialNumber@@YAJPEBUDisplayIDObj@@PEAG@Z
 * Callers:
 *     ?AppendSerialNumber@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ?DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK@@YAJPEBUDisplayIDObj@@AEAPEBU_DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK@@@Z
 *     ?IsValidBlock@DisplayID_ProductId_Parser@@QEBA_NXZ
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

__int64 __fastcall DisplayID_GetSerialNumber(const struct DisplayIDObj *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int16 *v4; // r11
  struct _DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 3221225485LL;
  }
  v5 = 0LL;
  result = DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK(a1, &v5);
  if ( (int)result >= 0 )
  {
    if ( DisplayID_ProductId_Parser::IsValidBlock((DisplayID_ProductId_Parser *)&v5) )
    {
      return RtlStringCchPrintfW(
               v4,
               9uLL,
               L"%08x",
               *(unsigned __int8 *)(v3 + 8) | ((*(unsigned __int8 *)(v3 + 9) | (*(unsigned __int16 *)(v3 + 10) << 8)) << 8));
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}

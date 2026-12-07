/*
 * XREFs of ?DisplayID_GetUserFriendlyName@@YAJPEBUDisplayIDObj@@PEAGEPEAE@Z
 * Callers:
 *     ?AppendFriendlyName@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 *     ?DisplayID_GetUserFriendlyNameWithTrim@@YAJPEBUDisplayIDObj@@PEAGEPEAE@Z
 * Callees:
 *     ?DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK@@YAJPEBUDisplayIDObj@@AEAPEBU_DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK@@@Z
 *     ?IsValidBlock@DisplayID_ProductId_Parser@@QEBA_NXZ
 */

__int64 __fastcall DisplayID_GetUserFriendlyName(
        const struct DisplayIDObj *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned int v8; // ecx
  unsigned __int8 v9; // bl
  unsigned int v10; // ebp
  __int64 v11; // rsi
  PUCHAR SourceCharacter; // [rsp+20h] [rbp-28h] BYREF
  const struct _DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK *v13; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || !a4 )
  {
    return 3221225485LL;
  }
  *a4 = 0;
  v13 = 0LL;
  result = DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK(a1, &v13);
  if ( (int)result >= 0 )
  {
    if ( DisplayID_ProductId_Parser::IsValidBlock((DisplayID_ProductId_Parser *)&v13) )
    {
      v8 = *(unsigned __int8 *)(v7 + 14);
      if ( (_BYTE)v8 )
      {
        v9 = 13;
        SourceCharacter = (PUCHAR)(v7 + 15);
        if ( (unsigned __int8)v8 <= 0xDu )
        {
          v10 = v8;
          v9 = v8;
        }
        else
        {
          v10 = 13;
        }
        v11 = 0LL;
        do
        {
          a2[v11] = RtlAnsiCharToUnicodeChar(&SourceCharacter);
          v11 = (unsigned int)(v11 + 1);
        }
        while ( (unsigned int)v11 < v10 );
      }
      else
      {
        v9 = 0;
        SourceCharacter = 0LL;
      }
      result = 0LL;
      *a4 = v9;
      a2[v9] = 0;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}

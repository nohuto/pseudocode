/*
 * XREFs of ?DisplayID_IsValidVersion2@@YA?AW4DISPLAYID_VALIDATION_RESULT@@PEBUDisplayIDObj@@@Z
 * Callers:
 *     ?GetParseResult@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AW4MonitorDescriptorParseResult@2@XZ
 * Callees:
 *     ?DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK@@YAJPEBUDisplayIDObj@@AEAPEBU_DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK@@@Z
 *     ?DisplayID_GetBlock@@YAJAEBUDisplayIDObj@@W4_DISPLAYID_DATA_BLOCK_TYPE@@AEAPEBU_DISPLAYID_BLOCK_HEADER@@@Z
 */

__int64 __fastcall DisplayID_IsValidVersion2(__int64 a1)
{
  __int64 result; // rax
  int Block; // eax
  unsigned int v4; // ecx
  struct _DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || !*(_DWORD *)(a1 + 20) || !*(_BYTE *)(a1 + 16) )
  {
    return 1LL;
  }
  result = 2LL;
  if ( **(_BYTE **)a1 >> 4 == 2 )
  {
    if ( (int)DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK((const struct DisplayIDObj *)a1, &v5) >= 0 )
    {
      v5 = 0LL;
      if ( (int)DisplayID_GetBlock((__int64 *)a1, 34, (unsigned __int8 **)&v5) >= 0 )
      {
        Block = DisplayID_GetBlock((__int64 *)a1, 33, (unsigned __int8 **)&v5);
        v4 = 0;
        if ( Block < 0 )
        {
          return 5;
        }
        return v4;
      }
      else
      {
        return 4LL;
      }
    }
    else
    {
      return 3LL;
    }
  }
  return result;
}

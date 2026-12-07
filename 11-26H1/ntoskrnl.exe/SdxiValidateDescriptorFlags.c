/*
 * XREFs of SdxiValidateDescriptorFlags
 * Callers:
 *     AccelpSdxiInternalOperationHandler
 * Callees:
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall SdxiValidateDescriptorFlags(int a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  bool v13; // zf
  int v14; // eax
  char v15; // al
  char v16; // al
  char v17; // al

  if ( a1 && (v5 = a1 - 1) != 0 && (v6 = v5 - 1) != 0 && (v7 = v6 - 1) != 0 && (v8 = v7 - 1) != 0 && (v9 = v8 - 1) != 0 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          return (unsigned int)-1073741637;
        }
        return 0;
      }
    }
    return (a3 & 2) != 0 ? 0xC00000BB : 0;
  }
  else
  {
    if ( (unsigned int)Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline() )
    {
      v13 = (a3 & 0xFFFFFFFFFFFFFF80uLL) == 0;
    }
    else
    {
      v13 = (a3 & 0xFFFFFFFFFFFFFFC0uLL) == 0;
    }
    if ( v13 )
    {
      if ( (a3 & 2) == 0 )
      {
        return 0;
      }
      v14 = *(_DWORD *)a2 & 0x7FF0000;
      if ( v14 == 0x10000 )
      {
        v17 = *(_BYTE *)(a2 + 1);
        if ( v17 == 1 )
        {
          return (unsigned int)-1073741637;
        }
        if ( v17 != 3 && v17 != 4 )
        {
          return 0;
        }
        v16 = *(_BYTE *)(a2 + 8) & 0xF | 0x10;
      }
      else
      {
        if ( v14 != 393216 )
        {
          return (unsigned int)-1073741637;
        }
        v15 = *(_BYTE *)(a2 + 1);
        if ( v15 == 2 )
        {
          return (unsigned int)-1073741637;
        }
        if ( v15 != 1 )
        {
          return 0;
        }
        v16 = *(_BYTE *)(a2 + 8) & 0xF0 | 1;
      }
      *(_BYTE *)(a2 + 8) = v16;
      return 0;
    }
    return (unsigned int)-1073741811;
  }
}

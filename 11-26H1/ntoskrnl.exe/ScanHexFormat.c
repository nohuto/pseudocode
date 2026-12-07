/*
 * XREFs of ScanHexFormat
 * Callers:
 *     _CmGetDeviceInterfaceClassGuid
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmGetDeviceInterfaceSubkeyPath
 *     _CmValidateDeviceInterfaceName
 *     PiDmCacheDataDecode
 *     PnpIsValidGuidString
 *     RtlGUIDFromString
 * Callees:
 *     <none>
 */

__int64 ScanHexFormat(_WORD *a1, int a2, __int16 *a3, ...)
{
  va_list v5; // rdi
  unsigned int i; // esi
  __int16 v7; // ax
  int v8; // ebx
  int v9; // edx
  int v10; // eax
  int v11; // ecx
  int v12; // r8d
  int v13; // ecx
  int v14; // ecx
  _DWORD *v15; // rax
  unsigned __int16 *v17; // [rsp+60h] [rbp+18h]
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy(v5, va);
  for ( i = 0; ; ++i )
  {
LABEL_2:
    v7 = *a3;
    if ( !*a3 )
    {
      if ( a2 && *a1 )
      {
        return (unsigned int)-1;
      }
      return i;
    }
    if ( v7 != 37 )
    {
      break;
    }
    if ( *++a3 == 37 )
    {
      v7 = 37;
      break;
    }
    v8 = 0;
    v9 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v10 = (unsigned __int16)*a3;
        if ( (unsigned __int16)(v10 - 48) <= 9u )
        {
          v9 = v10 + 2 * (5 * v9 - 24);
          goto LABEL_8;
        }
        if ( v10 != 108 )
        {
          break;
        }
        ++a3;
        ++v8;
      }
      if ( (((_WORD)v10 - 88) & 0xFFDF) == 0 )
      {
        break;
      }
LABEL_8:
      ++a3;
    }
    v17 = (unsigned __int16 *)(a3 + 1);
    v11 = 0;
    while ( v9 )
    {
      if ( !a2 )
      {
        return 0xFFFFFFFFLL;
      }
      v12 = (unsigned __int16)*a1;
      v13 = 16 * v11;
      if ( (unsigned __int16)(v12 - 48) <= 9u )
      {
        v14 = v13 - 48;
        goto LABEL_16;
      }
      if ( (unsigned __int16)(v12 - 97) > 5u )
      {
        if ( (unsigned __int16)(v12 - 65) > 5u )
        {
          return 0xFFFFFFFFLL;
        }
        v14 = v13 - 55;
LABEL_16:
        v11 = v12 + v14;
        --v9;
        ++a1;
        --a2;
      }
      else
      {
        --v9;
        v11 = v12 + v13 - 87;
        ++a1;
        --a2;
      }
    }
    v15 = *(_DWORD **)v5;
    v5 += 8;
    if ( v8 )
    {
      *v15 = v11;
    }
    else
    {
      *(_WORD *)v15 = v11;
    }
    a3 = (__int16 *)v17;
  }
  if ( a2 && *a1 == v7 )
  {
    ++a1;
    --a2;
    ++a3;
    goto LABEL_2;
  }
  return 0xFFFFFFFFLL;
}

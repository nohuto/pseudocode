/*
 * XREFs of _PnpValidatePropertyData
 * Callers:
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyWorker
 *     _PnpSetObjectPropertyWorker
 *     PiCMHandleIoctl
 *     PiDqIrpPropertySet
 *     PiDqPnPGetObjectProperty
 *     PiDqQueryValidateQueryData
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiSwValidatePropertyArray
 *     PnpGetObjectProperty
 *     ValidFilterExpression
 * Callees:
 *     _GetBaseTypeSize
 *     _IsFixedSizeType
 *     RtlLengthSecurityDescriptor
 *     RtlValidRelativeSecurityDescriptor
 */

__int64 __fastcall PnpValidatePropertyData(__int64 *SecurityDescriptor, ULONG SecurityDescriptorLength, int a3)
{
  unsigned __int64 v3; // rsi
  unsigned int v5; // r8d
  int BaseTypeSize; // eax
  unsigned int v7; // r8d
  int v8; // r9d
  int v9; // r11d
  int v10; // eax
  int v11; // r10d
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  bool v17; // zf
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned __int64 v21; // r8
  bool v22; // zf
  unsigned int i; // edx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r8
  unsigned int v26; // r10d
  unsigned __int64 v27; // rcx
  __int64 *v28; // r9
  __int64 v29; // rcx
  unsigned int v30; // ecx
  unsigned int v31; // esi
  unsigned int v32; // ecx

  v3 = SecurityDescriptorLength;
  if ( (a3 & 0xFFFF0000) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v5 = a3 & 0xFFF;
  if ( v5 > 0x19 )
  {
    return (unsigned int)-1073741811;
  }
  BaseTypeSize = GetBaseTypeSize(v5);
  v9 = 0x2000;
  if ( BaseTypeSize )
  {
    v10 = v8 & 0xF000;
    if ( v10 == 4096 )
    {
      if ( v7 < 2 || !IsFixedSizeType(v8) || (unsigned int)v3 < v26 )
      {
        return (unsigned int)-1073741811;
      }
      v17 = (unsigned int)v3 % v26 == 0;
    }
    else if ( v10 == 0x2000 )
    {
      if ( v7 == 18 )
      {
        goto LABEL_8;
      }
      v17 = v7 == 20;
    }
    else
    {
      if ( (v8 & 0xF000) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      if ( !IsFixedSizeType(v8) )
      {
        goto LABEL_8;
      }
      v17 = (_DWORD)v3 == v11;
    }
    if ( !v17 )
    {
      return (unsigned int)-1073741811;
    }
  }
LABEL_8:
  v12 = 0;
  if ( !v7 || (v13 = v7 - 1) == 0 )
  {
    v32 = 0;
    if ( (_DWORD)v3 )
    {
      return (unsigned int)-1073741811;
    }
    return v32;
  }
  v14 = v13 - 15;
  if ( !v14 )
  {
    if ( !SecurityDescriptor )
    {
      return (unsigned int)-1073741811;
    }
    v30 = 0;
    v31 = (unsigned int)v3 >> 3;
    while ( v30 < v31 )
    {
      if ( SecurityDescriptor[v30] < 0 )
      {
        return (unsigned int)-1073741811;
      }
      ++v30;
    }
    return v12;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    v18 = v15 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
      {
        if ( !SecurityDescriptor || !RtlValidRelativeSecurityDescriptor(SecurityDescriptor, v3, 0) )
        {
          return (unsigned int)-1073741811;
        }
        v22 = RtlLengthSecurityDescriptor(SecurityDescriptor) == (_DWORD)v3;
LABEL_38:
        if ( v22 )
        {
          return v12;
        }
        return (unsigned int)-1073741811;
      }
      v20 = v19 - 1;
      if ( v20 && v20 != 5 )
      {
        return v12;
      }
    }
    if ( SecurityDescriptor && (unsigned int)v3 >= 2 )
    {
      if ( (v8 & v9) != 0 )
      {
        v21 = 0LL;
        while ( v21 + 2 <= v3 )
        {
          if ( !*(_WORD *)SecurityDescriptor )
          {
            v22 = v21 + 2 == v3;
            goto LABEL_38;
          }
          v27 = (v3 - v21) >> 1;
          if ( v27 > 0x7FFFFFFF )
          {
            return (unsigned int)-1073741811;
          }
          v28 = SecurityDescriptor;
          if ( v3 - v21 >= 2 )
          {
            do
            {
              if ( !*(_WORD *)v28 )
              {
                break;
              }
              v28 = (__int64 *)((char *)v28 + 2);
              --v27;
            }
            while ( v27 );
          }
          if ( !v27 )
          {
            return (unsigned int)-1073741811;
          }
          v29 = 2 * ((((v3 - v21) >> 1) - v27) & -(__int64)(v27 != 0));
          if ( (unsigned __int64)(v29 + 2) > 0xFFFE )
          {
            return (unsigned int)-1073741811;
          }
          v21 += v29 + 2;
          if ( v21 > v3 )
          {
            return (unsigned int)-1073741811;
          }
          SecurityDescriptor = (__int64 *)((char *)SecurityDescriptor + 2 * ((unsigned __int64)(v29 + 2) >> 1));
        }
        return (unsigned int)-1073741811;
      }
      v24 = v3 >> 1;
      do
      {
        if ( !*(_WORD *)SecurityDescriptor )
        {
          break;
        }
        SecurityDescriptor = (__int64 *)((char *)SecurityDescriptor + 2);
        --v24;
      }
      while ( v24 );
      if ( v24 )
      {
        v25 = 2 * (((v3 >> 1) - v24) & -(__int64)(v24 != 0)) + 2;
        if ( v25 <= 0xFFFE )
        {
          v22 = v25 == v3;
          goto LABEL_38;
        }
      }
    }
    return (unsigned int)-1073741811;
  }
  if ( !SecurityDescriptor )
  {
    return (unsigned int)-1073741811;
  }
  for ( i = 0; i < (unsigned int)v3; ++i )
  {
    if ( *((_BYTE *)SecurityDescriptor + i) != 0xFF && *((_BYTE *)SecurityDescriptor + i) != 0 )
    {
      return (unsigned int)-1073741811;
    }
  }
  return v12;
}

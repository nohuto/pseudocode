/*
 * XREFs of SeValidSecurityDescriptor
 * Callers:
 *     EtwpGetGuidSecurityDescriptor
 *     PiSwValidateCreateData
 *     RtlNormalizeSecurityDescriptor
 *     SepReadAndPopulateCapes
 *     WmipSDRegistryQueryRoutine
 * Callees:
 *     Feature_1875900730__private_IsEnabledDeviceUsageNoInline
 *     RtlValidAcl
 */

BOOLEAN __stdcall SeValidSecurityDescriptor(ULONG Length, PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  __int64 v4; // rcx
  __int64 v5; // r15
  int v7; // eax
  __int64 v8; // rcx
  char *v9; // r14
  int v10; // eax
  __int64 v11; // rcx
  char *v12; // rbp
  __int64 v13; // rcx
  char *v14; // rsi
  unsigned int v15; // ecx
  ULONG v16; // edx

  if ( Length < 0x14 )
  {
    return 0;
  }
  if ( *(_BYTE *)SecurityDescriptor != 1 )
  {
    return 0;
  }
  if ( *((__int16 *)SecurityDescriptor + 1) >= 0 )
  {
    return 0;
  }
  v4 = *((unsigned int *)SecurityDescriptor + 1);
  if ( !(_DWORD)v4 )
  {
    return 0;
  }
  v5 = (unsigned int)v4;
  if ( ((v4 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v4 )
  {
    return 0;
  }
  if ( (unsigned int)v4 > Length )
  {
    return 0;
  }
  if ( Length - (unsigned int)v4 < 0xC )
  {
    return 0;
  }
  if ( *((_BYTE *)SecurityDescriptor + v4) != 1 )
  {
    return 0;
  }
  v7 = *((unsigned __int8 *)SecurityDescriptor + v4 + 1);
  if ( (unsigned __int8)v7 > 0xFu )
  {
    return 0;
  }
  if ( Length - (unsigned int)v4 < 4 * v7 + 8 )
  {
    return 0;
  }
  v8 = *((unsigned int *)SecurityDescriptor + 2);
  v9 = 0LL;
  if ( (_DWORD)v8 )
  {
    if ( ((v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v8 )
    {
      return 0;
    }
    if ( (unsigned int)v8 > Length )
    {
      return 0;
    }
    if ( Length - (unsigned int)v8 < 0xC )
    {
      return 0;
    }
    v9 = (char *)SecurityDescriptor + v8;
    if ( *((_BYTE *)SecurityDescriptor + v8) != 1 )
    {
      return 0;
    }
    v10 = (unsigned __int8)v9[1];
    if ( (unsigned __int8)v10 > 0xFu || Length - (unsigned int)v8 < 4 * v10 + 8 )
    {
      return 0;
    }
  }
  v11 = *((unsigned int *)SecurityDescriptor + 4);
  v12 = 0LL;
  if ( (_DWORD)v11 )
  {
    if ( ((v11 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v11 )
    {
      return 0;
    }
    if ( (unsigned int)v11 > Length )
    {
      return 0;
    }
    if ( Length - (unsigned int)v11 < 8 )
    {
      return 0;
    }
    v12 = (char *)SecurityDescriptor + v11;
    if ( Length - (unsigned int)v11 < *(unsigned __int16 *)((char *)SecurityDescriptor + v11 + 2)
      || !RtlValidAcl((PACL)((char *)SecurityDescriptor + v11)) )
    {
      return 0;
    }
  }
  v13 = *((unsigned int *)SecurityDescriptor + 3);
  v14 = 0LL;
  if ( (_DWORD)v13 )
  {
    if ( ((v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v13 )
    {
      return 0;
    }
    if ( (unsigned int)v13 > Length )
    {
      return 0;
    }
    if ( Length - (unsigned int)v13 < 8 )
    {
      return 0;
    }
    v14 = (char *)SecurityDescriptor + v13;
    if ( Length - (unsigned int)v13 < *(unsigned __int16 *)((char *)SecurityDescriptor + v13 + 2)
      || !RtlValidAcl((PACL)((char *)SecurityDescriptor + v13)) )
    {
      return 0;
    }
  }
  if ( (unsigned int)Feature_1875900730__private_IsEnabledDeviceUsageNoInline() )
  {
    v15 = (4 * *((unsigned __int8 *)SecurityDescriptor + v5 + 1) + 11) & 0xFFFFFFFC;
    if ( v9 )
    {
      v16 = v15 + ((4 * (unsigned __int8)v9[1] + 11) & 0xFFFFFFFC) + 20;
      if ( v16 < v15 + 20 )
      {
        return 0;
      }
    }
    else
    {
      v16 = v15 + 20;
    }
    if ( v12 )
    {
      if ( v16 + ((*((unsigned __int16 *)v12 + 1) + 3) & 0xFFFFFFFC) < v16 )
      {
        return 0;
      }
      v16 += (*((unsigned __int16 *)v12 + 1) + 3) & 0xFFFFFFFC;
    }
    if ( v14 )
    {
      if ( v16 + ((*((unsigned __int16 *)v14 + 1) + 3) & 0xFFFFFFFC) < v16 )
      {
        return 0;
      }
      v16 += (*((unsigned __int16 *)v14 + 1) + 3) & 0xFFFFFFFC;
    }
    return v16 <= Length;
  }
  return 1;
}

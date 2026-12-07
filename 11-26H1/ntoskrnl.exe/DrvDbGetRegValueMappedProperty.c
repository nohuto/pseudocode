/*
 * XREFs of DrvDbGetRegValueMappedProperty
 * Callers:
 *     DrvDbGetDeviceIdMappedProperty
 *     DrvDbGetDriverDatabaseMappedProperty
 *     DrvDbGetDriverFileMappedProperty
 *     DrvDbGetDriverInfFileMappedProperty
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageSignerName
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeStringEx
 *     ZwQueryValueKey
 */

__int64 __fastcall DrvDbGetRegValueMappedProperty(
        __int64 a1,
        void *a2,
        __int64 a3,
        _DWORD *a4,
        int *a5,
        unsigned int a6,
        _DWORD *a7)
{
  _DWORD *v7; // r15
  int v8; // r14d
  int v9; // eax
  __int64 v10; // rbp
  unsigned int v11; // edi
  int *v12; // r13
  const WCHAR *v13; // rdx
  unsigned int inited; // ebx
  void *v15; // r15
  char *p_KeyValueInformation; // rbp
  ULONG Length; // ebx
  NTSTATUS v18; // eax
  unsigned int v19; // eax
  int v21; // eax
  PVOID Pool2; // rax
  int v23; // [rsp+30h] [rbp-118h] BYREF
  int v24; // [rsp+34h] [rbp-114h]
  ULONG ResultLength; // [rsp+38h] [rbp-110h] BYREF
  __int64 v26; // [rsp+40h] [rbp-108h]
  __int64 v27; // [rsp+48h] [rbp-100h]
  HANDLE KeyHandle; // [rsp+50h] [rbp-F8h]
  _DWORD *v29; // [rsp+58h] [rbp-F0h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-E8h] BYREF
  char KeyValueInformation; // [rsp+70h] [rbp-D8h] BYREF

  v7 = a7;
  v8 = 0;
  v9 = *(_DWORD *)(a3 + 8);
  v10 = a3;
  v29 = a4;
  v26 = a3;
  KeyHandle = a2;
  v27 = (__int64)a7;
  v24 = 0;
  v23 = 0;
  if ( v9 == 5 || v9 == 17 )
  {
    v12 = &v23;
    v11 = 4;
  }
  else
  {
    v11 = a6;
    v12 = a5;
  }
  v13 = *(const WCHAR **)(a3 + 16);
  ResultLength = 0;
  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, v13);
  if ( (inited & 0x80000000) == 0 )
  {
    if ( v12 && v11 > 0x80 )
    {
      Length = v11 + 12;
      if ( v11 >= 0xFFFFFFF4 )
      {
        return (unsigned int)-1073741675;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'LGER');
      v15 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      p_KeyValueInformation = (char *)Pool2;
    }
    else
    {
      v15 = 0LL;
      p_KeyValueInformation = &KeyValueInformation;
      Length = 140;
    }
    v18 = ZwQueryValueKey(
            KeyHandle,
            &DestinationString,
            KeyValuePartialInformation,
            p_KeyValueInformation,
            Length,
            &ResultLength);
    inited = v18;
    if ( !v18 || v18 == STATUS_BUFFER_OVERFLOW )
    {
      v19 = v11;
      v11 = *((_DWORD *)p_KeyValueInformation + 2);
      if ( v19 < v11 )
      {
        inited = -1073741789;
      }
      else
      {
        memmove(v12, p_KeyValueInformation + 12, v11);
        v8 = v23;
      }
      v24 = *((_DWORD *)p_KeyValueInformation + 1);
    }
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
    }
    v7 = (_DWORD *)v27;
    v10 = v26;
  }
  if ( inited == -1073741772 )
  {
    return (unsigned int)-1073741275;
  }
  if ( inited && inited != -1073741789 )
  {
    return inited;
  }
  if ( v24 != *(_DWORD *)(v10 + 24) )
  {
    return (unsigned int)-1073741595;
  }
  *v29 = *(_DWORD *)(v10 + 8);
  v21 = *(_DWORD *)(v10 + 8);
  if ( v21 == 5 )
  {
    *v7 = 2;
    if ( !a5 || a6 < 2 )
    {
      return (unsigned int)-1073741789;
    }
    if ( inited != -1073741789 )
    {
      *(_WORD *)a5 = v8;
      return inited;
    }
    return (unsigned int)-1073741595;
  }
  if ( v21 == 17 )
  {
    *v7 = 1;
    if ( !a5 || !a6 )
    {
      return (unsigned int)-1073741789;
    }
    if ( inited != -1073741789 )
    {
      *(_BYTE *)a5 = -(v8 != 0);
      return inited;
    }
    return (unsigned int)-1073741595;
  }
  *v7 = v11;
  if ( !a5 || a6 < v11 )
  {
    return (unsigned int)-1073741789;
  }
  return inited;
}

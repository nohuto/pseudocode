/*
 * XREFs of _RegRtlEnumKey
 * Callers:
 *     _CmGetDeviceContainerIdFromBase
 *     _PnpCtxRegEnumKey
 *     _PnpGetGenericStorePropertyKeys
 *     _RegRtlCopyTreeInternal
 *     _RegRtlDeleteTreeInternal
 *     _RegRtlEnumKeyWithCallback
 *     PiCMEnumerateSubKeys
 *     PiDqDeleteUserObjectFromLoadedHives
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwEnumerateKey
 */

__int64 __fastcall RegRtlEnumKey(HANDLE KeyHandle, ULONG Index, char *a3, unsigned int *a4)
{
  unsigned __int64 Length; // rdi
  unsigned int v9; // ebp
  char *v10; // rsi
  NTSTATUS v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  _DWORD *Pool2; // rdi
  NTSTATUS v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  ULONG ResultLength; // [rsp+30h] [rbp-B8h] BYREF
  char v21; // [rsp+38h] [rbp-B0h] BYREF

  ResultLength = 0;
  if ( !a3 )
  {
    v9 = 0;
LABEL_16:
    LODWORD(Length) = 96;
    goto LABEL_4;
  }
  Length = 2LL * *a4;
  if ( Length > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  v9 = 2 * *a4;
  if ( (unsigned int)Length <= 0x60 )
  {
    goto LABEL_16;
  }
LABEL_4:
  v10 = &v21;
  if ( v9 > 0x60 )
  {
    v10 = a3;
  }
  v11 = ZwEnumerateKey(KeyHandle, Index, KeyBasicInformation, v10, Length, &ResultLength);
  v12 = v11;
  if ( !v11 || v11 == STATUS_BUFFER_OVERFLOW )
  {
    v13 = *((_DWORD *)v10 + 3);
    v14 = v13 + 2;
    if ( v13 + 2 < v13 )
    {
      return (unsigned int)-1073741675;
    }
    *a4 = v14 >> 1;
    if ( v14 > v9 )
    {
      return (unsigned int)-1073741789;
    }
    if ( ResultLength > (unsigned int)Length )
    {
      if ( v9 >= 0xFFFFFFF0 )
      {
        return (unsigned int)-1073741675;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9 + 16, 'LGER');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      v17 = ZwEnumerateKey(KeyHandle, Index, KeyBasicInformation, Pool2, v9 + 16, &ResultLength);
      v12 = v17;
      if ( v17 && v17 != STATUS_BUFFER_OVERFLOW )
      {
LABEL_13:
        ExFreePoolWithTag(Pool2, 0);
        return v12;
      }
      v18 = Pool2[3];
      v19 = v18 + 2;
      if ( v18 + 2 < v18 )
      {
        v12 = -1073741675;
        goto LABEL_13;
      }
      *a4 = v19 >> 1;
      if ( v19 > v9 )
      {
        v12 = -1073741789;
        goto LABEL_13;
      }
      v10 = (char *)Pool2;
    }
    else
    {
      Pool2 = 0LL;
    }
    memmove(a3, v10 + 16, *((unsigned int *)v10 + 3));
    *(_WORD *)&a3[2 * *a4 - 2] = 0;
    v12 = 0;
    if ( !Pool2 )
    {
      return v12;
    }
    goto LABEL_13;
  }
  return v12;
}

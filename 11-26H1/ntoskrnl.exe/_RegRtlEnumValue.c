/*
 * XREFs of _RegRtlEnumValue
 * Callers:
 *     _PnpCtxRegEnumValue
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpGetGenericStorePropertyLocales
 *     _RegRtlCopyTreeInternal
 *     DrvDbGetDeviceIdDriverInfMatches
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwEnumerateValueKey
 */

__int64 __fastcall RegRtlEnumValue(
        HANDLE KeyHandle,
        ULONG Index,
        void *a3,
        _DWORD *a4,
        _DWORD *a5,
        void *a6,
        unsigned int *a7)
{
  __int64 v7; // rax
  unsigned __int64 v12; // r10
  ULONG Length; // ebx
  KEY_VALUE_INFORMATION_CLASS v14; // ebp
  _DWORD *Pool2; // rsi
  unsigned int v16; // edi
  size_t v17; // r8
  __int64 v18; // rbx
  unsigned int v20; // eax
  __int64 v21; // rbx
  size_t v22; // r8
  ULONG ResultLength[22]; // [rsp+30h] [rbp-58h] BYREF

  v7 = (unsigned int)*a4;
  ResultLength[0] = 0;
  v12 = 2 * v7;
  if ( !a7 )
  {
    if ( v12 <= 0xFFFFFFFF )
    {
      Length = v12 + 16;
      if ( (int)v12 + 16 >= (unsigned int)v12 )
      {
        v14 = KeyValueBasicInformation;
        goto LABEL_5;
      }
    }
    return (unsigned int)-1073741675;
  }
  if ( v12 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  if ( (int)v12 + 24 < (unsigned int)v12 )
  {
    return (unsigned int)-1073741675;
  }
  Length = v12 + *a7 + 24;
  if ( Length < (int)v12 + 24 )
  {
    return (unsigned int)-1073741675;
  }
  v14 = KeyValueFullInformation;
LABEL_5:
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'LGER');
  if ( Pool2 )
  {
    v16 = ZwEnumerateValueKey(KeyHandle, Index, v14, Pool2, Length, ResultLength);
    if ( !v16 || v16 == -2147483643 )
    {
      if ( v14 )
      {
        if ( a5 )
        {
          *a5 = Pool2[1];
        }
        if ( v16
          || (unsigned int)*a4 < ((unsigned __int64)(unsigned int)Pool2[4] >> 1) + 1
          || (v20 = Pool2[3], *a7 < v20) )
        {
          v16 = -1073741789;
          *a4 = (Pool2[4] >> 1) + 1;
          *a7 = Pool2[3];
        }
        else
        {
          v21 = Pool2[4] >> 1;
          *a7 = v20;
          v22 = (unsigned int)Pool2[4];
          *a4 = v21;
          memmove(a3, Pool2 + 5, v22);
          *((_WORD *)a3 + v21) = 0;
          memmove(a6, (char *)Pool2 + (unsigned int)Pool2[2], (unsigned int)Pool2[3]);
        }
      }
      else
      {
        if ( a5 )
        {
          *a5 = Pool2[1];
        }
        if ( v16 || (v17 = (unsigned int)Pool2[2], (unsigned int)*a4 < (v17 >> 1) + 1) )
        {
          v16 = -1073741789;
          LODWORD(v18) = (Pool2[2] >> 1) + 1;
        }
        else
        {
          v18 = (unsigned int)v17 >> 1;
          memmove(a3, Pool2 + 3, v17);
          *((_WORD *)a3 + v18) = 0;
        }
        *a4 = v18;
      }
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v16;
}

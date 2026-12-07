/*
 * XREFs of _RegRtlQueryKeyPathName
 * Callers:
 *     _PnpCtxRegQueryKeyPathName
 * Callees:
 *     _RegRtlIsPredefinedKey
 *     _RegRtlOpenPredefinedKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlULongLongToULong
 *     ZwClose
 *     ZwQueryObject
 */

__int64 __fastcall RegRtlQueryKeyPathName(__int64 a1, const void **a2, unsigned int *a3)
{
  HANDLE v5; // r12
  __int64 v6; // rcx
  int v7; // ebx
  ULONG v8; // r9d
  const void **v9; // rsi
  HANDLE v10; // rcx
  NTSTATUS v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // r12d
  const void **Pool2; // rsi
  NTSTATUS v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // r12d
  ULONG ObjectInformationLength; // [rsp+30h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-20h] BYREF
  __int128 v21; // [rsp+40h] [rbp-18h] BYREF
  ULONG pulResult; // [rsp+A8h] [rbp+50h] BYREF

  Handle = 0LL;
  v21 = 0LL;
  pulResult = 0;
  ObjectInformationLength = 0;
  v5 = (HANDLE)a1;
  if ( RegRtlIsPredefinedKey(a1) )
  {
    v7 = RegRtlOpenPredefinedKey(v6, (__int64)&Handle);
    if ( v7 < 0 )
    {
      goto LABEL_31;
    }
  }
  v7 = RtlULongLongToULong(2LL * *a3, &pulResult);
  if ( v7 < 0 )
  {
    goto LABEL_31;
  }
  if ( pulResult < 0x10 )
  {
    v9 = (const void **)&v21;
    v8 = 16;
  }
  else
  {
    v8 = pulResult;
    v9 = a2;
  }
  v10 = v5;
  if ( Handle )
  {
    v10 = Handle;
  }
  v11 = ZwQueryObject(v10, ObjectNameInformation, v9, v8, &ObjectInformationLength);
  v7 = v11;
  if ( !v11 )
  {
    v12 = *(unsigned __int16 *)v9;
    v13 = v12 + 2;
    *a3 = (v12 + 2) >> 1;
    if ( pulResult >= v12 + 2 )
    {
      memmove(a2, v9[1], v12);
      *((_WORD *)a2 + ((unsigned __int64)v13 >> 1) - 1) = 0;
      goto LABEL_31;
    }
    goto LABEL_18;
  }
  if ( v11 == STATUS_INFO_LENGTH_MISMATCH )
  {
    if ( ObjectInformationLength < 0x10 )
    {
      v7 = -1073741675;
    }
    else
    {
      if ( pulResult < ObjectInformationLength - 16 )
      {
        *a3 = (ObjectInformationLength - 16) >> 1;
LABEL_18:
        v7 = -1073741789;
        goto LABEL_31;
      }
      Pool2 = (const void **)ExAllocatePool2(POOL_FLAG_PAGED, ObjectInformationLength, 'LGER');
      if ( Pool2 )
      {
        if ( Handle )
        {
          v5 = Handle;
        }
        v15 = ZwQueryObject(v5, ObjectNameInformation, Pool2, ObjectInformationLength, &ObjectInformationLength);
        v7 = v15;
        if ( v15 >= 0 )
        {
          if ( v15 )
          {
            v7 = -1073741595;
          }
          else
          {
            v16 = *(unsigned __int16 *)Pool2;
            v17 = v16 + 2;
            *a3 = (v16 + 2) >> 1;
            if ( pulResult < v16 + 2 )
            {
              v7 = -1073741789;
            }
            else
            {
              memmove(a2, Pool2[1], v16);
              *((_WORD *)a2 + ((unsigned __int64)v17 >> 1) - 1) = 0;
            }
          }
        }
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        v7 = -1073741801;
      }
    }
  }
  else if ( v11 >= 0 )
  {
    v7 = -1073741595;
  }
LABEL_31:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v7;
}

/*
 * XREFs of CcPinMappedData
 * Callers:
 *     <none>
 * Callees:
 *     CcAllocateObcb
 *     CcFreeVirtualAddress
 *     CcPinFileData
 *     CcUnpinData
 *     ExAcquireSharedStarveExclusive
 */

// local variable allocation has failed, the output may be wrong!
BOOLEAN __stdcall CcPinMappedData(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG Flags,
        PVOID *Bcb)
{
  char v5; // r15
  __int64 *v9; // rbx
  PVOID *v10; // r12
  _DWORD *SharedCacheMap; // r13
  __int64 v12; // rax
  BOOLEAN v13; // di
  PVOID Obcb; // [rsp+58h] [rbp-50h] BYREF
  LONGLONG QuadPart; // [rsp+60h] [rbp-48h] BYREF
  PVOID *v17; // [rsp+68h] [rbp-40h]
  __int64 v18; // [rsp+70h] [rbp-38h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+10h] BYREF
  ULONG v20; // [rsp+C0h] [rbp+18h]

  v5 = Flags;
  v18 = 0LL;
  v19 = 0LL;
  QuadPart = FileOffset->QuadPart;
  Obcb = 0LL;
  v9 = (__int64 *)Bcb;
  if ( ((unsigned __int8)*Bcb & 1) == 0 )
  {
    return 1;
  }
  v10 = &Obcb;
  *Bcb = (char *)*Bcb - 1;
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  __incgsdword(0x89D4u);
  if ( *(_WORD *)*v9 != 765 )
  {
    v12 = v19;
    while ( 1 )
    {
      if ( Obcb )
      {
        if ( v10 == &Obcb )
        {
          Obcb = CcAllocateObcb(FileOffset, Length, (__int64)Obcb);
          v10 = (PVOID *)((char *)Obcb + 16);
          v17 = (PVOID *)((char *)Obcb + 16);
          v12 = v19;
        }
        Length += QuadPart - v12;
        v20 = Length;
        QuadPart = v12;
        v17 = ++v10;
      }
      LOBYTE(Flags) = (SharedCacheMap[38] & 0x200) == 0;
      if ( !(unsigned __int8)CcPinFileData(
                               (__int64)FileObject,
                               &QuadPart,
                               Length,
                               *(struct _KLOCK_ENTRIES **)&Flags,
                               0,
                               v5,
                               (__int64 *)v10,
                               &v18,
                               &v19) )
      {
        goto LABEL_10;
      }
      v12 = v19;
      if ( v19 - QuadPart >= Length )
      {
        CcFreeVirtualAddress(*v9);
        *v9 = (__int64)Obcb;
        goto LABEL_8;
      }
    }
  }
  if ( !ExAcquireSharedStarveExclusive((PERESOURCE)(*v9 + 72), Flags & 1) )
  {
LABEL_10:
    v13 = 0;
    goto LABEL_14;
  }
LABEL_8:
  v13 = 1;
LABEL_14:
  if ( !v13 )
  {
    ++*v9;
    if ( Obcb )
    {
      CcUnpinData(Obcb);
    }
  }
  return v13;
}

/*
 * XREFs of IoSetOplockKeyContext
 * Callers:
 *     FsRtlpAttachOplockKey
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 */

__int64 __fastcall IoSetOplockKeyContext(PFILE_OBJECT a1, __int128 *a2, unsigned __int16 a3)
{
  int v3; // r12d
  __int64 *FileObjectExtension; // rdi
  unsigned int v7; // ebx
  _OWORD *v8; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int64 *Pool2; // rsi

  v3 = a3;
  if ( (unsigned __int16)(a3 - 1) <= 1u )
  {
    FileObjectExtension = (__int64 *)a1->FileObjectExtension;
    v7 = -1073741670;
    if ( FileObjectExtension )
    {
      if ( FileObjectExtension == qword_140019F20 )
      {
        return v7;
      }
    }
    else
    {
      Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
      if ( _InterlockedCompareExchange64(
             (volatile signed __int64 *)&a1->FileObjectExtension,
             (signed __int64)Pool2,
             0LL) )
      {
        if ( Pool2 && Pool2 != qword_140019F20 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        FileObjectExtension = (__int64 *)a1->FileObjectExtension;
      }
      else
      {
        FileObjectExtension = Pool2;
      }
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
    }
    v8 = ExAllocateFromNPagedLookasideList(&IopOplockFoExtLookasideList);
    if ( v8 )
    {
      *v8 = 0LL;
      v8[1] = 0LL;
      v8[2] = 0LL;
      *(_WORD *)v8 = v3;
      if ( v3 == 1 )
      {
        v10 = *a2;
      }
      else
      {
        if ( v3 != 2 )
        {
          goto LABEL_12;
        }
        if ( *((_BYTE *)a2 + 32) )
        {
          v9 = *a2;
          *((_WORD *)v8 + 1) |= 1u;
          *(_OWORD *)((char *)v8 + 4) = v9;
        }
        if ( !*((_BYTE *)a2 + 33) )
        {
          goto LABEL_12;
        }
        v10 = a2[1];
      }
      *((_WORD *)v8 + 1) |= 2u;
      *(_OWORD *)((char *)v8 + 20) = v10;
LABEL_12:
      if ( _InterlockedCompareExchange64(FileObjectExtension + 7, (signed __int64)v8, 0LL) )
      {
        v7 = -1073741823;
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&IopOplockFoExtLookasideList, v8);
      }
      else
      {
        return 0;
      }
    }
    return v7;
  }
  return 3221225485LL;
}

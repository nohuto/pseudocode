/*
 * XREFs of EtwpAllocDataBlock
 * Callers:
 *     EtwpEnableGuid
 *     EtwpNotifyGuid
 *     EtwpQueueReply
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall EtwpAllocDataBlock(size_t Size, void *Src, _QWORD *a3)
{
  unsigned int v5; // ebp
  _DWORD *Pool2; // rax
  _DWORD *v7; // rsi
  unsigned int v8; // ebx

  *a3 = 0LL;
  if ( !Src || *((_DWORD *)Src + 1) == (_DWORD)Size )
  {
    v5 = Size;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Size, 'DwtE');
    v7 = Pool2;
    if ( Pool2 )
    {
      v8 = 0;
      if ( Src )
      {
        memmove(Pool2, Src, v5);
      }
      v7[2] = 1;
      *a3 = v7;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return v8;
}

/*
 * XREFs of ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUACount::SaveTo(CUACount *this, int a2, const struct FNNRW3 *a3, struct NRWINFO *a4)
{
  __int64 result; // rax

  if ( a2 || (result = 1LL, (*((_BYTE *)this + 80) & 6) != 0) )
  {
    if ( (*((_BYTE *)this + 80) & 4) == 0 || !off_180721130 )
    {
      result = off_180721128[0](this, 72u, a4);
      if ( (int)result < 0 )
      {
        return result;
      }
      goto LABEL_4;
    }
    result = off_180721130(this, 0x48u, a4);
    if ( (int)result >= 0 )
    {
      *((_DWORD *)this + 20) &= ~4u;
LABEL_4:
      *((_DWORD *)this + 20) &= ~2u;
    }
  }
  return result;
}

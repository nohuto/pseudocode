/*
 * XREFs of VslpLockMdlForTransfer
 * Callers:
 *     VslLoadEnclaveData
 *     VslpLockPagesForTransfer
 * Callees:
 *     MmBuildMdlForNonPagedPool
 *     MmProbeAndLockPagesEx
 */

NTSTATUS __fastcall VslpLockMdlForTransfer(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rbx
  struct _MDL *v6; // rcx
  NTSTATUS result; // eax

  *(_QWORD *)a1 = a2;
  v4 = *(__int16 *)(a2 + 8);
  v6 = (struct _MDL *)(a1 + 8);
  *(_DWORD *)(a1 + 48) = v4;
  *(_WORD *)(a1 + 18) = 0;
  v6->Next = 0LL;
  *(_WORD *)(a1 + 16) = 8 * (((unsigned __int64)(a2 & 0xFFF) + v4 + 4095) >> 12) + 48;
  *(_QWORD *)(a1 + 40) = a2 & 0xFFFFFFFFFFFFF000uLL;
  *(_DWORD *)(a1 + 52) = a2 & 0xFFF;
  if ( (a3 & 0x24) != 0 )
  {
    MmBuildMdlForNonPagedPool(v6);
  }
  else
  {
    result = MmProbeAndLockPagesEx(v6, 0LL);
    if ( result < 0 )
    {
      return result;
    }
  }
  *(_DWORD *)(a1 + 64) = a3 & 0x20;
  return 0;
}

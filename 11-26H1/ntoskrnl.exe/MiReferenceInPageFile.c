/*
 * XREFs of MiReferenceInPageFile
 * Callers:
 *     MiPfExecuteReadList
 * Callees:
 *     MiComputeImagePteIndex
 *     MiReferenceControlAreaFileWithTag
 */

ULONG_PTR __fastcall MiReferenceInPageFile(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // rdi
  ULONG_PTR v6; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax

  if ( (*(_DWORD *)(a1 + 188) & 0x400000) != 0 )
  {
    return 0LL;
  }
  v5 = **(_QWORD **)(a1 + 192);
  v6 = MiReferenceControlAreaFileWithTag(v5, 0x63536D4Du, a3);
  if ( (*(_DWORD *)(v5 + 56) & 0x20) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v5 + 112));
    if ( (*(_DWORD *)(a1 + 188) & 0x400000) != 0 )
    {
      v8 = 0LL;
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 208);
    }
    v9 = a1 + 272;
    if ( v8 )
    {
      v9 = v8;
    }
    *(_DWORD *)(a1 + 216) = MiComputeImagePteIndex(48LL * *(_QWORD *)(v9 + 48) - 0x220000000000LL, a2);
  }
  else
  {
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  return v6;
}

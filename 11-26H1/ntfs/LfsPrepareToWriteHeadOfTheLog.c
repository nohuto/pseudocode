/*
 * XREFs of LfsPrepareToWriteHeadOfTheLog @ 0x1400230F8
 * Callers:
 *     LfsFlushLfcb @ 0x140021760 (LfsFlushLfcb.c)
 * Callees:
 *     LfsExceptionFilter @ 0x140056A6C (LfsExceptionFilter.c)
 */

__int64 __fastcall LfsPrepareToWriteHeadOfTheLog(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *a5)
{
  int v7; // eax
  PVOID Bcb; // [rsp+38h] [rbp-30h] BYREF
  PVOID Buffer; // [rsp+40h] [rbp-28h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp+18h] BYREF
  ULONG v12; // [rsp+88h] [rbp+20h]

  v12 = a4;
  FileOffset = a3;
  v7 = *(_DWORD *)(a1 + 428);
  Buffer = 0LL;
  Bcb = 0LL;
  if ( (v7 & 0x4000000) != 0 )
  {
    CcPinRead(*(PFILE_OBJECT *)(a1 + 24), &FileOffset, a4, 1u, &Bcb, &Buffer);
    *(_QWORD *)(a1 + 536) = Bcb;
    *(_DWORD *)(a1 + 544) = a4;
  }
  else
  {
    Buffer = (PVOID)(a2 + *(_QWORD *)(a1 + 528));
    IoBuildPartialMdl(*(PMDL *)(a1 + 512), *(PMDL *)(a1 + 520), Buffer, a4);
  }
  *a5 = Buffer;
  return 0LL;
}

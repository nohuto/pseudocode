/*
 * XREFs of MiEmptyWorkingSetHelper
 * Callers:
 *     MiUpdateOldPteWorker
 * Callees:
 *     MI_WSLE_LOG_ACCESS
 *     MiFreeWsleList
 *     MiInsertTbFlushEntry
 *     MiReadPteShadow
 *     MiWalkVaCheckCommon
 */

__int64 __fastcall MiEmptyWorkingSetHelper(__int64 a1, unsigned __int64 a2, ULONG_PTR a3, int a4)
{
  __int64 v4; // rbx
  unsigned __int64 v7; // r9
  unsigned __int64 PteShadow; // rax
  unsigned __int64 v10; // rsi
  __int64 v11; // r14
  BOOL v12; // r9d
  ULONG_PTR *v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  v7 = 0xFFFFF68000000000uLL;
  PteShadow = *(_QWORD *)a2;
  v10 = (__int64)(a2 << 25) >> 16;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow(a2, *(_QWORD *)a2);
  }
  v16 = PteShadow;
  v11 = 48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v12 = v10 < v7 || v10 > 0xFFFFF6FFFFFFFFFFuLL;
  if ( !(unsigned int)MiWalkVaCheckCommon(v4, a2, v11, v12, &v16)
    || (unsigned __int16)*(_DWORD *)(v11 + 32) > 1u && (*(_DWORD *)(v4 + 184) & 0xF) != 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v4 + 184) & 0xF) == 1 )
  {
    v13 = &MiSystemPartition;
  }
  else
  {
    v13 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v4 + 174));
  }
  if ( *((_DWORD *)v13 + 4539) )
  {
    MI_WSLE_LOG_ACCESS(v4, a2);
  }
  MiInsertTbFlushEntry(a3, v10, 1LL, 0);
  v14 = *(unsigned int *)(a3 + 12);
  if ( *(_DWORD *)(a3 + 28) == (_DWORD)v14 )
  {
    MiFreeWsleList(v4, v14, a3, a4);
  }
  return 1LL;
}

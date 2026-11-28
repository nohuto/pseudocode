/*
 * XREFs of TxfInsertIsoNames @ 0x140170300
 * Callers:
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x14016FDE4 (TxfInsertNamesIntoParentIsoTree.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 */

char __fastcall TxfInsertIsoNames(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        void *Src,
        unsigned int a6,
        char a7,
        char **a8,
        char **a9)
{
  __int64 v9; // r15
  char *v13; // rdi
  __int64 TableContext; // rsi
  char *inserted; // rax
  void *v16; // r14
  __int64 v17; // r15
  char *v18; // rax
  char *v19; // rbx
  char *v20; // rax
  __int64 v21; // rax
  BOOLEAN NewElement[8]; // [rsp+30h] [rbp-68h] BYREF
  char *v24; // [rsp+38h] [rbp-60h]
  char *v25; // [rsp+40h] [rbp-58h]
  __int64 v26; // [rsp+48h] [rbp-50h]
  __int64 Buffer; // [rsp+50h] [rbp-48h] BYREF
  void *v28; // [rsp+58h] [rbp-40h]
  BOOLEAN v29; // [rsp+A8h] [rbp+10h] BYREF
  void *v30; // [rsp+B0h] [rbp+18h]
  unsigned int v31; // [rsp+B8h] [rbp+20h]

  v31 = a4;
  v30 = a3;
  v9 = a4;
  LODWORD(v28) = 0;
  Buffer = 0LL;
  v25 = 0LL;
  v13 = 0LL;
  v24 = 0LL;
  v29 = 0;
  NewElement[0] = 0;
  TableContext = *(_QWORD *)(a2 + 528);
  v26 = TableContext;
  if ( !*(_QWORD *)(TableContext + 216) )
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(TableContext + 120),
      TxfCompareIsoNames,
      TxfAllocateTableSpace,
      TxfFreeTableSpace,
      (PVOID)TableContext);
  LOBYTE(inserted) = FsRtlCurrentOplock((POPLOCK)(a2 + 88));
  if ( (_BYTE)inserted )
  {
    v21 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 144), 0, 5, 0, 1);
    *(_DWORD *)(v21 + 16) |= 0x80000u;
    *(_QWORD *)(v21 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
    *(_BYTE *)(v21 + 48) = 1;
    ExRaiseStatus(-1073741608);
  }
  if ( a3 )
  {
    if ( a7 )
      LOWORD(Buffer) = 4;
    WORD1(Buffer) = (unsigned __int8)v9;
    v28 = a3;
    *(_DWORD *)(TableContext + 228) = 2 * v9 + 86;
    inserted = (char *)RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 120), &Buffer, 0x10u, NewElement);
    v13 = inserted;
    *a8 = inserted;
    v24 = inserted;
    if ( NewElement[0] )
    {
      memset(inserted, 0, 0x68uLL);
      *(_WORD *)v13 = 2;
      v13[2] = v9;
      v13[100] = v9;
      LOBYTE(inserted) = (unsigned __int8)memmove(v13 + 102, a3, 2 * v9);
    }
  }
  v16 = Src;
  if ( Src )
  {
    LOWORD(Buffer) = a7 != 0 ? 4 : 0;
    v17 = a6;
    WORD1(Buffer) = (unsigned __int8)a6;
    v28 = Src;
    *(_DWORD *)(TableContext + 228) = 24;
    v18 = (char *)RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 120), &Buffer, 0x10u, &v29);
    v19 = v18;
    v25 = v18;
    if ( v29 )
    {
      *(_WORD *)v18 = 1;
      v18[2] = v17;
      v18[3] = 0;
      memmove(v18 + 16, v16, 2 * v17);
    }
    *((_QWORD *)v19 + 1) = v13;
    if ( v13 )
    {
      v20 = (char *)*((_QWORD *)v13 + 1);
      if ( v20 )
      {
        if ( v20 != v19 )
        {
          if ( v13[32] == -1 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0x410261u);
            ExRaiseStatus(-1073741771);
          }
          *(_WORD *)v19 |= 0x100u;
        }
      }
      else
      {
        *((_QWORD *)v13 + 1) = v19;
      }
      if ( v29 || NewElement[0] )
        ++v13[32];
    }
    LOBYTE(inserted) = (_BYTE)a9;
    *a9 = v19;
  }
  return (char)inserted;
}

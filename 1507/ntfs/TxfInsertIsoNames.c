/*
 * XREFs of TxfInsertIsoNames @ 0x1C01C1204
 * Callers:
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C01B062C (TxfInsertNamesIntoParentIsoTree.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012CA7C (TxfSearchAddTxfFcbCleanupList.c)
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
  __int64 v14; // rbx
  char *inserted; // rax
  _DWORD *v16; // rax
  void *v17; // r14
  unsigned int v18; // r15d
  char *v19; // rax
  char *v20; // rbx
  char *v21; // rax
  BOOLEAN NewElement[8]; // [rsp+30h] [rbp-68h] BYREF
  char *v24; // [rsp+38h] [rbp-60h]
  char *v25; // [rsp+40h] [rbp-58h]
  __int64 v26; // [rsp+48h] [rbp-50h]
  __int16 Buffer; // [rsp+50h] [rbp-48h] BYREF
  char v28; // [rsp+52h] [rbp-46h]
  char v29; // [rsp+53h] [rbp-45h]
  void *v30; // [rsp+58h] [rbp-40h]
  BOOLEAN v31; // [rsp+A8h] [rbp+10h] BYREF
  void *v32; // [rsp+B0h] [rbp+18h]
  unsigned int v33; // [rsp+B8h] [rbp+20h]

  v33 = a4;
  v32 = a3;
  v9 = a4;
  v25 = 0LL;
  v13 = 0LL;
  v24 = 0LL;
  v14 = *(_QWORD *)(a2 + 512);
  v26 = v14;
  if ( !*(_QWORD *)(v14 + 216) )
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(v14 + 120),
      (PRTL_AVL_COMPARE_ROUTINE)TxfCompareIsoNames,
      (PRTL_AVL_ALLOCATE_ROUTINE)TxfAllocateTableSpace,
      (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
      (PVOID)v14);
  LOBYTE(inserted) = FsRtlCurrentOplock((POPLOCK)(a2 + 88));
  if ( (_BYTE)inserted )
  {
    v16 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0LL, 5, 0, 1);
    v16[4] |= 0x80000u;
    *((_QWORD *)v16 + 5) = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
    *((_BYTE *)v16 + 48) = 1;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 4260350);
    ExRaiseStatus(-1073741608);
  }
  if ( a3 )
  {
    Buffer = 4;
    if ( !a7 )
      Buffer = 0;
    v28 = v9;
    v29 = 0;
    v30 = a3;
    *(_DWORD *)(v14 + 228) = 2 * v9 + 86;
    inserted = (char *)RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v14 + 120), &Buffer, 0x10u, NewElement);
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
  v17 = Src;
  if ( Src )
  {
    Buffer = a7 != 0 ? 4 : 0;
    v18 = a6;
    v28 = a6;
    v29 = 0;
    v30 = Src;
    *(_DWORD *)(v14 + 228) = 24;
    v19 = (char *)RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v14 + 120), &Buffer, 0x10u, &v31);
    v20 = v19;
    v25 = v19;
    if ( v31 )
    {
      *(_WORD *)v19 = 1;
      v19[2] = v18;
      v19[3] = 0;
      memmove(v19 + 16, v17, 2LL * v18);
    }
    *((_QWORD *)v20 + 1) = v13;
    if ( v13 )
    {
      v21 = (char *)*((_QWORD *)v13 + 1);
      if ( v21 )
      {
        if ( v21 != v20 )
        {
          if ( v13[32] == -1 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741771, 4260470);
            ExRaiseStatus(-1073741771);
          }
          *(_WORD *)v20 |= 0x100u;
        }
      }
      else
      {
        *((_QWORD *)v13 + 1) = v20;
      }
      if ( v31 || NewElement[0] )
        ++v13[32];
    }
    LOBYTE(inserted) = (_BYTE)a9;
    *a9 = v20;
  }
  return (char)inserted;
}

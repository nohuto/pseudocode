/*
 * XREFs of MiPfExecuteReadList
 * Callers:
 *     MiPrefetchControlArea
 *     MmPrefetchForCacheManager
 *     MmPrefetchPagesEx
 * Callees:
 *     KeSetEvent
 *     MiPageRead
 *     MiReadFromMemoryPagefile
 *     MiReferenceInPageFile
 *     SmPageRead
 */

void __fastcall MiPfExecuteReadList(__int64 a1, char a2, unsigned int a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v5; // r14
  __int64 v6; // rbx
  int v7; // r13d
  char v8; // r12
  unsigned int v9; // r9d
  int v10; // edi
  struct _MDL *v11; // rax
  struct _MDL *v12; // rsi
  ULONG_PTR v13; // rax
  int v14; // ecx
  __int64 v15; // r8
  struct _FILE_OBJECT *v16; // rcx
  int v17; // eax

  CurrentThread = KeGetCurrentThread();
  v5 = a1 + 224;
  v6 = *(_QWORD *)(a1 + 224);
  v7 = a2 & 2;
  v8 = 0;
  v9 = a3;
  if ( v6 != a1 + 224 )
  {
    v10 = a2 & 1;
    do
    {
      if ( (*(_DWORD *)(v6 + 188) & 0x400000) != 0 )
      {
        v11 = 0LL;
      }
      else
      {
        v11 = *(struct _MDL **)(v6 + 208);
      }
      v12 = (struct _MDL *)(v6 + 272);
      if ( v11 )
      {
        v12 = v11;
      }
      v12->MdlFlags |= 0x42u;
      v13 = MiReferenceInPageFile(v6, v9, 0);
      v14 = *(_DWORD *)(v6 + 188);
      if ( v13 )
      {
        *(_QWORD *)(v6 + 200) = v13;
        v15 = 0LL;
      }
      else
      {
        v15 = *(_QWORD *)(v6 + 192);
      }
      *(_QWORD *)(v6 + 240) = *(_QWORD *)(v6 + 248);
      *(_QWORD *)(v6 + 168) = 0LL;
      if ( v10 )
      {
        v8 = BYTE4(CurrentThread[1].Queue);
        BYTE4(CurrentThread[1].Queue) = 1;
      }
      if ( v15 && _bittest16((const signed __int16 *)(v15 + 172), 0xBu) )
      {
        MiReadFromMemoryPagefile(v15, v6);
        v17 = 0;
      }
      else if ( (v14 & 0x400) != 0 )
      {
        v17 = SmPageRead(
                *(_QWORD *)(*(_QWORD *)(v15 + 224) + 256LL),
                (int *)(v6 + 96),
                ((-(__int64)(v7 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 3) | (v6 + 272),
                v6 + 32,
                (struct _KTHREAD *)(v6 + 80));
      }
      else
      {
        if ( (*(_DWORD *)(v6 + 188) & 0x400000) != 0 )
        {
          v16 = *(struct _FILE_OBJECT **)(*(_QWORD *)(v6 + 192) + 24LL);
        }
        else
        {
          v16 = *(struct _FILE_OBJECT **)(v6 + 200);
        }
        v17 = MiPageRead(
                v16,
                v12,
                (LARGE_INTEGER *)(v6 + 96),
                (struct _KEVENT *)(v6 + 32),
                (struct _IO_STATUS_BLOCK *)(v6 + 80),
                6,
                a4);
      }
      if ( v10 )
      {
        BYTE4(CurrentThread[1].Queue) = v8;
      }
      if ( v17 < 0 )
      {
        *(_DWORD *)(v6 + 80) = v17;
        *(_QWORD *)(v6 + 88) = 0LL;
        KeSetEvent((PRKEVENT)(v6 + 32), 0, 0);
      }
      v6 = *(_QWORD *)v6;
      v9 = a3;
    }
    while ( v6 != v5 );
  }
}

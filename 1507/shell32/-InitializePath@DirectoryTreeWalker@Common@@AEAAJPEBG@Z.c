/*
 * XREFs of ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180014690
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x180014890 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180014F0C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180014F4C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180014FF0 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18001E420 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::InitializePath(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rbx
  unsigned int v5; // eax
  char v6; // r14
  char v7; // bp
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v9; // rsi
  unsigned __int64 v10; // rdx
  const unsigned __int16 *v11; // r8
  unsigned __int16 *v12; // rcx
  __int64 result; // rax
  unsigned __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  RtlStringCchLengthW(a2, (unsigned __int64)a2, &v14);
  v4 = v14;
  v5 = 4;
  if ( v14 >= 4 && *a2 == 92 && a2[1] == 92 && a2[2] == 63 && a2[3] == 92 )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    v5 = 0;
  }
  if ( v14 < (unsigned __int64)v5 + 1 || a2[v5 + 1] != 58 )
  {
    if ( v6 )
    {
      if ( v14 < 8 || a2[4] != 85 || a2[5] != 78 || a2[6] != 67 || a2[7] != 92 )
        return 87LL;
    }
    else if ( v14 < 2 || *a2 != 92 || a2[1] != 92 )
    {
      return 87LL;
    }
    v7 = 1;
    goto LABEL_7;
  }
  v7 = 0;
LABEL_7:
  if ( !v6 )
  {
    if ( v7 )
      v4 = v14 + 6;
    else
      v4 = v14 + 4;
  }
  if ( v4 > 0x7FFF )
    return 206LL;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10000uLL);
  v9 = Heap;
  if ( !Heap )
    return 14LL;
  if ( v6 )
  {
    RtlStringCchCopyW(Heap, 0x8000uLL, a2);
  }
  else
  {
    if ( v7 )
    {
      RtlStringCchCopyW(Heap, 0x8000uLL, L"\\\\?\\UNC\\");
      v11 = a2 + 2;
    }
    else
    {
      RtlStringCchCopyW(Heap, 0x8000uLL, L"\\\\?\\");
      v11 = a2;
    }
    RtlStringCchCatW(v9, v10, v11);
  }
  if ( v9[v4 - 1] == 92 )
    v9[--v4] = 0;
  v12 = (unsigned __int16 *)*((_QWORD *)this + 1);
  if ( v12 != v9 )
  {
    AutoPtrRtlHeapDeallocate<unsigned short>(v12);
    *((_QWORD *)this + 1) = v9;
  }
  *((_QWORD *)this + 2) = v4;
  result = 0LL;
  *((_QWORD *)this + 3) = v4;
  return result;
}

/*
 * XREFs of ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x180014D54
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x180014890 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180014F4C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?FindFirstFileW@Remover@?A0x53f96602@@SAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x180015050 (-FindFirstFileW@Remover@-A0x53f96602@@SAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@U_WIN32_FIND_DATAW@@@@YAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18001E784 (--$AutoPtrRtlHeapDeallocate@U_WIN32_FIND_DATAW@@@@YAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::GetFirstFindHandle(
        Common::DirectoryTreeWalker *this,
        void **a2,
        struct _WIN32_FIND_DATAW **a3)
{
  unsigned int v6; // esi
  struct _WIN32_FIND_DATAW *Heap; // rbx
  int (*v8)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // rsi
  int FirstFileW; // eax
  void *v11; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned __int64)(*((_QWORD *)this + 2) + 2LL) > 0x7FFF )
    return 206LL;
  RtlStringCchCatW(*((unsigned __int16 **)this + 1), (unsigned __int64)a2, L"\\*");
  *((_QWORD *)this + 2) += 2LL;
  v11 = (void *)-1LL;
  v6 = 14;
  Heap = (struct _WIN32_FIND_DATAW *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x250uLL);
  if ( Heap )
  {
    v8 = (int (*)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
    if ( v8 == `anonymous namespace'::Remover::FindFirstFileW )
      FirstFileW = `anonymous namespace'::Remover::FindFirstFileW(
                     *((void **)this + 6),
                     *((unsigned __int16 **)this + 1),
                     &v11,
                     Heap);
    else
      FirstFileW = ((__int64 (__fastcall *)(_QWORD, _QWORD, void **, struct _WIN32_FIND_DATAW *))v8)(
                     *((_QWORD *)this + 6),
                     *((_QWORD *)this + 1),
                     &v11,
                     Heap);
    v6 = FirstFileW;
  }
  *((_QWORD *)this + 2) -= 2LL;
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  if ( !v6 )
  {
    *a2 = v11;
    *a3 = Heap;
    Heap = 0LL;
  }
  AutoPtrRtlHeapDeallocate<_WIN32_FIND_DATAW>(Heap);
  return v6;
}

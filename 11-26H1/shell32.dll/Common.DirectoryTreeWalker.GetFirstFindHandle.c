/*
 * XREFs of ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlStringCopyWorkerW
 */

__int64 __fastcall Common::DirectoryTreeWalker::GetFirstFindHandle(
        Common::DirectoryTreeWalker *this,
        void **a2,
        struct _WIN32_FIND_DATAW **a3)
{
  _WORD *v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // esi
  struct _WIN32_FIND_DATAW *v10; // rax
  struct _WIN32_FIND_DATAW *v11; // rbx
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF

  if ( (unsigned __int64)(*((_QWORD *)this + 2) + 2LL) > 0x7FFF )
  {
    return 206LL;
  }
  v7 = (_WORD *)*((_QWORD *)this + 1);
  v8 = 0x8000LL;
  while ( *v7 )
  {
    ++v7;
    if ( !--v8 )
    {
      goto LABEL_8;
    }
  }
  RtlStringCopyWorkerW((_WORD *)(*((_QWORD *)this + 1) + 2 * (0x8000 - v8)), v8, *((_QWORD *)this + 1), L"\\*");
LABEL_8:
  *((_QWORD *)this + 2) += 2LL;
  v9 = 14;
  v12 = -1LL;
  v10 = (struct _WIN32_FIND_DATAW *)operator new(0x250uLL);
  v11 = v10;
  if ( v10 )
  {
    v9 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, struct _WIN32_FIND_DATAW *))this + 7))(
           *((_QWORD *)this + 6),
           *((_QWORD *)this + 1),
           &v12,
           v10);
  }
  *((_QWORD *)this + 2) -= 2LL;
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  if ( !v9 )
  {
    *a2 = (void *)v12;
    *a3 = v11;
    v11 = 0LL;
  }
  CZeroInitNew::operator delete(v11);
  return v9;
}

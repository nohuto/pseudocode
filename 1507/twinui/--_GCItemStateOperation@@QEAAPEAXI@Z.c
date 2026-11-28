/*
 * XREFs of ??_GCItemStateOperation@@QEAAPEAXI@Z @ 0x180280F38
 * Callers:
 *     ??1CAppsFolderItemState@@UEAA@XZ @ 0x180280D5C (--1CAppsFolderItemState@@UEAA@XZ.c)
 *     ?_DequeueItems@CAppsFolderItemState@@AEAAX_K@Z @ 0x1802846E4 (-_DequeueItems@CAppsFolderItemState@@AEAAX_K@Z.c)
 *     ?_EnqueueOperation@CAppsFolderItemState@@AEAAJPEAVCItemStateOperation@@@Z @ 0x1802849B4 (-_EnqueueOperation@CAppsFolderItemState@@AEAAJPEAVCItemStateOperation@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

CItemStateOperation *__fastcall CItemStateOperation::`scalar deleting destructor'(CItemStateOperation *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  CoTaskMemFree(v2);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 3);
  v3 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  CoTaskMemFree(v4);
  operator delete(this);
  return this;
}

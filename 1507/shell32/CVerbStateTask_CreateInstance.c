/*
 * XREFs of CVerbStateTask_CreateInstance @ 0x180017DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018120 (-QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CVerbStateTask@@QEAA@XZ @ 0x18001822C (--0CVerbStateTask@@QEAA@XZ.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18006BBC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CVerbStateTask_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  CVerbStateTask *v5; // rax
  CVerbStateTask *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CVerbStateTask *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CVerbStateTask::CVerbStateTask(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    Interface = CVerbStateTask::QueryInterface(v6, a2, a3);
    CRunnableTask::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}

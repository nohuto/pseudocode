/*
 * XREFs of ??1IconGridItemWorker@@QEAA@XZ @ 0x1800EFCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IconGridItemWorker::~IconGridItemWorker(IconGridItemWorker *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &IconGridItemWorker::`vftable';
  v1 = (void *)*((_QWORD *)this + 3);
  if ( v1 )
    CoTaskMemFree(v1);
}

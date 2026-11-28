/*
 * XREFs of ?CloneFrame@CImageData@@UEAAJPEAPEAVImage@Gdiplus@@@Z @ 0x180455820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageData::CloneFrame(CImageData *this, struct Image **a2)
{
  __int64 v3; // rcx
  struct Image *v5; // rax

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 14);
  if ( v3 || (v3 = *((_QWORD *)this + 13), v5 = 0LL, v3) )
  {
    v5 = (struct Image *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    *a2 = v5;
  }
  return v5 == 0LL ? 0x80004005 : 0;
}

/*
 * XREFs of ??0BUCKET@@QEAA@XZ @ 0x18039ACE0
 * Callers:
 *     ?Clone@BUCKET@@QEBAPEAU1@XZ @ 0x18039AD54 (-Clone@BUCKET@@QEBAPEAU1@XZ.c)
 * Callees:
 *     DPA_CreateEx @ 0x1800FFCD8 (DPA_CreateEx.c)
 */

BUCKET *__fastcall BUCKET::BUCKET(BUCKET *this)
{
  *(_QWORD *)this = 0LL;
  *(_QWORD *)this = DPA_CreateEx(16, 0LL);
  return this;
}

/*
 * XREFs of ?GetLayoutType@CStreamWithLayoutType@@UEAAJPEAW4tagLAYOUTTYPE@@@Z @ 0x18016B170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStreamWithLayoutType::GetLayoutType(CStreamWithLayoutType *this, enum tagLAYOUTTYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 3);
  return 0LL;
}

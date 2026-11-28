/*
 * XREFs of ??0CItemThumbnail@@QEAA@XZ @ 0x1803DFB64
 * Callers:
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1801CD150 (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CItemThumbnail *__fastcall CItemThumbnail::CItemThumbnail(CItemThumbnail *this)
{
  CItemThumbnail *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CItemThumbnail::`vftable';
  *((_DWORD *)this + 8) = 7;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  result = this;
  *((_DWORD *)this + 10) = 7;
  *((_DWORD *)this + 11) = 9;
  return result;
}

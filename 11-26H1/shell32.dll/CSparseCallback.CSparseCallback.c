/*
 * XREFs of ??0CSparseCallback@@QEAA@XZ
 * Callers:
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

CSparseCallback *__fastcall CSparseCallback::CSparseCallback(CSparseCallback *this)
{
  CSparseCallback *result; // rax

  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
  *((_QWORD *)this + 1) = &CSparseCallback::`vftable'{for `IPersistStream'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}

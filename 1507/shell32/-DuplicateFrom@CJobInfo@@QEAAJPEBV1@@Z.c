/*
 * XREFs of ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x18045ECF4
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x18045E988 (-CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z.c)
 *     ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z @ 0x18045EA8C (-CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x18045EBD0 (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CJobInfo::DuplicateFrom(CJobInfo *this, const struct CJobInfo *a2)
{
  HANDLE *v4; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v6; // rax
  unsigned int v7; // ebp

  CJobInfo::Destroy(this);
  v4 = (HANDLE *)((char *)this + 24);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  CurrentProcess = GetCurrentProcess();
  v6 = GetCurrentProcess();
  v7 = 0;
  if ( !DuplicateHandle(v6, *((HANDLE *)a2 + 3), CurrentProcess, v4, 0, 1, 2u) )
    return (unsigned int)ResultFromKnownLastError();
  return v7;
}

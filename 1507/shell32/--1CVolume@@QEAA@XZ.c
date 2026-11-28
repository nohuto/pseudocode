/*
 * XREFs of ??1CVolume@@QEAA@XZ @ 0x1801499C8
 * Callers:
 *     ??_GCVolume@@QEAAPEAXI@Z @ 0x180149A6C (--_GCVolume@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CVolume::~CVolume(CVolume *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  LocalFree(*((HLOCAL *)this + 13));
  LocalFree(*((HLOCAL *)this + 1));
  LocalFree(*((HLOCAL *)this + 14));
  LocalFree(*((HLOCAL *)this + 17));
  LocalFree(*((HLOCAL *)this + 18));
  LocalFree(*((HLOCAL *)this + 19));
  LocalFree(*((HLOCAL *)this + 20));
  LocalFree(*((HLOCAL *)this + 21));
  LocalFree(*((HLOCAL *)this + 15));
  LocalFree(*((HLOCAL *)this + 28));
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  --*(_DWORD *)(v3 + 1472);
}

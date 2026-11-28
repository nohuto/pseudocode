/*
 * XREFs of ?GetSize@CLimitedMalloc@@UEAA_KPEAX@Z @ 0x180518260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLimitedMalloc::GetSize(CLimitedMalloc *this, void *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2), a2);
}

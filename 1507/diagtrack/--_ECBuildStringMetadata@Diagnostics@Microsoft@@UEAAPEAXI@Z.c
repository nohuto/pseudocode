/*
 * XREFs of ??_ECBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800BCA40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800BCC98 (--1CRegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CBuildStringMetadata *__fastcall Microsoft::Diagnostics::CBuildStringMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::CBuildStringMetadata *this,
        char a2)
{
  if ( *((_QWORD *)this + 15) >= 8uLL )
    operator delete(*((void **)this + 12));
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  Microsoft::Diagnostics::CRegistryBasedMetadata::~CRegistryBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

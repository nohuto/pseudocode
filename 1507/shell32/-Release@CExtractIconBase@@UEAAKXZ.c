/*
 * XREFs of ?Release@CExtractIconBase@@UEAAKXZ @ 0x18011EAF0
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x18011E710 (SHCreateDefaultExtractIcon.c)
 *     ?Release@CExtractIcon@@UEAAKXZ @ 0x18011EA00 (-Release@CExtractIcon@@UEAAKXZ.c)
 *     ?Release@CExtractIconBase@@W7EAAKXZ @ 0x180167D80 (-Release@CExtractIconBase@@W7EAAKXZ.c)
 *     ?Create_CFSFolderExtractIcon@@YAJPEBGIAEBU_GUID@@PEAPEAX@Z @ 0x1803F3AB0 (-Create_CFSFolderExtractIcon@@YAJPEBGIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_ECExtractIcon@@UEAAPEAXI@Z @ 0x18011E970 (--_ECExtractIcon@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CExtractIconBase::Release(CExtractIconBase *this)
{
  unsigned __int32 v1; // edi
  LPVOID *(__fastcall *v3)(LPVOID *, char); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    v3 = *(LPVOID *(__fastcall **)(LPVOID *, char))(*(_QWORD *)this + 56LL);
    if ( v3 == CExtractIcon::`vector deleting destructor' )
      CExtractIcon::`vector deleting destructor'((LPVOID *)this, 1);
    else
      v3((LPVOID *)this, 1);
  }
  return v1;
}

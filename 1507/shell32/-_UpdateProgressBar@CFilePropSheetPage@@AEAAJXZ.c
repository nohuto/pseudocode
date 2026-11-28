/*
 * XREFs of ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x180435640
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18031BD84 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     HIDA_GetCount @ 0x1804EDDC4 (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateProgressBar(CFilePropSheetPage *this)
{
  __int64 *v1; // r14
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 Count; // rbx

  v1 = (__int64 *)*((_QWORD *)this + 71);
  result = 2147942487LL;
  if ( v1 )
  {
    ++*((_DWORD *)this + 612);
    if ( *((_DWORD *)this + 467) == *((_DWORD *)this + 460) && *((_DWORD *)this + 468) == *((_DWORD *)this + 461) )
    {
      if ( *((_DWORD *)this + 454) )
      {
        return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v1 + 64))(
                 v1,
                 *((unsigned int *)this + 612),
                 (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 226) + 32LL) + *(_DWORD *)(*((_QWORD *)this + 226) + 36LL)));
      }
      else
      {
        v4 = *v1;
        Count = (unsigned int)HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 226) + 1152LL));
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(v4 + 64))(
                 *((_QWORD *)this + 71),
                 *((unsigned int *)this + 612),
                 Count);
      }
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v1 + 72))(
               v1,
               *((_QWORD *)this + 72),
               *(_QWORD *)(*((_QWORD *)this + 226) + 1176LL));
    }
  }
  return result;
}

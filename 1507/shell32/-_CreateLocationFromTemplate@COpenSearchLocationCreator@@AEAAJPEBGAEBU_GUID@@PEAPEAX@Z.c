/*
 * XREFs of ?_CreateLocationFromTemplate@COpenSearchLocationCreator@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804C8BE8
 * Callers:
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804C8260 (-CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804C9058 (-_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_CreateLocationFromTemplate(
        __int64 **this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  __int64 *v9; // rdi
  __int64 v10; // rax
  __int16 SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  __int128 SecuritySet_2; // [rsp+22h] [rbp-26h]
  int v13; // [rsp+32h] [rbp-16h]
  __int16 v14; // [rsp+36h] [rbp-12h]

  result = COpenSearchLocationCreator::_InitializeLocation((COpenSearchLocationCreator *)this);
  if ( (int)result >= 0 )
  {
    v9 = this[4];
    SecuritySet_2 = 0uLL;
    v13 = 0;
    v14 = 0;
    SecuritySet = 31;
    v10 = *v9;
    *(_QWORD *)((char *)&SecuritySet_2 + 6) = a2;
    result = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int16 *))(v10 + 32))(
               v9,
               L"OpenSearchQueryTemplate",
               &SecuritySet);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(__int64 *, const struct _GUID *, void **))*this[3])(this[3], a3, a4);
  }
  return result;
}

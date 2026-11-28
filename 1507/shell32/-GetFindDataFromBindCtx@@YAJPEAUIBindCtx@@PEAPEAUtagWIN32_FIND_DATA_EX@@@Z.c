/*
 * XREFs of ?GetFindDataFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1803F5624
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803F8130 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetFindDataFromBindCtx(struct IBindCtx *a1, struct tagWIN32_FIND_DATA_EX **a2)
{
  int ObjectFromBindCtx; // ebp
  struct tagWIN32_FIND_DATA_EX *v5; // rsi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  ObjectFromBindCtx = CTCoAllocPolicy::Alloc(a1, 1, 0x268uLL, &pv);
  if ( ObjectFromBindCtx >= 0 )
  {
    ObjectFromBindCtx = GetObjectFromBindCtx(a1, L"FindDataFullPath", &GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, &v8);
    if ( ObjectFromBindCtx < 0 )
    {
      v5 = (struct tagWIN32_FIND_DATA_EX *)pv;
    }
    else
    {
      v5 = (struct tagWIN32_FIND_DATA_EX *)pv;
      ObjectFromBindCtx = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)v8 + 32LL))(v8, pv);
      if ( ObjectFromBindCtx >= 0 )
      {
        *a2 = v5;
        v5 = 0LL;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    CoTaskMemFree(v5);
  }
  return (unsigned int)ObjectFromBindCtx;
}

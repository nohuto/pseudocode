/*
 * XREFs of ?CreateLimitedXmlReader@@YAJ_KKHAEBU_GUID@@PEAPEAX@Z @ 0x1805142F8
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C8A3C (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CLimitedMalloc@@SAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180514210 (-CreateInstance@CLimitedMalloc@@SAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CreateLimitedXmlReader(IMalloc *a1, const struct _GUID *a2, __int64 a3, struct _GUID *a4, void **a5)
{
  void **v5; // r14
  int Instance; // esi
  IMalloc *pMalloc; // [rsp+40h] [rbp+8h] BYREF
  void *ppvObject; // [rsp+58h] [rbp+20h] BYREF

  ppvObject = a4;
  pMalloc = a1;
  v5 = a5;
  *a5 = 0LL;
  Instance = CLimitedMalloc::CreateInstance((__int64)a1, a2, (void **)&pMalloc);
  if ( Instance >= 0 )
  {
    Instance = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, pMalloc);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                   ppvObject,
                   6LL,
                   32LL);
      if ( Instance >= 0 )
        (**(void (__fastcall ***)(void *, GUID *, void **))ppvObject)(
          ppvObject,
          &GUID_7279fc81_709d_4095_b63d_69fe4b0d9030,
          v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    }
    ((void (__fastcall *)(IMalloc *))pMalloc->lpVtbl->Release)(pMalloc);
  }
  return (unsigned int)Instance;
}

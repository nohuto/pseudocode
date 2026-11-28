/*
 * XREFs of ?ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z @ 0x1802688DC
 * Callers:
 *     ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z @ 0x1802675D0 (-ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x180269C1C (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ReplaceAggregatedAndResizeIfRequired(
        struct IAggregateImageList *a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v9; // ebx
  __int64 v10; // rax
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF

  v9 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(
         a1,
         a3,
         a4,
         a5);
  if ( v9 < 0 && a2 )
  {
    v10 = *(_QWORD *)a1;
    v12 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, GUID *, __int64 *))(v10 + 32))(
           a1,
           0LL,
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v12);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 152LL))(v12, a5 + 1);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(
               a1,
               a3,
               a4,
               a5);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  }
  return (unsigned int)v9;
}

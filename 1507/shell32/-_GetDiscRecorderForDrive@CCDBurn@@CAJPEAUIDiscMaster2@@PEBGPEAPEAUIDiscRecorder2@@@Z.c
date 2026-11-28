/*
 * XREFs of ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801F9BB0
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801F5A40 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x1801F8870 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1801F9690 (-_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801FE7DC (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800FE8BC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x1801F9E90 (-_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z.c)
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x1801FA708 (-_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z.c)
 */

__int64 __fastcall CCDBurn::_GetDiscRecorderForDrive(
        struct IDiscMaster2 *a1,
        const unsigned __int16 *a2,
        struct IDiscRecorder2 **a3)
{
  struct IDiscMaster2Vtbl *lpVtbl; // rax
  int v6; // esi
  unsigned int v7; // r8d
  struct IDiscRecorder2 *v8; // rbx
  struct IDiscRecorder2 *i; // [rsp+30h] [rbp-D0h] BYREF
  struct IEnumVARIANT *v11; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  lpVtbl = a1->lpVtbl;
  v11 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IDiscMaster2 *, struct IEnumVARIANT **))lpVtbl->get__NewEnum)(a1, &v11);
  if ( v6 >= 0 )
  {
    v6 = 1;
    ((void (__fastcall *)(struct IEnumVARIANT *))v11->lpVtbl[1].Release)(v11);
    for ( i = 0LL; !CCDBurn::_GetNextDiscRecorder(v11, &i); ATL::CComPtr<ITipAutoCompleteClient>::Release((__int64 *)&i) )
    {
      v8 = i;
      if ( CCDBurn::_GetDiscRecorderVolumeName(i, String2, v7) >= 0 && CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
      {
        i = 0LL;
        v6 = 0;
        *a3 = v8;
        break;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&i);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)v6;
}

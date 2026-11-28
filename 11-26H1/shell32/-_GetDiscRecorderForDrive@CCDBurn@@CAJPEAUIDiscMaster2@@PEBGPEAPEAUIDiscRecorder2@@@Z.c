/*
 * XREFs of ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1802CB27C
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18014FE34 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1802C7180 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x1802CA210 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1802CAD08 (-_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Release@?$CComPtr@UIDiscRecorder2@@@ATL@@QEAAXXZ @ 0x1801D5970 (-Release@-$CComPtr@UIDiscRecorder2@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x1802CB558 (-_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z.c)
 *     ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x1802CBBCC (-_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_GetDiscRecorderForDrive(
        struct IDiscMaster2 *a1,
        const unsigned __int16 *a2,
        struct IDiscRecorder2 **a3)
{
  int v5; // ebx
  unsigned int v6; // r8d
  struct IDiscRecorder2 *v7; // rdi
  struct IDiscRecorder2 *i; // [rsp+30h] [rbp-D0h] BYREF
  struct IEnumVARIANT *v10; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IDiscMaster2 *, struct IEnumVARIANT **))a1->lpVtbl->get__NewEnum)(a1, &v10);
  if ( v5 >= 0 )
  {
    v5 = 1;
    ((void (__fastcall *)(struct IEnumVARIANT *))v10->lpVtbl[1].Release)(v10);
    for ( i = 0LL; !CCDBurn::_GetNextDiscRecorder(v10, &i); ATL::CComPtr<IDiscRecorder2>::Release(&i) )
    {
      v7 = i;
      if ( CCDBurn::_GetDiscRecorderVolumeName(i, String2, v6) >= 0 && CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
      {
        i = 0LL;
        *a3 = v7;
        v5 = 0;
        break;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&i);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  return (unsigned int)v5;
}

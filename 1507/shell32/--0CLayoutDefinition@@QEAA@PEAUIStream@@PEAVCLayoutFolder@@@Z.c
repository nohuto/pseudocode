/*
 * XREFs of ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x1802CFA8C
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D04F0 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::CLayoutDefinition(
        CLayoutDefinition *this,
        struct IStream *a2,
        struct CLayoutFolder *a3)
{
  LPVOID *v3; // r14
  __int64 v5; // rcx
  struct _GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = (LPVOID *)((char *)this + 40);
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 1) = &CLayoutDefinition::`vftable'{for `IElementClassProvider'};
  *((_QWORD *)this + 4) = a3;
  ((void (__fastcall *)(struct IStream *))a2->lpVtbl->AddRef)(a2);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 4) + 88LL));
  v7 = *(struct _GUID *)(*((_QWORD *)this + 4) + 2832LL);
  v5 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v7.Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v7.Data1 )
    v5 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v7.Data4;
  if ( v5 )
    SHExtCoCreateInstance(&v7, 0LL, 0x401u, 2u, &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0, v3);
  return this;
}

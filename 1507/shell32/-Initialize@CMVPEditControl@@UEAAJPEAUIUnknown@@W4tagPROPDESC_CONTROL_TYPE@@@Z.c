/*
 * XREFs of ?Initialize@CMVPEditControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180370A60
 * Callers:
 *     ?Initialize@CMVPEditControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x18016CB80 (-Initialize@CMVPEditControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     ?Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x18000A350 (-Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMVPEditControl::Initialize(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, _QWORD), int a3)
{
  int v5; // esi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, IUnknown **); // [rsp+20h] [rbp-28h] BYREF

  v5 = (**a2)(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v7);
  if ( v5 >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 576));
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), __int64))(*v7)[7])(v7, a1 + 576);
    v5 = CPropertyControlBase::Initialize(a1, v7, a3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v7)[2])(v7);
  }
  return (unsigned int)v5;
}

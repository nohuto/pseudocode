/*
 * XREFs of ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B6060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x1802B64C0 (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     DataObj_GetShellURL @ 0x1804088B0 (DataObj_GetShellURL.c)
 */

__int64 __fastcall CExeDropTarget::DragEnter(
        CExeDropTarget *this,
        IUnknown *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v6; // ebp
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+34h] [rbp-34h]
  int v13; // [rsp+38h] [rbp-30h]

  v10 = 0LL;
  v12 = -1;
  v6 = a3;
  LOWORD(SecuritySet) = 15;
  v11 = 1;
  v13 = 1;
  if ( ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a2->lpVtbl[1].Release)(a2, &SecuritySet, a3, a4)
    && (unsigned int)DataObj_GetShellURL(a2, 0LL, 0LL) )
  {
    *a5 = 0;
  }
  else
  {
    *a5 &= 5u;
  }
  *((_DWORD *)this + 9) = *a5;
  *((_DWORD *)this + 10) = v6;
  IUnknown_Set((IUnknown **)this + 71, a2);
  CExeDropTarget::_AddDescriptionToDataObject(this, *a5);
  return 0LL;
}

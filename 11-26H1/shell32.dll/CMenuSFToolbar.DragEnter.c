/*
 * XREFs of ?DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMenuSFToolbar::DragEnter(
        CMenuSFToolbar *this,
        IUnknown *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  bool v9; // zf
  const void *v10; // rcx
  unsigned int *v12; // [rsp+20h] [rbp-78h]
  struct _IDA *v13; // [rsp+40h] [rbp-58h] BYREF
  struct tagSTGMEDIUM v14; // [rsp+48h] [rbp-50h] BYREF

  *(_DWORD *)(*((_QWORD *)this + 50) + 336LL) |= 0x1000u;
  LODWORD(v12) = 0;
  IUnknown_QueryServiceExec(
    -(__int64)(*((_QWORD *)this + 50) != 0LL) & (*((_QWORD *)this + 50) + 40LL),
    (__int64)&SID_SMenuBandTop,
    (__int64)&CLSID_MenuBand,
    8LL,
    (__int64)v12,
    0LL,
    0LL);
  v9 = (*((_DWORD *)this + 88) & 0x200000) == 0;
  memset(&v14, 0, sizeof(v14));
  v13 = 0LL;
  if ( !v9 && (int)SHGetItemArrayFromDataObj((struct IDataObject *)a2, &v14, (const struct _IDA **)&v13) >= 0 )
  {
    if ( v13->cidl > 1 )
    {
      IUnknown_Set((IUnknown **)this + 68, a2);
    }
    ReleaseStgMediumHGLOBAL(v10, &v14);
  }
  return CDelegateDropTarget::DragEnter(this, (struct IDataObject *)a2, a3, a4, a5);
}

/*
 * XREFs of ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801F2650
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     IDLData_InitializeClipboardFormats @ 0x18008863C (IDLData_InitializeClipboardFormats.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureDropTarget@CCDBurn@@AEAAJXZ @ 0x1801F7D54 (-_EnsureDropTarget@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::DragEnter(
        CCDBurn *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v8; // ebx

  v8 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    IDLData_InitializeClipboardFormats();
    v8 = CCDBurn::_EnsureDropTarget((CCDBurn *)((char *)this - 40));
    if ( v8 < 0 )
      *a5 = 0;
    else
      v8 = (*(__int64 (__fastcall **)(_QWORD, struct IDataObject *, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 79) + 24LL))(
             *((_QWORD *)this + 79),
             a2,
             a3,
             a4,
             a5);
    *((_DWORD *)this + 160) = *a5;
  }
  return (unsigned int)v8;
}

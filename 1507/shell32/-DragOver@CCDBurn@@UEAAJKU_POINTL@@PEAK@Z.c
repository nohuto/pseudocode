/*
 * XREFs of ?DragOver@CCDBurn@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801F2760
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCDBurn::DragOver(CCDBurn *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdi

  v7 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v8 = *((_QWORD *)this + 79);
    if ( v8 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v8 + 32LL))(
             *((_QWORD *)this + 79),
             a2,
             a3,
             a4);
      *((_DWORD *)this + 160) = *a4;
    }
  }
  return v7;
}

/*
 * XREFs of ?GetLabelNoFancy@CMtPtLocal@@UEAAJPEAGK@Z @ 0x1803516D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetLabelNoFancy(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v4; // ebp

  v4 = 0;
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *, unsigned __int16 *, _QWORD))(*(_QWORD *)this + 552LL))(
          this,
          a2,
          a3) )
  {
    *a2 = 0;
    return (unsigned int)-2147467259;
  }
  return v4;
}

/*
 * XREFs of ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x1802B3D00
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_HasFilterStatesChanged@CFilterControl@@AEAAHXZ @ 0x1802B52A0 (-_HasFilterStatesChanged@CFilterControl@@AEAAHXZ.c)
 */

__int64 __fastcall CFilterControl::OnDestroy(CFilterControl *this)
{
  __int64 *v1; // r14

  v1 = (__int64 *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    if ( !*((_DWORD *)this + 31)
      && ((unsigned int)CFilterControl::_HasFilterStatesChanged((CFilterControl *)((char *)this - 8))
       || *((_DWORD *)this + 40)
       || *((_DWORD *)this + 39)) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilterControl_ApplyingFilter_Info);
      (*(void (__fastcall **)(__int64, _QWORD, char *, _QWORD))(*(_QWORD *)*v1 + 32LL))(
        *v1,
        *((unsigned int *)this + 9),
        (char *)this + 104,
        *((unsigned int *)this + 40));
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 40LL))(*v1, *((unsigned int *)this + 9));
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 56LL))(*v1, *((unsigned int *)this + 9));
    SafeRelease<IUpdatableItemSet>(v1);
  }
  return 0LL;
}

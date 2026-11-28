/*
 * XREFs of ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x18040FAA0
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800B75C0 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180149090 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180149A94 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAUEventHandle@@PEBG@Z @ 0x18040F2E0 (-_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAUEventHandle@@PEBG@Z.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x18040FA3C (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
 */

__int64 __fastcall CMountPoint::_VolumeRemoved(const unsigned __int16 *a1)
{
  LPCWSTR *v2; // rbp
  __int64 v3; // rcx
  _RTL_RUN_ONCE *v4; // rax
  HANDLE *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  HANDLE v9; // rcx
  __int64 v10; // rax
  WCHAR psz2[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_VolumeRemoved_Start);
  v2 = CMtPtLocal::_GetAndRemoveVolumeByID(a1);
  if ( v2 )
  {
    CMountPoint::_SlashToPound(a1, psz2);
    v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v3);
    CCritSecDelayInitBase::Enter(v4 + 21);
    v5 = (HANDLE *)CMountPoint::_GetAndRemoveEventHandleByID(psz2);
    v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 168));
    if ( v5 )
    {
      v9 = v5[65];
      if ( v9 )
      {
        ResetEvent(v9);
        CloseHandle(v5[65]);
      }
      CZeroInitNew::operator delete(v5);
    }
    v10 = Global_WindowsStorage_Untyped_MountPoint(v8);
    (*(void (__fastcall **)(__int64, LPCWSTR))(*(_QWORD *)(v10 + 1368) + 32LL))(v10 + 1368, v2[1] + 10);
    CVolume::Release((CVolume *)v2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_VolumeRemoved_Stop);
  return 0LL;
}

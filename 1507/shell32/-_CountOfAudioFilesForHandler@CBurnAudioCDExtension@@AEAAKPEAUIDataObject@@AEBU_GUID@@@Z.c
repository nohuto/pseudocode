/*
 * XREFs of ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z @ 0x1801F6488
 * Callers:
 *     ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z @ 0x1801FC6FC (-_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddFileExtsForCLSID@CBurnAudioCDExtension@@AEAAXAEBU_GUID@@@Z @ 0x1801F4A30 (-_AddFileExtsForCLSID@CBurnAudioCDExtension@@AEAAXAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_CountOfAudioFilesForHandler(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        const struct _GUID *a3)
{
  struct _DSA *v6; // rcx
  HDSA v7; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF

  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 13) = 0;
  if ( a2 )
  {
    *((_DWORD *)this + 16) = 0;
    v6 = (struct _DSA *)*((_QWORD *)this + 11);
    if ( v6 )
      DSA_Destroy(v6);
    v7 = g_pfn_DSA_Create(520, 4);
    *((_QWORD *)this + 11) = v7;
    if ( v7 )
    {
      CBurnAudioCDExtension::_AddFileExtsForCLSID(this, a3);
      if ( CoCreateInstance(
             &CLSID_NamespaceWalker,
             0LL,
             3u,
             &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
             (LPVOID *)SecuritySet) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct IDataObject *, __int64))(**(_QWORD **)SecuritySet + 24LL))(
          *(_QWORD *)SecuritySet,
          a2,
          8LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
  }
  else
  {
    *((_DWORD *)this + 14) = 1;
  }
  return *((unsigned int *)this + 14);
}

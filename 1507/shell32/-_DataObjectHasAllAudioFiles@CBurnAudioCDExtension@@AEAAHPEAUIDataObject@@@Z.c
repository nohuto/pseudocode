/*
 * XREFs of ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1801F6E70
 * Callers:
 *     ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801F2420 (-DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddAllExts@CBurnAudioCDExtension@@AEAAXXZ @ 0x1801F47F4 (-_AddAllExts@CBurnAudioCDExtension@@AEAAXXZ.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_DataObjectHasAllAudioFiles(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2)
{
  unsigned int v2; // r14d
  struct _DSA *v5; // rcx
  HDSA v6; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF

  *((_DWORD *)this + 15) = 0;
  v2 = 1;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 16) = 1;
  v5 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v5 )
    DSA_Destroy(v5);
  v6 = g_pfn_DSA_Create(520, 4);
  *((_QWORD *)this + 11) = v6;
  if ( v6 )
  {
    CBurnAudioCDExtension::_AddAllExts(this);
    if ( CoCreateInstance(
           &CLSID_NamespaceWalker,
           0LL,
           1u,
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
  if ( !*((_DWORD *)this + 13) || *((_DWORD *)this + 15) )
    return 0;
  return v2;
}

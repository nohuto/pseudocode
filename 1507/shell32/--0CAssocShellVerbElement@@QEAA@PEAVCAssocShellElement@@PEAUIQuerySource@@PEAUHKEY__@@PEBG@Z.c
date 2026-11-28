/*
 * XREFs of ??0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z @ 0x180005944
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180004880 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CAssocShellVerbElement *__fastcall CAssocShellVerbElement::CAssocShellVerbElement(
        CAssocShellVerbElement *this,
        struct CAssocShellElement *a2,
        struct IQuerySource *a3,
        HKEY a4,
        unsigned __int16 *a5)
{
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CAssocShellVerbElement::`vftable'{for `IObjectWithQuerySource'};
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CAssocShellVerbElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct CAssocShellElement *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 22) = a4;
  *((_QWORD *)this + 3) = a3;
  (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)a3 + 8LL))(a3);
  StringCchCopyW((unsigned __int16 *)this + 24, 0x40uLL, a5);
  return this;
}

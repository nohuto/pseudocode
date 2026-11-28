/*
 * XREFs of ?Release@CAssocShellElement@@UEAAKXZ @ 0x180031C00
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x180003848 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x1800058B0 (--_GCAssocShellVerbElement@@UEAAPEAXI@Z.c)
 *     AssocKeyFromElement @ 0x180077B80 (AssocKeyFromElement.c)
 *     ?Release@CAssocShellElement@@W7EAAKXZ @ 0x1801664F0 (-Release@CAssocShellElement@@W7EAAKXZ.c)
 *     ?Release@CAssocShellElement@@WCA@EAAKXZ @ 0x180166500 (-Release@CAssocShellElement@@WCA@EAAKXZ.c)
 *     ?Release@CAssocSyncRootShellElement@@UEAAKXZ @ 0x180216290 (-Release@CAssocSyncRootShellElement@@UEAAKXZ.c)
 * Callees:
 *     ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x180003E10 (--_ECAssocApplicationElement@@UEAAPEAXI@Z.c)
 *     ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x18002E8D0 (--_GCAssocKindElement@@UEAAPEAXI@Z.c)
 *     ??_ECAssocExtensionElement@@UEAAPEAXI@Z @ 0x180031240 (--_ECAssocExtensionElement@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocShellElement::Release(CAssocShellElement *this)
{
  __int64 result; // rax
  CAssocApplicationElement *(__fastcall *v2)(CAssocApplicationElement *, char); // rdi

  result = (unsigned int)--*((_DWORD *)this + 4);
  if ( (int)result <= 0 )
  {
    v2 = *(CAssocApplicationElement *(__fastcall **)(CAssocApplicationElement *, char))(*(_QWORD *)this + 40LL);
    if ( v2 == CAssocExtensionElement::`vector deleting destructor' )
    {
      CAssocExtensionElement::`vector deleting destructor'(this, 1);
    }
    else
    {
      if ( v2 != CAssocKindElement::`scalar deleting destructor' )
      {
        if ( v2 == CAssocApplicationElement::`vector deleting destructor' )
        {
          CAssocApplicationElement::`vector deleting destructor'(this, 1);
          return 0LL;
        }
        if ( v2 != CAssocKindElement::`scalar deleting destructor' )
        {
          v2(this, 1);
          return 0LL;
        }
      }
      CAssocKindElement::`scalar deleting destructor'(this, 1);
    }
    return 0LL;
  }
  return result;
}

/*
 * XREFs of ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800CB21C
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800CE320 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800CB028 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800CE50C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCollapsingClient::Flush(
        __int64 (__fastcall ***this)(CCollapsingClient *__hidden this),
        unsigned int a2)
{
  unsigned int v4; // esi

  v4 = 1;
  if ( (unsigned int)(*this)[7]((CCollapsingClient *)this) )
    a2 = 1;
  if ( a2 || *((_DWORD *)this + 17) < *((_DWORD *)this + 18) )
    v4 = CCollapsingClient::_FlushNow(this, a2);
  else
    CChangeNotify::SetFlush(this[6], 1LL);
  *((_DWORD *)this + 17) = 0;
  return v4;
}

/*
 * XREFs of ??0RunDlgEditAccessible@@QEAA@PEAUIAccessible@@_K@Z @ 0x18030EA70
 * Callers:
 *     AccessibleSubWndProc_RunDlgEditAccessible_ @ 0x18030D910 (AccessibleSubWndProc_RunDlgEditAccessible_.c)
 * Callees:
 *     ??0CAccessibleExWrapperBase@@QEAA@PEAUIAccessible@@@Z @ 0x18030E8D0 (--0CAccessibleExWrapperBase@@QEAA@PEAUIAccessible@@@Z.c)
 */

RunDlgEditAccessible *__fastcall RunDlgEditAccessible::RunDlgEditAccessible(
        RunDlgEditAccessible *this,
        struct IAccessible *a2,
        __int64 a3)
{
  CAccessibleExWrapperBase::CAccessibleExWrapperBase(this, a2);
  *((_QWORD *)this + 10) = a3;
  *(_QWORD *)this = &RunDlgEditAccessible::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CAccessibleExWrapperBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CAccessibleExWrapperBase::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CAccessibleExWrapperBase::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 8) = &RunDlgEditAccessible::`vftable'{for `IAccessibleEx'};
  *((_QWORD *)this + 9) = &RunDlgEditAccessible::`vftable'{for `IRawElementProviderSimple'};
  return this;
}

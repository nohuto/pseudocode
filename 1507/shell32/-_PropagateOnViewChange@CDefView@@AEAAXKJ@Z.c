/*
 * XREFs of ?_PropagateOnViewChange@CDefView@@AEAAXKJ@Z @ 0x180083958
 * Callers:
 *     ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x1800839D0 (-SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDefView::_PropagateOnViewChange(CDefView *this, int a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 246) & a2;
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 122);
    if ( v3 )
    {
      if ( (*((_BYTE *)this + 988) & 4) != 0 )
      {
        v4 = *((_QWORD *)this + 122);
        *((_QWORD *)this + 122) = 0LL;
        *((_QWORD *)this + 123) = 0LL;
      }
      else
      {
        v4 = 0LL;
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2, 0xFFFFFFFFLL);
      SafeRelease<IUnknown>(&v4);
    }
  }
}

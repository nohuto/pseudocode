/*
 * XREFs of ?Invalidate@DMMVIDPN@@QEAAXXZ
 * Callers:
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 */

void __fastcall DMMVIDPN::Invalidate(DMMVIDPN *this)
{
  char *v1; // rdi
  DMMVIDPN *v2; // rax
  char *v3; // rbx
  char *v4; // rcx
  struct DMMVIDPNTARGETMODESET *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 120;
  *((_BYTE *)this + 288) = 0;
  v2 = (DMMVIDPN *)*((_QWORD *)this + 15);
  v3 = 0LL;
  if ( v2 != (DMMVIDPN *)((char *)this + 120) )
  {
    v3 = (char *)v2 - 8;
  }
  while ( v3 )
  {
    v5 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v3 + 11));
    *((_BYTE *)v5 + 136) = 0;
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v5, 0LL);
    v5 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v3 + 12));
    *((_BYTE *)v5 + 136) = 0;
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v5, 0LL);
    v4 = (char *)*((_QWORD *)v3 + 1);
    v3 = v4 - 8;
    if ( v4 == v1 )
    {
      v3 = 0LL;
    }
  }
}

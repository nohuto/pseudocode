/*
 * XREFs of ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x18000485C
 * Callers:
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180004440 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180005910 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800048F0 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     _guard_check_icall_nop @ 0x18000B930 (_guard_check_icall_nop.c)
 */

const unsigned __int16 *__fastcall CPenProcessInfo::Path(CPenProcessInfo *this)
{
  const unsigned __int16 *result; // rax
  unsigned __int64 v3; // rdi
  int (*v4)(CTabTipProcessInfo *__hidden, unsigned __int16 *, unsigned int); // rsi
  int Path; // eax

  result = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    v3 = (unsigned __int64)this + 20;
    if ( *((_WORD *)this + 10) )
    {
      return (const unsigned __int16 *)((char *)this + 20);
    }
    else
    {
      v4 = *(int (**)(CTabTipProcessInfo *__hidden, unsigned __int16 *, unsigned int))(*(_QWORD *)this + 88LL);
      if ( v4 == CTabTipProcessInfo::_GetPath )
        Path = CTabTipProcessInfo::_GetPath(this, (unsigned __int16 *)this + 10, 0x105u);
      else
        Path = ((__int64 (__fastcall *)(CPenProcessInfo *, char *, __int64))v4)(this, (char *)this + 20, 261LL);
      *((_DWORD *)this + 4) = Path;
      return (const unsigned __int16 *)(v3 & -(__int64)(Path != 0));
    }
  }
  return result;
}

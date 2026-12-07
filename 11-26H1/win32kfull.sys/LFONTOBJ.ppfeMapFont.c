/*
 * XREFs of ?ppfeMapFont@LFONTOBJ@@QEAAPEAVPFE@@AEAVXDCOBJ@@PEAKPEAU_POINTL@@1H@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 * Callees:
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVXDCOBJ@@_N2@Z
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 *     __security_check_cookie
 *     memset_0
 */

struct PFE *__fastcall LFONTOBJ::ppfeMapFont(
        LFONTOBJ *this,
        struct XDCOBJ *a2,
        unsigned int *a3,
        struct _POINTL *a4,
        unsigned int *a5,
        int a6)
{
  struct PFE *result; // rax
  _BYTE v11[96]; // [rsp+30h] [rbp-98h] BYREF

  memset_0(v11, 0, sizeof(v11));
  BuildMapperParameters(
    (struct MAPPER::PARAMETERS *)v11,
    a2,
    (*(_DWORD *)(*((_QWORD *)this + 1) + 28LL) & 2) != 0,
    a6 != 0);
  result = LFONTCOREOBJ::ppfeMapFont(this, (struct MAPPER::PARAMETERS *)v11, a3, a4, a5);
  if ( result )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 4LL) = *a5 >> 8;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 152LL) &= ~0x10u;
  }
  return result;
}

/*
 * XREFs of ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180545100
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x180543AE4 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 *     ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805456F0 (-get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 */

int __fastcall CAccessible::get_accDescription(CAccessible *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  __int128 v3; // xmm0
  IRecordInfo *pRecInfo; // xmm2_8
  unsigned __int16 *v7; // rax
  __int64 *v8; // rsi
  __int64 v9; // rax
  struct tagVARIANT SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[104]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = *(_OWORD *)&a2->vt;
  pRecInfo = a2->pRecInfo;
  *a3 = 0LL;
  switch ( (*((_DWORD *)this + 32) >> 1) & 7 )
  {
    case 1:
      v8 = (__int64 *)*((_QWORD *)this + 5);
      if ( v8 )
      {
        v9 = *v8;
        *(_OWORD *)&SecuritySet.vt = v3;
        SecuritySet.pRecInfo = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, struct tagVARIANT *, unsigned __int16 **))(v9 + 96))(
                 v8,
                 &SecuritySet,
                 a3);
      }
      break;
    case 2:
      if ( (int)CAccessible::_GetAccName(this, a3) < 0 )
      {
        LoadStringW(g_hinst, 0x3236u, Buffer, 100);
        v7 = SysAllocString(Buffer);
        *a3 = v7;
        if ( !v7 )
          return -2147024882;
      }
      break;
    case 4:
      SecuritySet.pRecInfo = pRecInfo;
      *(_OWORD *)&SecuritySet.vt = v3;
      return CAccessible::get_accName(this, &SecuritySet, a3);
  }
  return -2147352573;
}

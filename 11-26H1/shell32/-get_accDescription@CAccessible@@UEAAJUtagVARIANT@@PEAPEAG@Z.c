/*
 * XREFs of ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805636E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x180562164 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 *     ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180563CA0 (-get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CAccessible::get_accDescription(CAccessible *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  __int128 v3; // xmm0
  IRecordInfo *pRecInfo; // xmm1_8
  unsigned __int16 *v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rax
  struct tagVARIANT v10; // [rsp+20h] [rbp-108h] BYREF
  WCHAR Buffer[104]; // [rsp+40h] [rbp-E8h] BYREF

  v3 = *(_OWORD *)&a2->vt;
  *a3 = 0LL;
  pRecInfo = a2->pRecInfo;
  switch ( (*((_DWORD *)this + 32) >> 1) & 7 )
  {
    case 1:
      v8 = (__int64 *)*((_QWORD *)this + 5);
      if ( v8 )
      {
        v9 = *v8;
        *(_OWORD *)&v10.vt = v3;
        v10.pRecInfo = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, struct tagVARIANT *))(v9 + 96))(v8, &v10);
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
      *(_OWORD *)&v10.vt = v3;
      v10.pRecInfo = pRecInfo;
      return CAccessible::get_accName(this, &v10, a3);
  }
  return -2147352573;
}

/*
 * XREFs of ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z @ 0x180563250
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x180562450 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x1805625C0 (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CAccessible::accNavigate(LONG *this, __int64 a2, struct tagVARIANT *a3, struct tagVARIANT *a4)
{
  struct tagVARIANT *v4; // rdi
  int v5; // esi
  CAccessible *v6; // rbx
  LONG v7; // r8d
  __int128 v8; // xmm0
  IRecordInfo *v9; // xmm1_8
  __int64 *v11; // rcx
  __int64 v12; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  struct tagVARIANT v14; // [rsp+30h] [rbp-48h] BYREF
  struct tagVARIANT v15; // [rsp+50h] [rbp-28h] BYREF

  v4 = a4;
  v5 = a2;
  v6 = (CAccessible *)this;
  switch ( ((unsigned int)this[32] >> 1) & 7 )
  {
    case 1u:
      v11 = (__int64 *)*((_QWORD *)this + 5);
      if ( v11 )
      {
        v12 = *v11;
        pRecInfo = a3->pRecInfo;
        *(_OWORD *)&v15.vt = *(_OWORD *)&a3->vt;
        v15.pRecInfo = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, __int64, struct tagVARIANT *))(v12 + 184))(v11, a2, &v15);
      }
      break;
    case 2u:
      v8 = *(_OWORD *)&a3->vt;
      v9 = a3->pRecInfo;
      goto LABEL_6;
    case 4u:
      v7 = this[28];
      memset(&v14, 0, sizeof(v14));
      CAccessible::_GetVariantFromChildIndex((CAccessible *)this, 0LL, v7, &v14);
      v8 = *(_OWORD *)&v14.vt;
      a4 = v4;
      LODWORD(a2) = v5;
      v9 = v14.pRecInfo;
      this = (LONG *)v6;
LABEL_6:
      v15.pRecInfo = v9;
      *(_OWORD *)&v15.vt = v8;
      return CAccessible::_Navigate((CAccessible *)this, a2, &v15, a4);
  }
  return -2147352573;
}

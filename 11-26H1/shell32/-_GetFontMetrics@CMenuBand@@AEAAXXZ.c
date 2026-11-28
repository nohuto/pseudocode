/*
 * XREFs of ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x1800D8870
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x1800D35E0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x1800D5250 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800D8A00 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuBand::_GetFontMetrics(CMenuBand *this)
{
  CMenuBandMetrics **v1; // rbx
  CMenuBandMetrics *v2; // rax
  __int64 v4; // rcx
  HWND v5; // rdx
  CMenuBandMetrics *v6; // rdx
  CMenuBandMetrics *v7; // rdx
  int v8; // ecx
  __int64 v9; // rcx
  VARIANTARG pvarg; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp-10h] BYREF

  v1 = (CMenuBandMetrics **)((char *)this + 280);
  v2 = (CMenuBandMetrics *)*((_QWORD *)this + 35);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    if ( v2 )
      goto LABEL_6;
    v2 = (CMenuBandMetrics *)operator new(0x78uLL);
    v12 = (unsigned __int64)v2;
    if ( v2 )
    {
      *((_DWORD *)v2 + 29) = 1;
      *(_QWORD *)v2 = &CMenuBandMetrics::`vftable';
    }
    *v1 = v2;
    if ( v2 )
    {
LABEL_6:
      v4 = *((_QWORD *)this + 27);
      if ( v4 )
      {
        v5 = *(HWND *)(v4 + 16);
        if ( v5 )
        {
          CMenuBandMetrics::Init(v2, v5);
          v6 = *v1;
          LODWORD(v12) = 0;
          LODWORD(v11) = 0;
          LODWORD(v12) = *((_DWORD *)v6 + 22);
          LODWORD(v11) = *((_DWORD *)v6 + 24);
          if ( !(unsigned int)CMenuBand::_CallCB(this, 0x38u, (__int64)&v12, (__int64)&v11) )
          {
            v7 = *v1;
            v8 = v11;
            *((_DWORD *)v7 + 22) = v12;
            *((_DWORD *)v7 + 24) = v8;
          }
        }
      }
    }
  }
  else if ( !v2 )
  {
    v9 = *((_QWORD *)this + 1);
    memset(&pvarg, 0, sizeof(pvarg));
    if ( (int)IUnknown_QueryServiceExec(v9, &SID_SMenuBandTop, &CLSID_MenuBand, 1LL, 0, 0LL, &pvarg) >= 0 )
    {
      if ( pvarg.vt == 13 && pvarg.llVal )
        (**(void (__fastcall ***)(LONGLONG, const GUID *, CMenuBandMetrics **))pvarg.llVal)(
          pvarg.llVal,
          &stru_180683D28,
          v1);
      VariantClear(&pvarg);
    }
  }
}

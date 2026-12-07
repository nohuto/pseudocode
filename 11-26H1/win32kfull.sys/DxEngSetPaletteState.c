/*
 * XREFs of ?DxEngSetPaletteState@@YAHPEAUHPALETTE__@@K_K@Z
 * Callers:
 *     DxgkEngBltViaGDI
 *     NtGdiDdDDICreateDCFromMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall DxEngSetPaletteState(Gre::Base *a1)
{
  unsigned int v2; // edi
  struct Gre::Base::SESSION_GLOBALS *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rax
  Gre::Base *v6; // rcx
  __int64 v7; // rbx
  struct Gre::Base::SESSION_GLOBALS *v8; // rax

  v2 = 0;
  v3 = Gre::Base::Globals(a1);
  LOBYTE(v4) = 8;
  v5 = HmgShareLock((__int64)v3, (__int64)a1, v4, 0LL);
  v7 = v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 24) |= 0x8000u;
    v2 = 1;
    v8 = Gre::Base::Globals(v6);
    DEC_SHARE_REF_CNT((__int64)v8, v7);
  }
  return v2;
}

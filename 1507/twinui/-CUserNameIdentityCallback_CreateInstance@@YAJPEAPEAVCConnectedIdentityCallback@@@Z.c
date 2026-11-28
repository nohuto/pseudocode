/*
 * XREFs of ?CUserNameIdentityCallback_CreateInstance@@YAJPEAPEAVCConnectedIdentityCallback@@@Z @ 0x18010FD3C
 * Callers:
 *     ?_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ @ 0x18010E368 (-_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18010FDA8 (-InternalRelease@-$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CConnectedIdentityCallback@@QEAA@XZ @ 0x18010FEE0 (--0CConnectedIdentityCallback@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CUserNameIdentityCallback_CreateInstance(struct CConnectedIdentityCallback **a1)
{
  unsigned int v1; // ebx
  CConnectedIdentityCallback *v3; // rax
  struct CConnectedIdentityCallback *v4; // rax
  struct CConnectedIdentityCallback *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v6 = 0LL;
  v3 = (CConnectedIdentityCallback *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 && (v4 = CConnectedIdentityCallback::CConnectedIdentityCallback(v3), (v6 = v4) != 0LL) )
  {
    v6 = 0LL;
    *a1 = v4;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CConnectedIdentityCallback>::InternalRelease(&v6);
  return v1;
}

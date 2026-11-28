/*
 * XREFs of ?RuntimeClassInitialize@CLowResourceVideoPlayer@@QEAAJPEBGPEAVCSafeElementProxy@@_N@Z @ 0x1805362D4
 * Callers:
 *     ??$MakeAndInitialize@VCLowResourceVideoPlayer@@V1@AEAPEBGAEAPEAVCSafeElementProxy@@_N@Details@WRL@Microsoft@@YAJPEAPEAVCLowResourceVideoPlayer@@AEAPEBGAEAPEAVCSafeElementProxy@@$$QEA_N@Z @ 0x180535DB0 (--$MakeAndInitialize@VCLowResourceVideoPlayer@@V1@AEAPEBGAEAPEAVCSafeElementProxy@@_N@Details@WR.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CLowResourceVideoPlayer::RuntimeClassInitialize(
        unsigned __int16 **this,
        const unsigned __int16 *a2,
        struct CSafeElementProxy *a3,
        char a4)
{
  unsigned __int64 v5; // r9
  int v8; // esi
  __int64 v10; // [rsp+20h] [rbp-28h]
  CSafeElementProxy *v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v8 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v5, v10, this + 6);
  if ( v8 >= 0 )
  {
    if ( this[5] != (unsigned __int16 *)a3 )
    {
      if ( a3 )
        _InterlockedIncrement((volatile signed __int32 *)a3 + 8);
      v11 = (CSafeElementProxy *)this[5];
      this[5] = (unsigned __int16 *)a3;
      Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v11);
    }
    *((_BYTE *)this + 56) = a4;
  }
  return (unsigned int)v8;
}

/*
 * XREFs of ?InFrame@CFlipContentToken@@QEAAJPEA_N@Z
 * Callers:
 *     ?ConsumerDwmProcessUpdateTokens@CFlipManager@@QEAAJPEAVCFlipPresentUpdate@@PEAVCFlipManagerToken@@PEAU_LIST_ENTRY@@@Z
 *     ?InFrame@CFlipContentToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?NotifyTokenInFrame@CCompositionSurface@@IEAAJAEBVCToken@@PEA_N_K@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall CFlipContentToken::InFrame(CFlipContentToken *this, bool *a2)
{
  __int64 v2; // rsi
  int v5; // edi
  bool v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 6);
  *((_DWORD *)this + 6) = 3;
  v7 = 0;
  v5 = CPushLock::AcquireLockExclusive((PULONG_PTR)(v2 + 48));
  if ( v5 >= 0 )
  {
    v5 = CCompositionSurface::NotifyTokenInFrame((CCompositionSurface *)(v2 + 40), this, &v7);
    CPushLock::ReleaseLock((PULONG_PTR)(v2 + 48));
    if ( v5 >= 0 )
    {
      *((_BYTE *)this + 224) = v7 | *((_BYTE *)this + 224) & 0xFE;
      *a2 = 1;
    }
  }
  return (unsigned int)v5;
}

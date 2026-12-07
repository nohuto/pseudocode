/*
 * XREFs of ?CreateCompleted@CFlipContentToken@@SAJ_KIPEBUtagRECT@@PEAVCompositionSurfaceObject@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateUpdateTokens@CContentResourceState@@QEAAJPEAVCEndpointResourceStateManager@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ??0CFlipContentToken@@IEAA@_KPEAVCompositionSurfaceObject@@@Z
 *     ?Initialize@CFlipContentToken@@QEAAJIPEBUtagRECT@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CFlipContentToken::CreateCompleted(
        __int64 a1,
        unsigned int a2,
        const struct tagRECT *a3,
        struct CompositionSurfaceObject *a4,
        struct CFlipContentToken **a5)
{
  CFlipContentToken *Pool2; // rax
  CFlipContentToken *v10; // rax
  struct CFlipContentToken *v11; // rbx
  int v12; // edi
  __int64 v13; // rax

  *a5 = 0LL;
  Pool2 = (CFlipContentToken *)ExAllocatePool2(POOL_FLAG_PAGED, 0x108uLL, 'otMT');
  if ( Pool2 && (v10 = CFlipContentToken::CFlipContentToken(Pool2, a1, a4), (v11 = v10) != 0LL) )
  {
    v12 = CFlipContentToken::Initialize(v10, a2, a3);
    v13 = *(_QWORD *)v11;
    if ( v12 < 0 )
    {
      (*(void (__fastcall **)(struct CFlipContentToken *, __int64))v13)(v11, 1LL);
    }
    else
    {
      (*(void (__fastcall **)(struct CFlipContentToken *))(v13 + 24))(v11);
      *a5 = v11;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v12;
}

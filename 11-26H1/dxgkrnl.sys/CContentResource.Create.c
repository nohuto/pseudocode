/*
 * XREFs of ?Create@CContentResource@@SAJ_KPEAVCFlipPropertySet@@PEAPEAVCContentResourceState@@PEAUPresentationSurfaceInfo@@@Z
 * Callers:
 *     ?AddContent@CFlipManager@@QEAAJ_KPEAVCFlipPropertySet@@@Z
 * Callees:
 *     ??0CContentResourceState@@QEAA@PEAVCFlipResource@@@Z
 *     ??0CFlipResource@@QEAA@_KPEAVCFlipPropertySet@@@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HDHCEDEG@@@SAPEAX_K@Z
 *     ?Initialize@CContentResource@@IEAAJPEAUPresentationSurfaceInfo@@@Z
 *     ?Release@CFlipResource@@QEAAKXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CContentResource::Create(
        __int64 a1,
        struct CFlipPropertySet *a2,
        struct CContentResourceState **a3,
        struct PresentationSurfaceInfo *a4)
{
  CFlipResource *Pool2; // rax
  CContentResource *v9; // rdi
  int v10; // esi
  struct CContentResourceState *v11; // rbx
  CContentResourceState *v13; // rax
  struct CContentResourceState *v14; // rax

  Pool2 = (CFlipResource *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x40uLL, 'rcCF');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  CFlipResource::CFlipResource(Pool2, a1, a2);
  *((_QWORD *)v9 + 6) = 0LL;
  *(_QWORD *)v9 = &CContentResource::`vftable';
  *((_QWORD *)v9 + 7) = 0LL;
  v10 = CContentResource::Initialize(v9, a4);
  if ( v10 < 0 )
  {
    goto LABEL_3;
  }
  v13 = (CContentResourceState *)DXGQUOTAALLOCATOR<256,1936868166>::operator new();
  if ( v13 )
  {
    v14 = CContentResourceState::CContentResourceState(v13, v9);
    v11 = v14;
    if ( v14 )
    {
      *a3 = v14;
LABEL_3:
      v11 = 0LL;
      goto LABEL_4;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v10 = -1073741801;
LABEL_4:
  CFlipResource::Release(v9);
  if ( v11 )
  {
    (*(void (__fastcall **)(struct CContentResourceState *, __int64))(*(_QWORD *)v11 + 32LL))(v11, 1LL);
  }
  return (unsigned int)v10;
}

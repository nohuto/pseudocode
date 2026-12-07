/*
 * XREFs of ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAA@XZ
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>(__int64 **a1)
{
  __int64 *v2; // rcx
  unsigned int i; // ebx
  __int64 *v4; // r14
  __int64 v5; // rdi
  _EX_RUNDOWN_REF **j; // rsi

  v2 = *a1;
  if ( v2 == (__int64 *)(a1 + 1) )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 10); ++i )
    {
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&(*a1)[i]);
    }
  }
  else if ( v2 )
  {
    v4 = v2 - 1;
    v5 = *(v2 - 1);
    for ( j = (_EX_RUNDOWN_REF **)&v2[v5]; v5; --v5 )
    {
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(--j);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
  }
}

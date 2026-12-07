/*
 * XREFs of ?Pair@CCompositionSurface@@QEAAJPEAUIPairedSurfaceObject@@@Z
 * Callers:
 *     NtDxgkVailPromoteCompositionSurface
 * Callees:
 *     ?FromBuffer@CFlipExBuffer@@SAPEAV1@PEAVCCompositionBuffer@@@Z
 *     ?GetActiveBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 *     ?GetRenderingBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 *     ?PairBind@CCompositionSurface@@IEAAJPEAVCFlipExBuffer@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionSurface::Pair(CCompositionSurface *this, struct IPairedSurfaceObject *a2)
{
  int v5; // ebp
  struct CCompositionBuffer *RenderingBuffer; // rax
  unsigned __int64 v7; // rsi
  int v8; // ebx
  struct CCompositionBuffer *ActiveBuffer; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r15
  __int64 v12; // rdx
  struct CFlipExBuffer *v13; // rax
  struct CFlipExBuffer *v14; // rax

  if ( *((_QWORD *)this + 19) )
  {
    return 3221226768LL;
  }
  v5 = 0;
  RenderingBuffer = CCompositionSurface::GetRenderingBuffer(this);
  v7 = (unsigned __int64)RenderingBuffer;
  v8 = -1073741790;
  if ( RenderingBuffer
    && (*(unsigned int (__fastcall **)(struct CCompositionBuffer *))(*(_QWORD *)RenderingBuffer + 8LL))(RenderingBuffer) != 2 )
  {
    v5 = -1073741790;
  }
  ActiveBuffer = CCompositionSurface::GetActiveBuffer(this);
  v11 = (unsigned __int64)ActiveBuffer;
  if ( ActiveBuffer
    && (*(unsigned int (__fastcall **)(struct CCompositionBuffer *))(*(_QWORD *)ActiveBuffer + 8LL))(ActiveBuffer) != 2 )
  {
    goto LABEL_16;
  }
  v8 = v5;
  if ( v5 < 0 )
  {
    goto LABEL_16;
  }
  *((_QWORD *)this + 19) = a2;
  LOBYTE(v10) = 1;
  (*(void (__fastcall **)(struct IPairedSurfaceObject *, __int64))(*(_QWORD *)a2 + 8LL))(a2, v10);
  if ( v7 )
  {
    v13 = CFlipExBuffer::FromBuffer(v7);
    v8 = CCompositionSurface::PairBind(this, v13);
    if ( v8 < 0 )
    {
      goto LABEL_16;
    }
  }
  if ( v11 && v11 != v7 )
  {
    if ( v7 )
    {
      LOBYTE(v12) = 1;
      (*(void (__fastcall **)(struct IPairedSurfaceObject *, __int64))(*(_QWORD *)a2 + 32LL))(a2, v12);
    }
    v14 = CFlipExBuffer::FromBuffer(v11);
    v8 = CCompositionSurface::PairBind(this, v14);
    if ( v8 < 0 )
    {
LABEL_16:
      (*(void (__fastcall **)(struct IPairedSurfaceObject *, _QWORD))(*(_QWORD *)a2 + 8LL))(a2, 0LL);
      *((_QWORD *)this + 19) = 0LL;
    }
  }
  return (unsigned int)v8;
}

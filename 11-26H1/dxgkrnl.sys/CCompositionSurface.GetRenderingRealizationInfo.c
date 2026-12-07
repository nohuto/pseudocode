/*
 * XREFs of ?GetRenderingRealizationInfo@CCompositionSurface@@QEBAJPEAUCSM_SURFACE_UPDATE_@@@Z
 * Callers:
 *     NtQueryCompositionSurfaceRenderingRealization
 * Callees:
 *     ?GetRenderingBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 *     ?OpenLifetimeDirtyRegion@CBufferRealization@@QEBAJPEAUCSM_RGNDATA_@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionSurface::GetRenderingRealizationInfo(
        CCompositionSurface *this,
        struct CSM_SURFACE_UPDATE_ *a2)
{
  struct CCompositionBuffer *RenderingBuffer; // rax
  struct CCompositionBuffer *v5; // rbx
  __int64 v6; // r8
  int v7; // esi
  CBufferRealization *v8; // rcx
  CBufferRealization *v10; // [rsp+60h] [rbp+18h] BYREF

  RenderingBuffer = CCompositionSurface::GetRenderingBuffer(this);
  v5 = RenderingBuffer;
  if ( RenderingBuffer )
  {
    v6 = *(_QWORD *)RenderingBuffer;
    v10 = 0LL;
    v7 = (*(__int64 (__fastcall **)(struct CCompositionBuffer *, CBufferRealization **))(v6 + 240))(
           RenderingBuffer,
           &v10);
    if ( v7 >= 0 )
    {
      *(_DWORD *)a2 = 3
                    - ((*(unsigned __int8 (__fastcall **)(struct CCompositionBuffer *))(*(_QWORD *)v5 + 176LL))(v5) != 0);
      v8 = v10;
      *(_QWORD *)((char *)a2 + 4) = *((_QWORD *)this - 2);
      *((_QWORD *)a2 + 2) = *((_QWORD *)v5 + 2);
      *((_DWORD *)a2 + 6) = *((_DWORD *)v8 + 7);
      *((_DWORD *)a2 + 7) = *((_DWORD *)v5 + 73);
      CBufferRealization::OpenLifetimeDirtyRegion(v8, (struct CSM_SURFACE_UPDATE_ *)((char *)a2 + 32));
      *((_DWORD *)a2 + 49) = 0;
      *((_OWORD *)a2 + 14) = *((_OWORD *)v5 + 3);
      *((_OWORD *)a2 + 15) = *((_OWORD *)v5 + 4);
      *((_OWORD *)a2 + 16) = *((_OWORD *)v5 + 5);
      *((_OWORD *)a2 + 17) = *((_OWORD *)v5 + 6);
      *((_OWORD *)a2 + 18) = *((_OWORD *)v5 + 7);
      *((_OWORD *)a2 + 19) = *((_OWORD *)v5 + 8);
      *((_OWORD *)a2 + 20) = *((_OWORD *)v5 + 9);
      *((_OWORD *)a2 + 21) = *((_OWORD *)v5 + 10);
      *((_OWORD *)a2 + 22) = *((_OWORD *)v5 + 11);
      *((_DWORD *)a2 + 92) = (*(__int64 (__fastcall **)(struct CCompositionBuffer *))(*(_QWORD *)v5 + 200LL))(v5);
      *((_DWORD *)a2 + 93) = *((_DWORD *)v10 + 20);
    }
  }
  else
  {
    v7 = -1073741823;
    *((_QWORD *)a2 + 2) = 0LL;
  }
  return (unsigned int)v7;
}

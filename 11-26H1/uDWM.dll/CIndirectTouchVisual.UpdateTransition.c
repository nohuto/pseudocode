/*
 * XREFs of ?UpdateTransition@CIndirectTouchVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?SetETWAnimation@CIndirectTouchVisual@@AEAAXW4ITANIM@1@@Z
 *     ?StopFrameTimeline@CIndirectTouchVisual@@IEAAXXZ
 *     ?StopOpacityTimeline@CIndirectTouchVisual@@IEAAXXZ
 *     ?StopTimeoutTimeline@CIndirectTouchVisual@@IEAAXXZ
 *     ?StopTimer@CIndirectTouchVisual@@MEAAJXZ
 *     ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 */

__int64 __fastcall CIndirectTouchVisual::UpdateTransition(CIndirectTouchVisual *this)
{
  __int64 v2; // rcx
  unsigned int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rax
  CBaseObject *v6; // rax

  v2 = *((_QWORD *)this + 35);
  if ( v2 )
  {
    v3 = (int)((float)*(double *)(v2 + 48) + 0.5);
    *((_DWORD *)this + 68) = v3;
    if ( v3 >= 0xF )
    {
      *((_DWORD *)this + 68) = 14;
    }
    if ( *(_BYTE *)(v2 + 72) )
    {
      CIndirectTouchVisual::StopFrameTimeline(this);
    }
  }
  v4 = *((_QWORD *)this + 37);
  if ( v4 )
  {
    *((float *)this + 67) = *(double *)(v4 + 48);
    if ( *(_BYTE *)(v4 + 72) )
    {
      CIndirectTouchVisual::StopOpacityTimeline(this);
    }
  }
  v5 = *((_QWORD *)this + 36);
  if ( v5 && *(_BYTE *)(v5 + 72) )
  {
    if ( *((float *)this + 66) == 0.0 )
    {
      goto LABEL_15;
    }
    v6 = (CBaseObject *)CTimeline<float>::operator new();
    if ( v6 )
    {
      v6 = (CBaseObject *)CTimeline<float>::CTimeline<float>(
                            v6,
                            (float)(*((float *)this + 64) * *((float *)this + 66)),
                            *((float *)this + 67),
                            0.0,
                            0);
    }
    *((_QWORD *)this + 37) = v6;
    if ( !v6 )
    {
LABEL_15:
      *((_DWORD *)this + 67) = 0;
    }
    CIndirectTouchVisual::StopTimeoutTimeline(this);
  }
  CIndirectTouchVisual::UpdateOpacityAndSource((CImage **)this);
  if ( !*((_QWORD *)this + 35) && !*((_QWORD *)this + 37) && !*((_QWORD *)this + 36) )
  {
    CIndirectTouchVisual::SetETWAnimation((__int64)this, 0);
    CIndirectTouchVisual::StopTimer(this);
  }
  return 0LL;
}

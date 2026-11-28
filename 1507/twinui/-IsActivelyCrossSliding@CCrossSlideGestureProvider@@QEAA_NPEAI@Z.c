/*
 * XREFs of ?IsActivelyCrossSliding@CCrossSlideGestureProvider@@QEAA_NPEAI@Z @ 0x180580BF4
 * Callers:
 *     ?s_ShouldFilterInput@CTileElement@@SA_NPEAUInputEvent@DirectUI@@PEAVCCrossSlideGestureProvider@@PEAVTouchButton@3@@Z @ 0x18034D534 (-s_ShouldFilterInput@CTileElement@@SA_NPEAUInputEvent@DirectUI@@PEAVCCrossSlideGestureProvider@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall CCrossSlideGestureProvider::IsActivelyCrossSliding(CCrossSlideGestureProvider *this, unsigned int *a2)
{
  int v2; // r9d
  unsigned int v3; // r8d
  _DWORD *v4; // rax

  if ( a2 )
    *a2 = 0;
  if ( *((_BYTE *)this + 356) )
  {
    if ( a2 )
    {
      if ( *((_DWORD *)this + 50) )
      {
        v2 = 1;
        if ( *((_QWORD *)this + 27) )
        {
          v3 = 0;
          do
          {
            if ( v3 >= *((_DWORD *)this + 51) )
              break;
            v4 = (_DWORD *)(*((_QWORD *)this + 27) + 16LL * v3);
            if ( *v4 == 1 )
            {
              v2 = 0;
              *a2 = v4[1];
            }
            ++v3;
          }
          while ( v2 );
        }
      }
    }
  }
  return *((_BYTE *)this + 356);
}

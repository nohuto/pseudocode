/*
 * XREFs of ?NotifyFrame@CPresentRate@@QEAAXXZ
 * Callers:
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?NotifyTokenCompleted@CompositionSurfaceObject@@QEAAJAEBVCFlipToken@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CPresentRate::NotifyFrame(CPresentRate *this)
{
  unsigned int *v2; // rdx
  ULONG64 v3; // r8
  __int64 v4; // r10
  unsigned int *v5; // rcx
  unsigned int v6; // r9d

  v2 = 0LL;
  v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v4 = 0LL;
  while ( 1 )
  {
    v5 = (unsigned int *)((char *)this + 8 * v4);
    v6 = *v5;
    if ( *v5 )
    {
      if ( (unsigned int)v3 >= v6 && (unsigned int)v3 - v6 <= 0x3E8 )
      {
        break;
      }
    }
    if ( !v2 || v6 < *v2 )
    {
      v2 = (unsigned int *)((char *)this + 8 * v4);
    }
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= 5 )
    {
      *v2 = v3;
      v2[1] = 1;
      return;
    }
  }
  ++v5[1];
}

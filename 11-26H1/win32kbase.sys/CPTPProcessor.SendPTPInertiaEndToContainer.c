/*
 * XREFs of ?SendPTPInertiaEndToContainer@CPTPProcessor@@AEAAXPEBUPTPEngineOutput@@@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?SendPTPInertiaInput@Pointer@IVRootDeliver@@YAJPEAX_KHAEBUCONTAINER_ID@@@Z
 */

void __fastcall CPTPProcessor::SendPTPInertiaEndToContainer(CPTPProcessor *this, const struct PTPEngineOutput *a2)
{
  __int64 v2; // r9
  void *v3; // rdx
  __int64 v4; // r10

  if ( *((_DWORD *)a2 + 1) == 3 )
  {
    v2 = *((_QWORD *)this + 67);
    v3 = 0LL;
    v4 = *(_QWORD *)(*(_QWORD *)(v2 + 256) + 16LL);
    if ( v4 )
    {
      if ( v2 )
      {
        v3 = *(void **)(v2 + 216);
      }
      IVRootDeliver::Pointer::SendPTPInertiaInput(
        *(IVRootDeliver::Pointer **)(v4 + 16),
        v3,
        -__CFSHR__(*(_DWORD *)(v4 + 168), 14),
        (CPTPProcessor *)((char *)this + 384));
    }
  }
}

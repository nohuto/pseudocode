/*
 * XREFs of ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ApplyHeuristics@CPTPEngine@@AEAAXPEAUPTPInput@@_N1@Z
 *     ?DoTPButtonAndDragProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?DoTPMouseProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CPTPEngine::ResetDragThresholds(CPTPEngine *this, struct PTPInput *a2)
{
  unsigned int v2; // r8d
  _QWORD *v5; // r11
  __int64 v6; // rdx
  int v7; // ecx
  unsigned int v8; // ecx

  v2 = 0;
  if ( *((_DWORD *)a2 + 12) )
  {
    v5 = (_QWORD *)((char *)a2 + 96);
    do
    {
      v6 = 328LL * (unsigned int)(*((_DWORD *)v5 - 9) % *((_DWORD *)this + 4));
      v7 = *(_DWORD *)((char *)this + v6 + 1112);
      if ( (v7 & 1) != 0 )
      {
        v8 = v7 & 0xFFEFFFFB;
        *(_QWORD *)((char *)this + v6 + 1128) = *v5;
        *(_QWORD *)((char *)this + v6 + 1240) = *(_QWORD *)a2;
        *(_DWORD *)((char *)this + v6 + 1248) = *((_DWORD *)a2 + 6);
        *(_DWORD *)((char *)this + v6 + 1112) = v8;
        if ( (v8 & 0x80u) == 0 )
        {
          *(_DWORD *)((char *)this + v6 + 1112) = v8 & 0xFFFDFFFF;
        }
      }
      ++v2;
      v5 += 18;
    }
    while ( v2 < *((_DWORD *)a2 + 12) );
  }
}

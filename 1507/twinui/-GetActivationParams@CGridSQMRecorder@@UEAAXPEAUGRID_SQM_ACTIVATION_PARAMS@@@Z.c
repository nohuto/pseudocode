/*
 * XREFs of ?GetActivationParams@CGridSQMRecorder@@UEAAXPEAUGRID_SQM_ACTIVATION_PARAMS@@@Z @ 0x1805841E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridSQMRecorder::GetActivationParams(CGridSQMRecorder *this, struct GRID_SQM_ACTIVATION_PARAMS *a2)
{
  if ( *((_DWORD *)this + 148) == 3 )
    *(_DWORD *)a2 = *((_DWORD *)this + 155);
  else
    *(_DWORD *)a2 = -1;
  *((_DWORD *)a2 + 2) = *((_DWORD *)this + 177);
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 176);
}

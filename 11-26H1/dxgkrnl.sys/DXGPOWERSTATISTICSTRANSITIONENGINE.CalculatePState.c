/*
 * XREFs of ?CalculatePState@DXGPOWERSTATISTICSTRANSITIONENGINE@@AEAAXI@Z
 * Callers:
 *     ?RecordVSync@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 * Callees:
 *     ?CalculateIdealPState@DXGPOWERSTATISTICSTRANSITIONENGINE@@AEAAII@Z
 *     ?RequestPState@DXGPOWERSTATISTICSTRANSITIONENGINE@@AEAAXI@Z
 */

void __fastcall DXGPOWERSTATISTICSTRANSITIONENGINE::CalculatePState(
        DXGPOWERSTATISTICSTRANSITIONENGINE *this,
        unsigned int a2)
{
  _DWORD *v2; // rsi
  unsigned __int32 v5; // r8d
  unsigned int v6; // edx
  unsigned int v7; // eax
  int v8; // eax

  v2 = *(_DWORD **)this;
  if ( a2 <= *(_DWORD *)(*(_QWORD *)this + 4752LL) )
  {
    v5 = *((_DWORD *)this + 14);
    if ( a2 > v2[1189] && v5 )
    {
      v5 = DXGPOWERSTATISTICSTRANSITIONENGINE::CalculateIdealPState(this, a2);
    }
  }
  else
  {
    v5 = 0;
  }
  if ( a2 < v2[1190] && v5 < **((_DWORD **)this + 2) - 1 )
  {
    ++*((_DWORD *)this + 21);
    v6 = *((_DWORD *)this + 20);
    v7 = *((_DWORD *)this + 21);
    if ( a2 > v6 )
    {
      v6 = a2;
    }
    *((_DWORD *)this + 20) = v6;
    if ( v7 < v2[1192] )
    {
      goto LABEL_13;
    }
    v5 = DXGPOWERSTATISTICSTRANSITIONENGINE::CalculateIdealPState(this, v6);
  }
  *((_QWORD *)this + 10) = 0LL;
LABEL_13:
  v8 = *((_DWORD *)this + 23);
  if ( v8 == 1 )
  {
    goto LABEL_19;
  }
  if ( v8 == 2 )
  {
    if ( v5 >= *((_DWORD *)this + 24) )
    {
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  if ( v8 == 3 && v5 > *((_DWORD *)this + 24) )
  {
LABEL_19:
    v5 = *((_DWORD *)this + 24);
  }
LABEL_20:
  DXGPOWERSTATISTICSTRANSITIONENGINE::RequestPState(this, v5);
}

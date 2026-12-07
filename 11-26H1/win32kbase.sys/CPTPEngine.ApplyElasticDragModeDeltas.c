/*
 * XREFs of ?ApplyElasticDragModeDeltas@CPTPEngine@@AEAAHPEAUCContactState@@PEAUtagPOINTER_INFO@@PEAUtagPOINT@@@Z
 * Callers:
 *     ?HandleDrag@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPTPEngine::ApplyElasticDragModeDeltas(
        CPTPEngine *this,
        struct CContactState *a2,
        struct tagPOINTER_INFO *a3,
        struct tagPOINT *a4)
{
  POINT ptHimetricLocation; // r10
  unsigned int v6; // ebx
  int v8; // eax
  int v9; // r8d
  int v10; // ecx
  int v11; // eax
  unsigned __int64 v12; // r10
  int v13; // ecx
  int v15; // edx
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  int v19; // edx
  int v20; // ecx

  ptHimetricLocation = a3->ptHimetricLocation;
  v6 = 0;
  v8 = *((_DWORD *)this + 846);
  v9 = *((_DWORD *)this + 845) / 0xAu * (1000 * (a3->PerformanceCount - *((_QWORD *)a2 + 10)) / *((_QWORD *)this + 12));
  if ( ptHimetricLocation.x <= v8 )
  {
    v15 = *((_DWORD *)this + 846);
    v16 = *((_DWORD *)a2 + 35);
    if ( (v16 & 2) == 0 && *((_DWORD *)a2 + 10) > v8 )
    {
      v16 |= 2u;
      *((_DWORD *)a2 + 35) = v16;
      v15 = *((_DWORD *)this + 846);
    }
    v8 = v15;
    if ( (v16 & 2) != 0 )
    {
      a4->x -= v9;
      v6 = 1;
    }
  }
  v10 = *((_DWORD *)this + 10) - v8;
  if ( ptHimetricLocation.x >= v10 )
  {
    v18 = *((_DWORD *)a2 + 35);
    if ( (v18 & 1) == 0 && *((_DWORD *)a2 + 10) < v10 )
    {
      v18 |= 1u;
      *((_DWORD *)a2 + 35) = v18;
    }
    if ( (v18 & 1) != 0 )
    {
      a4->x += v9;
      v6 = 1;
    }
  }
  v11 = *((_DWORD *)this + 847);
  v12 = HIDWORD(*(unsigned __int64 *)&ptHimetricLocation);
  if ( (int)v12 <= v11 )
  {
    v19 = *((_DWORD *)this + 847);
    v20 = *((_DWORD *)a2 + 35);
    if ( (v20 & 4) == 0 && *((_DWORD *)a2 + 11) > v11 )
    {
      v20 |= 4u;
      *((_DWORD *)a2 + 35) = v20;
      v19 = *((_DWORD *)this + 847);
    }
    v11 = v19;
    if ( (v20 & 4) != 0 )
    {
      a4->y -= v9;
      v6 = 1;
    }
  }
  v13 = *((_DWORD *)this + 11) - v11;
  if ( (int)v12 >= v13 )
  {
    v17 = *((_DWORD *)a2 + 35);
    if ( (v17 & 8) == 0 && *((_DWORD *)a2 + 11) < v13 )
    {
      v17 |= 8u;
      *((_DWORD *)a2 + 35) = v17;
    }
    if ( (v17 & 8) != 0 )
    {
      a4->y += v9;
      return 1;
    }
  }
  return v6;
}

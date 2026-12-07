/*
 * XREFs of ?ApplyHeuristics@CPTPEngine@@AEAAXPEAUPTPInput@@_N1@Z
 * Callers:
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     ?FindGestureAndMarkGesturingContactsAsNonResting@CPTPEngine@@AEAAXPEBUPTPInput@@@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SetContactRestingState@CPTPEngine@@AEAAXPEAUCContactState@@_N@Z
 */

void __fastcall CPTPEngine::ApplyHeuristics(CPTPEngine *this, struct PTPInput *a2, char a3, char a4)
{
  int v8; // eax
  int v9; // r9d
  int v10; // r10d
  __int64 v11; // rax
  char *v12; // r9
  __int64 v13; // r10
  int v14; // eax
  unsigned int v15; // r11d
  unsigned int v16; // edx
  unsigned int v17; // r9d
  __int64 v18; // rdi
  unsigned int v19; // ecx
  char *v20; // r10
  __int64 v21; // rsi
  int v22; // edx
  bool v23; // cl
  bool v24; // al
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r8
  int v27; // ecx
  unsigned int v28; // r8d
  char *v29; // r9
  unsigned int v30; // r12d
  char *v31; // r13
  char *v32; // rdi
  int v33; // ecx
  unsigned int j; // ecx
  __int64 v35; // r10
  char *v36; // rax
  int v37; // r9d
  char *v38; // r8
  __int64 v39; // r10
  unsigned int v40; // r9d
  unsigned __int64 v41; // rcx
  unsigned int v42; // ebp
  _DWORD *v43; // r15
  char *v44; // rsi
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // r8
  int v48; // eax
  __int64 v49; // rax
  unsigned int v50; // [rsp+50h] [rbp+8h]
  unsigned int i; // [rsp+50h] [rbp+8h]

  if ( !*((_DWORD *)this + 6) )
  {
    v8 = *((_DWORD *)this + 780);
    if ( (v8 == 1 || v8 == 2) && *((_DWORD *)this + 772) >= 2u && !*((_DWORD *)this + 779) )
    {
      CPTPEngine::FindGestureAndMarkGesturingContactsAsNonResting(this, a2);
    }
    v9 = *((_DWORD *)this + 780);
    if ( v9 != 2 )
    {
      goto LABEL_15;
    }
    v10 = 2;
    if ( *((_DWORD *)this + 772) >= 2u )
    {
      v11 = *((unsigned int *)this + 770);
      if ( (*((_DWORD *)this + 82 * v11 + 278) & 0x4000000) != 0
        || *(_QWORD *)a2 - *((_QWORD *)this + 41 * v11 + 151) < *((_QWORD *)this + 12)
                                                              * (unsigned __int64)*((unsigned int *)this + 882)
                                                              / 0x3E8 )
      {
        v10 = 2;
        if ( a3 )
        {
          *((_DWORD *)this + 842) |= 0x20000u;
          *((_DWORD *)this + 780) = 1;
          CPTPEngine::ResetDragThresholds(this, a2);
          v10 = *((_DWORD *)this + 780);
        }
      }
    }
    v9 = v10;
    if ( *((_DWORD *)this + 776) >= 2u )
    {
      *((_DWORD *)this + 780) = 1;
    }
    else
    {
LABEL_15:
      if ( v9 != 1 )
      {
        return;
      }
    }
    if ( a3 )
    {
      v12 = (char *)this + 1116;
      v13 = 6LL;
      do
      {
        v14 = *((_DWORD *)v12 - 1);
        if ( (v14 & 1) != 0
          && (v14 & 0x20000) == 0
          && *(_QWORD *)a2 - *(_QWORD *)(v12 + 60) >= *((_QWORD *)this + 12)
                                                    * (unsigned __int64)*((unsigned int *)this + 857)
                                                    / 0x3E8 )
        {
          *(_DWORD *)v12 &= ~1u;
        }
        v12 += 328;
        --v13;
      }
      while ( v13 );
    }
    if ( (unsigned int)(*((_DWORD *)this + 772) + *((_DWORD *)this + 777)) > 1
      && (*((_DWORD *)this + 842) & 0x20000) == 0
      && (a3 || a4) )
    {
      v15 = *((_DWORD *)this + 4);
      v50 = v15;
      if ( v15 )
      {
        v16 = *((_DWORD *)this + 4);
        v17 = 1;
        do
        {
          v18 = 328LL * (v17 - 1);
          v19 = v16;
          if ( _bittest((const signed __int32 *)((char *)this + v18 + 1112), 0x1Du)
            && (*(_DWORD *)((_BYTE *)this + v18 + 1340) & 0xFFFFFFFB) == 0
            && v17 < v16 )
          {
            v20 = (char *)this + 328 * v17 + 1184;
            v21 = v15 - v17;
            do
            {
              v22 = *((_DWORD *)v20 - 18);
              if ( (v22 & 0x20000000) != 0 && (*((_DWORD *)v20 + 39) & 0xFFFFFFFB) == 0 )
              {
                v23 = (*(_DWORD *)((_BYTE *)this + v18 + 1112) & 2) != 0
                   || *(_QWORD *)((char *)this + v18 + 1184) == *(_QWORD *)a2;
                v24 = (v22 & 2) != 0 || *(_QWORD *)v20 == *(_QWORD *)a2;
                if ( v23 || v24 )
                {
                  v25 = *(_QWORD *)((char *)this + v18 + 1184);
                  v26 = *(_QWORD *)v20 - v25;
                  if ( *(_QWORD *)v20 <= v25 )
                  {
                    v26 = *(_QWORD *)((char *)this + v18 + 1184) - *(_QWORD *)v20;
                  }
                  if ( v26 <= *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 858) / 0x3E8 )
                  {
                    *((_DWORD *)this + 842) |= 0x20000u;
                  }
                }
              }
              v20 += 328;
              --v21;
            }
            while ( v21 );
            v15 = v50;
            v19 = v50;
          }
          ++v17;
          v16 = v19;
        }
        while ( v17 - 1 < v19 );
      }
    }
    v27 = *((_DWORD *)this + 842);
    if ( (v27 & 0x20000) != 0 && *((_DWORD *)this + 772) + *((_DWORD *)this + 777) == 1 )
    {
      *((_DWORD *)this + 842) = v27 & 0xFFF9FFFF;
    }
    v28 = *((_DWORD *)a2 + 12);
    v29 = (char *)a2 + 56;
    v30 = 0;
    v31 = (char *)a2 + 56;
    for ( i = 0; v30 < v28; i = v30 )
    {
      v32 = (char *)this + 328 * (unsigned int)(*((_DWORD *)v31 + 1) % *((_DWORD *)this + 4)) + 1112;
      v33 = *(_DWORD *)v32;
      if ( (*(_DWORD *)v32 & 1) != 0 && (*((_DWORD *)v31 + 3) & 0x40000) == 0 )
      {
        if ( (v33 & 0x100) != 0 && (v33 & 4) != 0 && (*((_DWORD *)v32 + 1) & 2) != 0 )
        {
          for ( j = 0; j < 6; ++j )
          {
            v35 = 328LL * j;
            v36 = (char *)this + v35 + 1112;
            if ( v32 != v36 )
            {
              v37 = *(_DWORD *)v36;
              if ( (*(_DWORD *)v36 & 1) != 0
                && ((v37 & 0x100) == 0
                 || __CFSHR__(v37, 18)
                 || *(_QWORD *)a2 - *(_QWORD *)((char *)this + v35 + 1176) < *((_QWORD *)this + 12)
                                                                           * (unsigned __int64)*((unsigned int *)this
                                                                                               + 857)
                                                                           / 0x3E8
                 && __CFSHR__(v37, 3)
                 && __CFSHR__(*(_DWORD *)((char *)this + v35 + 1116), 2)) )
              {
                goto LABEL_79;
              }
            }
          }
          v38 = (char *)this + 1116;
          v39 = 6LL;
          do
          {
            if ( v32 != v38 - 4 && (*((_DWORD *)v38 - 1) & 1) != 0 )
            {
              v40 = *(_DWORD *)v38 & 0xFFFFFFFD;
              *(_DWORD *)v38 = v40;
              v41 = *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 857) / 0x3E8;
              if ( *(_QWORD *)a2 - *(_QWORD *)(v38 + 60) >= v41 && *(_QWORD *)a2 - *((_QWORD *)v32 + 8) < v41 )
              {
                *(_DWORD *)v38 = v40 & 0xFFFFFFFE;
              }
            }
            v38 += 328;
            --v39;
          }
          while ( v39 );
          CPTPEngine::SetContactRestingState(this, (struct CContactState *)v32, 0);
          v30 = i;
LABEL_79:
          v29 = (char *)a2 + 56;
        }
        v28 = *((_DWORD *)a2 + 12);
        v42 = 0;
        if ( v28 )
        {
          v43 = v29 + 12;
          do
          {
            v44 = (char *)this + 328 * (unsigned int)(*(v43 - 2) % *((_DWORD *)this + 4)) + 1112;
            if ( (*(_DWORD *)v44 & 1) != 0
              && v44 != v32
              && (*v43 & 0x40000) == 0
              && ((*(_DWORD *)v44 & 0x100) != 0 || (*(_DWORD *)v32 & 0x100) != 0) )
            {
              v45 = *((_QWORD *)v32 + 8);
              v46 = *((_QWORD *)v44 + 8);
              v47 = v46 - v45;
              if ( v46 <= v45 )
              {
                v47 = *((_QWORD *)v32 + 8) - v46;
              }
              if ( v47 < *((_QWORD *)this + 12) * (unsigned __int64)*((unsigned int *)this + 882) / 0x3E8 )
              {
                v48 = *((_DWORD *)this + 827);
                if ( *((_DWORD *)v32 + 5) >= v48
                  && *((_DWORD *)v44 + 5) >= v48
                  && (*((_DWORD *)v32 + 1) & 1) != 0
                  && (*((_DWORD *)v44 + 1) & 1) != 0
                  && (*(_DWORD *)v32 & 0x100000) != 0
                  && (*(_DWORD *)v44 & 0x100000) != 0 )
                {
                  v49 = *((_QWORD *)v44 + 2);
                  if ( (int)((*((_QWORD *)v32 + 2) - v49) * (*((_QWORD *)v32 + 2) - v49)
                           + (HIDWORD(*((_QWORD *)v32 + 2)) - HIDWORD(v49))
                           * (HIDWORD(*((_QWORD *)v32 + 2)) - HIDWORD(v49))) <= (unsigned __int64)*((unsigned int *)this
                                                                                                  + 875) )
                  {
                    CPTPEngine::SetContactRestingState(this, (struct CContactState *)v32, 0);
                    CPTPEngine::SetContactRestingState(this, (struct CContactState *)v44, 0);
                    *(_DWORD *)v32 |= 0x400u;
                    *(_DWORD *)v44 |= 0x400u;
                  }
                }
              }
            }
            v28 = *((_DWORD *)a2 + 12);
            ++v42;
            v43 += 36;
          }
          while ( v42 < v28 );
          v30 = i;
        }
        v29 = (char *)a2 + 56;
      }
      ++v30;
      v31 += 144;
    }
  }
}

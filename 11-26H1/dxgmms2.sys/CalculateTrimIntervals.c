/*
 * XREFs of CalculateTrimIntervals
 * Callers:
 *     ?VidMmHandleTrimWnf@@YAXPEAVVIDMM_GLOBAL@@_N@Z
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 */

__int64 __fastcall CalculateTrimIntervals(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rsi
  __int64 v6; // rdi
  unsigned int v7; // r14d
  unsigned __int16 v8; // r10
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // r11
  _BYTE *v12; // rsi
  __int64 v13; // r9
  _QWORD *Children; // r8
  _QWORD *i; // rax
  _QWORD **v16; // rcx
  _QWORD *v17; // rax
  _QWORD *j; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r10
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // r9d
  unsigned int v25; // r11d
  __int64 v26; // rcx
  __int64 v27; // rax
  struct _RTL_BALANCED_NODE *k; // rax
  _QWORD **v29; // rcx
  _QWORD *v30; // rax
  _QWORD *m; // rcx
  __int64 result; // rax
  _BYTE v33[32]; // [rsp+20h] [rbp-48h] BYREF

  v3 = a2;
  v6 = 100LL;
  DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
    (DXGAUTOEXPUSHLOCKSHARED *)v33,
    (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
  v7 = *(_DWORD *)(a1 + 6952);
  v8 = 0;
  if ( v7 )
  {
    do
    {
      v9 = 2LL;
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 40328) + 8LL * v8);
      v11 = v10 + 680;
      v12 = (_BYTE *)(v10 + 648);
      do
      {
        v13 = 0LL;
        if ( (*v12 & 2) != 0 )
        {
          if ( (*v12 & 1) != 0 )
          {
            Children = 0LL;
            if ( g_Feature_IntelligentCarveout )
            {
              for ( i = (_QWORD *)VIDMM_RESOURCE_POOL::_ResourcePoolTree; i; i = (_QWORD *)*i )
              {
                Children = i;
              }
              while ( Children )
              {
                if ( !*(_DWORD *)(Children[5] + 96LL) )
                {
                  v26 = *(unsigned int *)(*(_QWORD *)(a1 + 24) + 240LL);
                  v27 = Children[4];
                  goto LABEL_27;
                }
                v16 = (_QWORD **)Children[1];
                v17 = Children;
                if ( v16 )
                {
                  Children = (_QWORD *)Children[1];
                  for ( j = *v16; j; j = (_QWORD *)*j )
                  {
                    Children = j;
                  }
                }
                else
                {
                  while ( 1 )
                  {
                    Children = (_QWORD *)(Children[2] & 0xFFFFFFFFFFFFFFFCuLL);
                    if ( !Children || (_QWORD *)*Children == v17 )
                    {
                      break;
                    }
                    v17 = Children;
                  }
                }
              }
            }
            else
            {
              for ( k = VIDMM_PARTITION::_PartitionTree; k; k = k->Children[0] )
              {
                Children = k->Children;
              }
              while ( Children )
              {
                if ( !*((_DWORD *)Children + 8) )
                {
                  v26 = *(unsigned int *)(*(_QWORD *)(a1 + 24) + 240LL);
                  v27 = Children[5];
LABEL_27:
                  v13 = *(_QWORD *)(384 * v26 + v27 + 24) + 344LL * v8;
                  break;
                }
                v29 = (_QWORD **)Children[1];
                v30 = Children;
                if ( v29 )
                {
                  Children = (_QWORD *)Children[1];
                  for ( m = *v29; m; m = (_QWORD *)*m )
                  {
                    Children = m;
                  }
                }
                else
                {
                  while ( 1 )
                  {
                    Children = (_QWORD *)(Children[2] & 0xFFFFFFFFFFFFFFFCuLL);
                    if ( !Children || (_QWORD *)*Children == v30 )
                    {
                      break;
                    }
                    v30 = Children;
                  }
                }
              }
            }
          }
          else
          {
            v13 = v11;
          }
          v19 = (unsigned __int64)(100LL * *(_QWORD *)(v13 + 120)) / *(_QWORD *)(v13 + 16);
          if ( (__int64)(100 - v19) < v6 )
          {
            v6 = 100 - v19;
          }
        }
        v12 += 24;
        v11 += 344LL;
        --v9;
      }
      while ( v9 );
      ++v8;
    }
    while ( v8 < v7 );
    v3 = a2;
  }
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v33);
  v20 = *(_QWORD *)(a1 + 7008);
  if ( v20 )
  {
    v21 = *(_QWORD *)(a1 + 6992);
    v22 = *(_QWORD *)(a1 + 7000);
    v23 = *(_QWORD *)(a1 + 7016);
    v24 = *(_DWORD *)(a1 + 7024);
    v25 = *(_DWORD *)(a1 + 7028);
  }
  else
  {
    v20 = (unsigned int)dword_14008C594;
    v21 = (unsigned int)dword_14008C5A0;
    v22 = (unsigned int)dword_14008C59C;
    v23 = (unsigned int)dword_14008C598;
    v24 = dword_14008C58C;
    v25 = dword_14008C590;
  }
  result = v24;
  if ( v6 <= v24 )
  {
    result = v25;
    if ( v6 > v25 )
    {
      result = (v22 - v21) * (v6 - v25) / (v24 - v25);
      v20 = v21 + result;
    }
    else
    {
      v20 = v21;
      v23 = v22;
    }
  }
  *v3 = v20;
  *a3 = v23;
  return result;
}

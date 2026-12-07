/*
 * XREFs of ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 * Callers:
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     EngUpdateDeviceSurface
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     <none>
 */

void __fastcall RGNOBJ::vSwap(RGNOBJ *this, struct RGNOBJ *a2)
{
  struct RGNOBJ *v2; // rsi
  int v4; // r10d
  __int64 *v5; // rbx
  _QWORD *v6; // r15
  __int64 v7; // rdi
  _QWORD *v8; // rbp
  __int64 **v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdi
  _QWORD *v18; // rbx
  __int64 *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdi
  _QWORD *v22; // rbx
  __int64 *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // rax

  v2 = a2;
  v4 = *(_DWORD *)(*(_QWORD *)this + 76LL);
  *(_DWORD *)(*(_QWORD *)this + 76LL) = *(_DWORD *)(*(_QWORD *)a2 + 76LL);
  *(_DWORD *)(*(_QWORD *)a2 + 76LL) = v4;
  v5 = (__int64 *)(*(_QWORD *)this + 80LL);
  v6 = (_QWORD *)(*(_QWORD *)a2 + 80LL);
  v7 = *v5;
  v8 = (_QWORD *)*v6;
  if ( *(_QWORD *)this != -80LL )
  {
    if ( *(__int64 **)(v7 + 8) != v5 )
    {
      goto LABEL_25;
    }
    v9 = *(__int64 ***)(*(_QWORD *)this + 88LL);
    if ( *v9 != v5 )
    {
      goto LABEL_25;
    }
    *v9 = (__int64 *)v7;
    *(_QWORD *)(v7 + 8) = v9;
    v5[1] = (__int64)v5;
    *v5 = (__int64)v5;
  }
  v10 = (_QWORD *)(*(_QWORD *)a2 + 80LL);
  if ( *(_QWORD *)a2 != -80LL )
  {
    v11 = *v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 )
    {
      goto LABEL_25;
    }
    a2 = *(struct RGNOBJ **)(*(_QWORD *)a2 + 88LL);
    if ( *(_QWORD **)a2 != v10 )
    {
      goto LABEL_25;
    }
    *(_QWORD *)a2 = v11;
    *(_QWORD *)(v11 + 8) = a2;
    v10[1] = v10;
    *v10 = v10;
  }
  v12 = *(_QWORD *)this;
  *(_QWORD *)this = *(_QWORD *)v2;
  *(_QWORD *)v2 = v12;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v12, a2);
  if ( CurrentThreadWin32Thread )
  {
    v16 = *CurrentThreadWin32Thread;
    if ( v16 )
    {
      if ( v16 != -8 )
      {
        if ( (__int64 *)v7 != v5 )
        {
          v17 = *(_QWORD *)this;
          v18 = (_QWORD *)(*(_QWORD *)this + 80LL);
          if ( *(_QWORD *)this != -80LL )
          {
            v19 = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v14);
            if ( !v19 || (v20 = *v19) == 0 )
            {
              *(_QWORD *)(v17 + 96) = v17;
              *(_QWORD *)(v17 + 104) = CleanUpRegion;
LABEL_17:
              v18[1] = v18;
              *v18 = v18;
              goto LABEL_18;
            }
            v18[2] = v17;
            v18[3] = CleanUpRegion;
            v25 = v20 + 8;
            if ( !v25 )
            {
              goto LABEL_17;
            }
            v15 = *(_QWORD *)(v25 + 88);
            v26 = (_QWORD *)(v25 + 88);
            if ( *(_QWORD **)(v15 + 8) != v26 )
            {
              goto LABEL_25;
            }
            *v18 = v15;
            v18[1] = v26;
            *(_QWORD *)(v15 + 8) = v18;
            *v26 = v18;
          }
        }
LABEL_18:
        if ( v8 != v6 )
        {
          v21 = *(_QWORD *)v2;
          v22 = (_QWORD *)(*(_QWORD *)v2 + 80LL);
          if ( *(_QWORD *)v2 != -80LL )
          {
            v23 = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v14);
            if ( !v23 || (v24 = *v23) == 0 )
            {
              *(_QWORD *)(v21 + 96) = v21;
              *(_QWORD *)(v21 + 104) = CleanUpRegion;
LABEL_23:
              v22[1] = v22;
              *v22 = v22;
              return;
            }
            v22[2] = v21;
            v22[3] = CleanUpRegion;
            v27 = v24 + 8;
            if ( !v27 )
            {
              goto LABEL_23;
            }
            v28 = *(_QWORD *)(v27 + 88);
            v29 = (_QWORD *)(v27 + 88);
            if ( *(_QWORD **)(v28 + 8) == v29 )
            {
              *v22 = v28;
              v22[1] = v29;
              *(_QWORD *)(v28 + 8) = v22;
              *v29 = v22;
              return;
            }
LABEL_25:
            __fastfail(3u);
          }
        }
      }
    }
  }
}

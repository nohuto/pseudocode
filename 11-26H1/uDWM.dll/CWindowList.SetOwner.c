/*
 * XREFs of ?SetOwner@CWindowList@@AEAAJPEAVCWindowData@@0@Z
 * Callers:
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OwnerChange@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callees:
 *     ?CheckOwnedWindowEligibility@CWindowData@@QEAAXXZ
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateOwnerLists@CWindowData@@QEAAX_N@Z
 */

__int64 __fastcall CWindowList::SetOwner(CWindowList *this, struct CWindowData *a2, struct CWindowData *a3, __int64 i)
{
  __int64 v4; // rsi
  DWORD v5; // ebx
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // r9
  CWindowData *v12; // r8
  struct CWindowData *v13; // rdx
  _QWORD *v14; // rsi
  unsigned int v15; // eax
  unsigned int v16; // r8d
  unsigned int v17; // eax
  int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  signed __int32 v24; // eax
  __int64 v25; // rdx
  unsigned int v26; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CWindowData *v28; // [rsp+58h] [rbp+10h] BYREF
  CWindowData **v29; // [rsp+60h] [rbp+18h] BYREF

  v28 = a2;
  v4 = *((_QWORD *)a2 + 75);
  v5 = 0;
  if ( (struct CWindowData *)v4 == a3 )
  {
    return v5;
  }
  if ( v4 )
  {
    CWindowData::UpdateOwnerLists(a2, 0);
    v9 = 0LL;
    *((_QWORD *)v28 + 75) = 0LL;
    v10 = *(_DWORD *)(v4 + 632);
    v11 = *(_QWORD *)(v4 + 608);
    v12 = v28;
    if ( v10 )
    {
      do
      {
        if ( v28 == *(CWindowData **)(v11 + 8 * v9) )
        {
          break;
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < v10 );
    }
    if ( (unsigned int)v9 < v10 )
    {
      if ( (unsigned int)v9 < v10 - 1 )
      {
        do
        {
          v20 = (unsigned int)(v9 + 1);
          *(_QWORD *)(v11 + 8 * v9) = *(_QWORD *)(v11 + 8 * v20);
          v9 = v20;
        }
        while ( (unsigned int)v20 < *(_DWORD *)(v4 + 632) - 1 );
      }
      --*(_DWORD *)(v4 + 632);
      v12 = v28;
    }
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v4 + 520); i = (unsigned int)(i + 1) )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(v4 + 496) + 8 * i);
      if ( *(CWindowData **)(v25 + 64) == v12 )
      {
        v24 = CWindowData::NotifyRepresentationChanged((CWindowData *)v4, v25, (__int64)v12, i);
        v5 = v24;
        if ( v24 >= 0 )
        {
          goto LABEL_32;
        }
        v26 = 4850;
        goto LABEL_26;
      }
    }
  }
  else
  {
    *((_QWORD *)a2 + 75) = 0LL;
LABEL_32:
    v12 = v28;
  }
  *((_QWORD *)v12 + 75) = a3;
  if ( !a3 )
  {
LABEL_15:
    v13 = v28;
    goto LABEL_16;
  }
  v13 = v28;
  if ( a3 != v28 )
  {
    v14 = (_QWORD *)((char *)a3 + 608);
    v15 = *((_DWORD *)a3 + 158);
    v16 = v15 + 1;
    if ( v15 + 1 < v15 )
    {
      v5 = -2147024362;
      v17 = 183;
LABEL_14:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v17, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x12FFu, 0LL);
      return v5;
    }
    if ( v16 <= *((_DWORD *)a3 + 157) )
    {
      *(_QWORD *)(*v14 + 8LL * *((unsigned int *)a3 + 158)) = v28;
      *((_DWORD *)a3 + 158) = v16;
    }
    else
    {
      v29 = &v28;
      v5 = DynArrayImpl<0>::Grow((__int64)a3 + 608, 8u, 1, i, (unsigned __int64 *)&v29);
      if ( (v5 & 0x80000000) != 0 )
      {
        v17 = 194;
        goto LABEL_14;
      }
      *(_QWORD *)((unsigned int)(8 * (*((_DWORD *)a3 + 158))++) + *v14) = *v29;
    }
    CWindowData::CheckOwnedWindowEligibility(v28);
    v24 = CWindowData::NotifyRepresentationChanged(a3, v21, v22, v23);
    v5 = v24;
    if ( v24 < 0 )
    {
      v26 = 4868;
LABEL_26:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, v26, 0LL);
      return v5;
    }
    goto LABEL_15;
  }
LABEL_16:
  v18 = CWindowList::ReevaluateAutoParenting(this, v13, 0);
  v19 = v18;
  if ( v18 >= 0 )
  {
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4871LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v18);
  return v19;
}

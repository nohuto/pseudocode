/*
 * XREFs of ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z
 *     ?GetNextSnapUpSize@@YAHH@Z
 *     ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
        CImagePrefetchWorkItem *this,
        int a2,
        int a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  int *v6; // r14
  int *v9; // rax
  int v10; // ecx
  __int64 v11; // rcx
  signed int v12; // esi
  signed int v13; // r8d
  struct IGangImageList *v14; // rdi
  unsigned int v15; // ebx
  __int64 v16; // rax
  int TargetImageList; // edi
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  signed int NextSnapUpSize; // eax
  __int64 v22; // rbx
  __int64 v23; // rcx
  _DWORD *v24; // rax
  __int64 v25; // rcx
  int *v26; // rax
  bool v28; // [rsp+20h] [rbp-48h]
  int v29; // [rsp+78h] [rbp+10h] BYREF

  v6 = a5;
  *a4 = 0;
  *v6 = -1;
  v9 = (int *)*((_QWORD *)this + 9);
  if ( v9 )
  {
    v10 = *v9;
  }
  else
  {
    v10 = 0;
  }
  v11 = (unsigned int)(v10 - 1);
  v12 = a2 - v11 * (int)(float)((float)*((int *)this + 33) * (float)((float)a2 * 0.00390625));
  v13 = a3 - v11 * (int)(float)((float)*((int *)this + 34) * (float)((float)a3 * 0.00390625));
  if ( v12 <= v13 )
  {
    v12 = v13;
  }
  if ( a6 )
  {
    *a6 = v12;
  }
  v14 = (struct IGangImageList *)*((_QWORD *)this + 11);
  v15 = *((_DWORD *)this + 24);
  v29 = 0;
  v16 = Global_WindowsStorage_Untyped_rgshil(v11);
  TargetImageList = CThumbnailLookupTable::s_GetTargetImageList(v12, v15, v14, *(_DWORD *)(v16 + 80), v28, a4);
  if ( TargetImageList >= 0 )
  {
    TargetImageList = CImagePrefetchWorkItem::_GetChildILIconSize((struct IGangImageList **)this, *a4, &v29);
    if ( TargetImageList >= 0 )
    {
      v19 = v29;
      *v6 = v29;
      if ( *((_DWORD *)this + 24) == 1 && v12 != v19 || v19 < v12 )
      {
        if ( v12 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v18) + 80) )
        {
          v22 = 0LL;
          do
          {
            NextSnapUpSize = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v20) + 8 * v22 + 48);
            if ( NextSnapUpSize >= v12 )
            {
              break;
            }
            v22 = (unsigned int)(v22 + 1);
          }
          while ( (int)v22 < 6 );
        }
        else
        {
          NextSnapUpSize = GetNextSnapUpSize((unsigned int)v12);
          if ( *((_DWORD *)this + 36) > NextSnapUpSize )
          {
            NextSnapUpSize = *((_DWORD *)this + 36);
          }
        }
        *v6 = NextSnapUpSize;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
        if ( (*((_BYTE *)this + 84) & 0x20) != 0 )
        {
          v24 = (_DWORD *)*((_QWORD *)this + 9);
          if ( v24 )
          {
            if ( *v24 == 1 )
            {
              if ( *v6 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v23) + 80) )
              {
                v26 = (int *)(Global_WindowsStorage_Untyped_rgshil(v25) + 80);
              }
              else
              {
                v26 = v6;
              }
              *v6 = *v26;
            }
          }
        }
      }
    }
  }
  return (unsigned int)TargetImageList;
}

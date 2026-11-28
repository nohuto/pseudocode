/*
 * XREFs of ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1803E0DB4
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1801E6C10 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z @ 0x1800CFFFC (-s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x18022D180 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x18023F120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x1805B8E14 (-GetNextSnapUpSize@@YAHH@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
        CImagePrefetchWorkItem *this,
        __int64 a2,
        int a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  int *v6; // r14
  int *v9; // rax
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // esi
  int v13; // r8d
  struct IGangImageList *v14; // rdi
  unsigned int v15; // ebx
  __int64 v16; // rax
  int TargetImageList; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  int NextSnapUpSize; // eax
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  _DWORD *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int *v30; // rax
  bool v32; // [rsp+20h] [rbp-48h]
  int v33; // [rsp+78h] [rbp+10h] BYREF

  v6 = a5;
  *a4 = 0;
  *v6 = -1;
  v9 = (int *)*((_QWORD *)this + 9);
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  v11 = (unsigned int)(v10 - 1);
  v12 = a2 - v11 * (int)(float)((float)*((int *)this + 33) * (float)((float)(int)a2 * 0.00390625));
  v13 = a3 - v11 * (int)(float)((float)*((int *)this + 34) * (float)((float)a3 * 0.00390625));
  if ( v12 <= v13 )
    v12 = v13;
  if ( a6 )
    *a6 = v12;
  v14 = (struct IGangImageList *)*((_QWORD *)this + 11);
  v15 = *((_DWORD *)this + 24);
  v33 = 0;
  v16 = Global_WindowsStorage_Untyped_rgshil(v11, a2);
  TargetImageList = CThumbnailLookupTable::s_GetTargetImageList(v12, v15, v14, *(_DWORD *)(v16 + 80), v32, a4);
  if ( TargetImageList >= 0 )
  {
    TargetImageList = CImagePrefetchWorkItem::_GetChildILIconSize((struct IGangImageList **)this, *a4, &v33);
    if ( TargetImageList >= 0 )
    {
      v20 = v33;
      *v6 = v33;
      if ( *((_DWORD *)this + 24) == 1 && v12 != v20 || v20 < v12 )
      {
        if ( v12 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v19, v18) + 80) )
        {
          v24 = 0LL;
          do
          {
            NextSnapUpSize = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v22, v21) + 8 * v24 + 48);
            if ( NextSnapUpSize >= v12 )
              break;
            v24 = (unsigned int)(v24 + 1);
          }
          while ( (int)v24 < 6 );
        }
        else
        {
          NextSnapUpSize = GetNextSnapUpSize(v12);
          if ( *((_DWORD *)this + 36) > NextSnapUpSize )
            NextSnapUpSize = *((_DWORD *)this + 36);
        }
        *v6 = NextSnapUpSize;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
        if ( (*((_BYTE *)this + 84) & 0x20) != 0 )
        {
          v27 = (_DWORD *)*((_QWORD *)this + 9);
          if ( v27 )
          {
            if ( *v27 == 1 )
            {
              if ( *v6 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v26, v25) + 80) )
                v30 = (int *)(Global_WindowsStorage_Untyped_rgshil(v29, v28) + 80);
              else
                v30 = v6;
              *v6 = *v30;
            }
          }
        }
      }
    }
  }
  return (unsigned int)TargetImageList;
}

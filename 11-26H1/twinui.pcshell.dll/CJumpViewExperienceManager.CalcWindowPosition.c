/*
 * XREFs of ?CalcWindowPosition@CJumpViewExperienceManager@@CAJUtagRECT@@UtagPOINT@@HHW4EDGEUI_TRAYSTUCKPLACE@@AEAU2@@Z
 * Callers:
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CJumpViewExperienceManager::CalcWindowPosition(
        int *a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6)
{
  int v8; // ebx
  int v10; // ecx
  int v11; // eax
  int v12; // r9d
  int v13; // eax
  int v14; // ecx
  _DWORD *v15; // r8
  int v16; // ecx
  int v17; // edx
  int v18; // eax
  int v19; // ecx
  _DWORD *v20; // r8
  int v21; // eax
  int v22; // edx
  int v23; // eax
  int v24; // eax
  int v25; // edx
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // ecx
  int v30; // ebx
  int v31; // eax
  int v32; // eax
  int v34; // [rsp+3Ch] [rbp+14h]

  v34 = HIDWORD(a2);
  v8 = a2;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
LABEL_6:
    v10 = a1[3];
    v11 = v10;
    v12 = a1[1];
    if ( v34 < v10 )
    {
      v11 = v34;
    }
    if ( v11 <= v12 )
    {
      v10 = a1[1];
    }
    else if ( v34 < v10 )
    {
      v10 = v34;
    }
    v20 = a6;
    a6[3] = v10;
    v19 = v10 - a4;
    if ( v19 <= v12 )
    {
      v19 = v12;
    }
LABEL_46:
    v20[1] = v19;
    v29 = a1[2];
    v30 = v8 - a3 / 2;
    v31 = v29;
    if ( v30 <= *a1 )
    {
      v30 = *a1;
    }
    if ( v30 < v29 )
    {
      v31 = v30;
    }
    *v20 = v31;
    v32 = a3 + v31;
    if ( v32 >= v29 )
    {
      v32 = v29;
    }
    v20[2] = v32;
    return 0LL;
  }
  if ( a5 )
  {
    if ( a5 == 1 )
    {
      v17 = a1[3];
      v18 = v17;
      v19 = a1[1];
      if ( v34 < v17 )
      {
        v18 = v34;
      }
      if ( v18 > v19 )
      {
        v19 = a1[3];
        if ( v34 < v17 )
        {
          v19 = v34;
        }
      }
      v20 = a6;
      v21 = v19 + a4;
      if ( v19 + a4 >= v17 )
      {
        v21 = a1[3];
      }
      a6[3] = v21;
      goto LABEL_46;
    }
    if ( a5 != 2 )
    {
      if ( a5 != 3 )
      {
        return 0LL;
      }
      goto LABEL_6;
    }
    v13 = *a1;
    v14 = a1[2];
    if ( v8 > *a1 )
    {
      v13 = v8;
    }
    if ( v13 < v14 )
    {
      v14 = *a1;
      if ( v8 > *a1 )
      {
        v14 = v8;
      }
    }
    v15 = a6;
    a6[2] = v14;
    v16 = v14 - a3;
    if ( v16 <= *a1 )
    {
      v16 = *a1;
    }
  }
  else
  {
    v22 = a1[2];
    v23 = v22;
    v16 = *a1;
    if ( v8 < v22 )
    {
      v23 = v8;
    }
    if ( v23 > v16 )
    {
      v16 = a1[2];
      if ( v8 < v22 )
      {
        v16 = v8;
      }
    }
    v15 = a6;
    v24 = v16 + a3;
    if ( v16 + a3 >= v22 )
    {
      v24 = a1[2];
    }
    a6[2] = v24;
  }
  v25 = a1[1];
  v26 = a1[3];
  *v15 = v16;
  v27 = a4 + v34;
  if ( a4 + v34 <= v25 )
  {
    v27 = v25;
  }
  if ( v27 < v26 )
  {
    v26 = v27;
  }
  v15[3] = v26;
  v28 = v26 - a4;
  if ( v28 <= v25 )
  {
    v28 = v25;
  }
  v15[1] = v28;
  return 0LL;
}

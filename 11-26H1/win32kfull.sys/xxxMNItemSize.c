/*
 * XREFs of ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 * Callers:
 *     xxxMNCompute
 * Callees:
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?xxxMNGetBitmapSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagWND@@HPEAUHDC__@@@Z
 *     FindCharPosition
 *     GetDpiDependentMetric
 *     GetDpiMetricsForDpi
 *     GetDpiServerInfoForDpi
 *     GetOemBitmapInfoForCurrentThread
 *     GreExtGetObjectW
 *     GreGetTextCharacterExtra
 *     GreSelectFont
 *     GreSetTextCharacterExtra
 *     MNIspItemValid
 *     xxxPSMGetTextExtent
 */

__int64 __fastcall xxxMNItemSize(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        Gre::Base *a4,
        struct tagITEM *a5,
        int a6,
        unsigned int *a7)
{
  int DpiDependentMetric; // ebp
  unsigned int v8; // r14d
  unsigned __int16 v10; // r15
  struct tagITEM *v13; // rsi
  struct tagMENU *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  struct tagMENU *v23; // rcx
  unsigned int v24; // r13d
  __int64 v25; // rcx
  int v26; // edx
  __int64 v27; // rcx
  unsigned int *v28; // rax
  unsigned int CharPosition; // eax
  __int16 *v31; // r10
  struct tagMENU *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rax
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  struct tagMENU *v40; // rcx
  int v41; // eax
  __int64 v42; // rdx
  __int64 DpiServerInfoForDpi; // rbx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForDpi; // rax
  unsigned int v45; // ecx
  bool v46; // zf
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  __int64 v50; // [rsp+30h] [rbp-68h]
  _OWORD v51[6]; // [rsp+38h] [rbp-60h] BYREF
  int TextCharacterExtra; // [rsp+A0h] [rbp+8h]
  unsigned int v53; // [rsp+B0h] [rbp+18h]

  DpiDependentMetric = 0;
  v8 = 0;
  TextCharacterExtra = 0;
  v10 = a3;
  memset(v51, 0, 32);
  if ( !a6 )
  {
    DpiDependentMetric = GetDpiDependentMetric(26, (unsigned __int16)a3);
  }
  v13 = a5;
  v50 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)a5 + 4LL) & 0x1000) != 0 )
  {
    v42 = *((_QWORD *)GetDpiMetricsForDpi(v10) + 7);
    if ( v42 )
    {
      v50 = GreSelectFont(a4, v42);
    }
    else
    {
      TextCharacterExtra = GreGetTextCharacterExtra((__int64)a4);
      DpiServerInfoForDpi = GetDpiServerInfoForDpi(v10);
      DpiMetricsForDpi = GetDpiMetricsForDpi(v10);
      GreSetTextCharacterExtra(
        (__int64)a4,
        *((_DWORD *)DpiMetricsForDpi + 4) / *(_DWORD *)(DpiServerInfoForDpi + 32) + TextCharacterExtra + 1);
    }
  }
  v14 = (struct tagMENU *)a1[2];
  if ( !v14 )
  {
    v14 = (struct tagMENU *)**a1;
  }
  v15 = MNIsOwnerDrawItem(v14, v13, a3, (__int64)a4);
  v53 = v15;
  if ( *(_QWORD *)(*(_QWORD *)v13 + 96LL) )
  {
    v32 = (struct tagMENU *)a1[2];
    if ( !v32 )
    {
      v32 = (struct tagMENU *)**a1;
    }
    if ( !(unsigned int)MNIsUAHMenu(v32, v16, v17, v18) )
    {
LABEL_45:
      v36 = *(_QWORD *)v13;
      if ( *(_QWORD *)(*(_QWORD *)v13 + 96LL) != -1LL )
      {
        if ( *(_DWORD *)(v36 + 104) != -1 )
        {
          goto LABEL_47;
        }
        if ( (*(_DWORD *)(v36 + 4) & 0x20000000) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)v13 + 104LL) = GetDpiDependentMetric(25, v10);
          *(_DWORD *)(*(_QWORD *)v13 + 108LL) = GetDpiDependentMetric(26, v10);
          if ( *(_QWORD *)(*(_QWORD *)v13 + 96LL) == 1LL )
          {
            *(_DWORD *)(*(_QWORD *)v13 + 104LL) += 2;
          }
LABEL_47:
          v8 = *(_DWORD *)(*(_QWORD *)v13 + 104LL);
          if ( *(_DWORD *)(**a1 + 72) > v8 )
          {
            v26 = *(_DWORD *)(**a1 + 72);
          }
          else
          {
            v26 = *(_DWORD *)(*(_QWORD *)v13 + 104LL);
          }
          v46 = a6 == 0;
          *(_DWORD *)(**a1 + 72) = v26;
          if ( v46 )
          {
            if ( *(_DWORD *)(*(_QWORD *)v13 + 108LL) > DpiDependentMetric )
            {
              DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v13 + 108LL);
            }
          }
          else
          {
            DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v13 + 108LL);
          }
          v24 = v53;
          if ( v53 )
          {
            goto LABEL_26;
          }
          goto LABEL_33;
        }
        v40 = (struct tagMENU *)a1[2];
        if ( !v40 )
        {
          v40 = (struct tagMENU *)**a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v40, v33, v34, v35) )
        {
          if ( (unsigned int)GreExtGetObjectW(*(Gre::Base **)(*(_QWORD *)v13 + 96LL), 32, (__int64)v51) )
          {
            *(_DWORD *)(*(_QWORD *)v13 + 104LL) = DWORD1(v51[0]);
            v41 = DWORD2(v51[0]);
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)v13 + 104LL) = GetDpiDependentMetric(25, v10);
            v41 = GetDpiDependentMetric(26, v10);
          }
          *(_DWORD *)(*(_QWORD *)v13 + 108LL) = v41;
          goto LABEL_47;
        }
      }
      xxxMNGetBitmapSize(a1, (__int64)v13, a2, v10, (__int64)a4);
      v25 = (__int64)a1[2];
      if ( !v25 )
      {
        v25 = **a1;
      }
      if ( !MNIspItemValid(v25, (__int64)v13) )
      {
        goto LABEL_20;
      }
      goto LABEL_47;
    }
    v37 = *(_DWORD *)(*(_QWORD *)v13 + 96LL);
    if ( v37 > 7 )
    {
      v48 = v37 - 8;
      if ( !v48 )
      {
        goto LABEL_53;
      }
      v49 = v48 - 1;
      if ( !v49 )
      {
        goto LABEL_53;
      }
      v47 = v49 - 1;
      v46 = v47 == 0;
    }
    else
    {
      if ( v37 == 7 )
      {
        goto LABEL_53;
      }
      v38 = v37 - 1;
      if ( !v38 )
      {
        goto LABEL_53;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
        goto LABEL_53;
      }
      v45 = v39 - 1;
      if ( !v45 )
      {
        goto LABEL_53;
      }
      v47 = v45 - 2;
      v46 = v47 == 0;
    }
    if ( !v46 && v47 != 1 )
    {
      goto LABEL_45;
    }
LABEL_53:
    v15 = v53;
  }
  if ( !v15 )
  {
    v24 = v53;
LABEL_33:
    if ( *((_QWORD *)v13 + 3) )
    {
      a5 = 0LL;
      if ( a6 && DpiDependentMetric <= *((_DWORD *)GetDpiMetricsForDpi(v10) + 9) )
      {
        DpiDependentMetric = *((_DWORD *)GetDpiMetricsForDpi(v10) + 9);
      }
      CharPosition = FindCharPosition(*((_WORD **)v13 + 3), 9);
      xxxPSMGetTextExtent(a4, v31, CharPosition, (struct tagSIZE *)&a5);
      if ( v8 )
      {
        v8 += (_DWORD)a5 + 2;
      }
      else
      {
        v8 = (unsigned int)a5;
      }
    }
    if ( a6 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 0x4000000) != 0 || *(int *)(*(_QWORD *)(**a1 + 40) + 40LL) >= 0 )
      {
        v8 += *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4);
      }
      v8 += 6;
      DpiDependentMetric += 2;
    }
    goto LABEL_26;
  }
  xxxMNGetBitmapSize(a1, (__int64)v13, a2, v10, (__int64)a4);
  v19 = (__int64)a1[2];
  if ( !v19 )
  {
    v19 = **a1;
  }
  if ( !MNIspItemValid(v19, (__int64)v13) )
  {
LABEL_20:
    v24 = v53;
    goto LABEL_30;
  }
  v8 = *(_DWORD *)(*(_QWORD *)v13 + 104LL);
  if ( a6 )
  {
    DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v13 + 108LL);
    v8 += 2 * *((_DWORD *)GetDpiMetricsForDpi(v10) + 4);
  }
  else
  {
    v23 = (struct tagMENU *)a1[2];
    if ( !v23 )
    {
      v23 = (struct tagMENU *)**a1;
    }
    if ( (unsigned int)MNIsUAHMenu(v23, v20, v21, v22) )
    {
      DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v13 + 108LL);
    }
  }
  v24 = v53;
LABEL_26:
  v27 = (__int64)a1[2];
  if ( !v27 )
  {
    v27 = **a1;
  }
  if ( MNIspItemValid(v27, (__int64)v13) && (*(_DWORD *)(*(_QWORD *)v13 + 4LL) & 0x1000) != 0 )
  {
    if ( v50 )
    {
      GreSelectFont(a4, v50);
    }
    else
    {
      GreSetTextCharacterExtra((__int64)a4, TextCharacterExtra);
    }
  }
LABEL_30:
  v28 = a7;
  *a7 = v8;
  v28[1] = DpiDependentMetric;
  return v24;
}

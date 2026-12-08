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
        unsigned __int16 a3,
        Gre::Base *a4,
        struct tagITEM *a5,
        int a6,
        unsigned int *a7)
{
  int DpiDependentMetric; // ebp
  unsigned int v8; // r14d
  struct tagITEM *v13; // rsi
  struct tagMENU *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  struct tagMENU *v19; // rcx
  unsigned int v20; // r13d
  __int64 v21; // rcx
  int v22; // edx
  __int64 v23; // rcx
  unsigned int *v24; // rax
  unsigned int CharPosition; // eax
  __int16 *v27; // r10
  struct tagMENU *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  struct tagMENU *v34; // rcx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 DpiServerInfoForDpi; // rbx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForDpi; // rax
  unsigned int v40; // ecx
  bool v41; // zf
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  __int64 v45; // [rsp+30h] [rbp-68h]
  _OWORD v46[6]; // [rsp+38h] [rbp-60h] BYREF
  int TextCharacterExtra; // [rsp+A0h] [rbp+8h]
  unsigned int v48; // [rsp+B0h] [rbp+18h]

  DpiDependentMetric = 0;
  v8 = 0;
  TextCharacterExtra = 0;
  memset(v46, 0, 32);
  if ( !a6 )
  {
    DpiDependentMetric = GetDpiDependentMetric(26, a3);
  }
  v13 = a5;
  v45 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)a5 + 4LL) & 0x1000) != 0 )
  {
    v36 = *((_QWORD *)GetDpiMetricsForDpi(a3) + 7);
    if ( v36 )
    {
      v45 = GreSelectFont(a4, v36);
    }
    else
    {
      TextCharacterExtra = GreGetTextCharacterExtra((__int64)a4);
      DpiServerInfoForDpi = GetDpiServerInfoForDpi(a3, v37);
      DpiMetricsForDpi = GetDpiMetricsForDpi(a3);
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
  v15 = MNIsOwnerDrawItem(v14, v13);
  v48 = v15;
  if ( *(_QWORD *)(*(_QWORD *)v13 + 96LL) )
  {
    v28 = (struct tagMENU *)a1[2];
    if ( !v28 )
    {
      v28 = (struct tagMENU *)**a1;
    }
    if ( !(unsigned int)MNIsUAHMenu(v28, v16) )
    {
LABEL_45:
      v30 = *(_QWORD *)v13;
      if ( *(_QWORD *)(*(_QWORD *)v13 + 96LL) != -1LL )
      {
        if ( *(_DWORD *)(v30 + 104) != -1 )
        {
          goto LABEL_47;
        }
        if ( (*(_DWORD *)(v30 + 4) & 0x20000000) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)v13 + 104LL) = GetDpiDependentMetric(25, a3);
          *(_DWORD *)(*(_QWORD *)v13 + 108LL) = GetDpiDependentMetric(26, a3);
          if ( *(_QWORD *)(*(_QWORD *)v13 + 96LL) == 1LL )
          {
            *(_DWORD *)(*(_QWORD *)v13 + 104LL) += 2;
          }
LABEL_47:
          v8 = *(_DWORD *)(*(_QWORD *)v13 + 104LL);
          if ( *(_DWORD *)(**a1 + 72) > v8 )
          {
            v22 = *(_DWORD *)(**a1 + 72);
          }
          else
          {
            v22 = *(_DWORD *)(*(_QWORD *)v13 + 104LL);
          }
          v41 = a6 == 0;
          *(_DWORD *)(**a1 + 72) = v22;
          if ( v41 )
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
          v20 = v48;
          if ( v48 )
          {
            goto LABEL_26;
          }
          goto LABEL_33;
        }
        v34 = (struct tagMENU *)a1[2];
        if ( !v34 )
        {
          v34 = (struct tagMENU *)**a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v34, v29) )
        {
          if ( (unsigned int)GreExtGetObjectW(*(Gre::Base **)(*(_QWORD *)v13 + 96LL), 32, (__int64)v46) )
          {
            *(_DWORD *)(*(_QWORD *)v13 + 104LL) = DWORD1(v46[0]);
            v35 = DWORD2(v46[0]);
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)v13 + 104LL) = GetDpiDependentMetric(25, a3);
            v35 = GetDpiDependentMetric(26, a3);
          }
          *(_DWORD *)(*(_QWORD *)v13 + 108LL) = v35;
          goto LABEL_47;
        }
      }
      xxxMNGetBitmapSize(a1, (__int64)v13, a2, a3, (__int64)a4);
      v21 = (__int64)a1[2];
      if ( !v21 )
      {
        v21 = **a1;
      }
      if ( !MNIspItemValid(v21, (__int64)v13) )
      {
        goto LABEL_20;
      }
      goto LABEL_47;
    }
    v31 = *(_DWORD *)(*(_QWORD *)v13 + 96LL);
    if ( v31 > 7 )
    {
      v43 = v31 - 8;
      if ( !v43 )
      {
        goto LABEL_53;
      }
      v44 = v43 - 1;
      if ( !v44 )
      {
        goto LABEL_53;
      }
      v42 = v44 - 1;
      v41 = v42 == 0;
    }
    else
    {
      if ( v31 == 7 )
      {
        goto LABEL_53;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        goto LABEL_53;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        goto LABEL_53;
      }
      v40 = v33 - 1;
      if ( !v40 )
      {
        goto LABEL_53;
      }
      v42 = v40 - 2;
      v41 = v42 == 0;
    }
    if ( !v41 && v42 != 1 )
    {
      goto LABEL_45;
    }
LABEL_53:
    v15 = v48;
  }
  if ( !v15 )
  {
    v20 = v48;
LABEL_33:
    if ( *((_QWORD *)v13 + 3) )
    {
      a5 = 0LL;
      if ( a6 && DpiDependentMetric <= *((_DWORD *)GetDpiMetricsForDpi(a3) + 9) )
      {
        DpiDependentMetric = *((_DWORD *)GetDpiMetricsForDpi(a3) + 9);
      }
      CharPosition = FindCharPosition(*((_WORD **)v13 + 3), 9);
      xxxPSMGetTextExtent(a4, v27, CharPosition, (struct tagSIZE *)&a5);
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
  xxxMNGetBitmapSize(a1, (__int64)v13, a2, a3, (__int64)a4);
  v17 = (__int64)a1[2];
  if ( !v17 )
  {
    v17 = **a1;
  }
  if ( !MNIspItemValid(v17, (__int64)v13) )
  {
LABEL_20:
    v20 = v48;
    goto LABEL_30;
  }
  v8 = *(_DWORD *)(*(_QWORD *)v13 + 104LL);
  if ( a6 )
  {
    DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v13 + 108LL);
    v8 += 2 * *((_DWORD *)GetDpiMetricsForDpi(a3) + 4);
  }
  else
  {
    v19 = (struct tagMENU *)a1[2];
    if ( !v19 )
    {
      v19 = (struct tagMENU *)**a1;
    }
    if ( (unsigned int)MNIsUAHMenu(v19, v18) )
    {
      DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v13 + 108LL);
    }
  }
  v20 = v48;
LABEL_26:
  v23 = (__int64)a1[2];
  if ( !v23 )
  {
    v23 = **a1;
  }
  if ( MNIspItemValid(v23, (__int64)v13) && (*(_DWORD *)(*(_QWORD *)v13 + 4LL) & 0x1000) != 0 )
  {
    if ( v45 )
    {
      GreSelectFont(a4, v45);
    }
    else
    {
      GreSetTextCharacterExtra((__int64)a4, TextCharacterExtra);
    }
  }
LABEL_30:
  v24 = a7;
  *a7 = v8;
  v24[1] = DpiDependentMetric;
  return v20;
}

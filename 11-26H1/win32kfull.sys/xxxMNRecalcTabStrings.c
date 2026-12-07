/*
 * XREFs of ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 * Callers:
 *     xxxMNCompute
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FindCharPosition
 *     GetDpiMetricsForCurrentThread
 *     GetOemBitmapInfoForCurrentThread
 *     GreGetTextExtentW
 *     MNGetpItemFromIndex
 *     xxxClientGetTextExtentPointW
 */

__int64 __fastcall xxxMNRecalcTabStrings(Gre::Base *a1, __int64 a2, unsigned int a3, unsigned int a4, int a5, int a6)
{
  unsigned int v6; // edi
  int v7; // r15d
  unsigned int v8; // ebp
  __int64 v12; // rcx
  int v13; // r13d
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  struct tagMENU *v17; // rcx
  int v18; // ecx
  int v19; // r11d
  _WORD *v20; // r12
  unsigned int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // r8d
  int CharPosition; // eax
  __int64 v28; // r15
  int v29; // r10d
  struct tagTHREADINFO *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // eax
  WCHAR *v35; // rdx
  unsigned int v36; // r8d
  int v37; // ebx
  unsigned int v38; // [rsp+30h] [rbp-48h]
  struct tagSIZE v39; // [rsp+38h] [rbp-40h] BYREF
  int v43; // [rsp+A0h] [rbp+28h]

  v6 = a3;
  v7 = a5;
  v8 = 0;
  v43 = a6 + a5;
  if ( a3 < *(_DWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 44LL) && a3 <= a4 )
  {
    v12 = *(_QWORD *)(a2 + 16);
    v13 = 0;
    v38 = a3;
    if ( !v12 )
    {
      v12 = **(_QWORD **)a2;
    }
    v14 = MNGetpItemFromIndex(v12, a3);
    if ( v6 < a4 )
    {
      while ( 1 )
      {
        if ( !v14 )
        {
LABEL_18:
          v6 = a3;
          goto LABEL_19;
        }
        v17 = *(struct tagMENU **)(a2 + 16);
        if ( !v17 )
        {
          v17 = **(struct tagMENU ***)a2;
        }
        v18 = MNIsOwnerDrawItem(v17, (struct tagITEM *)v14, v15, v16);
        v19 = 0;
        *(_DWORD *)(*(_QWORD *)v14 + 80LL) = v7;
        v20 = *(_WORD **)(v14 + 24);
        if ( v20 )
        {
          if ( *(_DWORD *)(*(_QWORD *)v14 + 48LL) )
          {
            break;
          }
        }
        if ( v18 )
        {
          goto LABEL_12;
        }
LABEL_13:
        v21 = v19 + v43;
        v22 = *(_QWORD *)(a2 + 16);
        if ( v19 + v43 <= (int)v8 )
        {
          v21 = v8;
        }
        v23 = ++v38;
        v8 = v21;
        if ( !v22 )
        {
          v22 = **(_QWORD **)a2;
        }
        v14 = MNGetpItemFromIndex(v22, v23);
        if ( (unsigned int)v15 >= a4 )
        {
          goto LABEL_18;
        }
      }
      if ( !v18 )
      {
        v39 = 0LL;
        CharPosition = FindCharPosition(v20, 9);
        v28 = CharPosition;
        if ( CharPosition < v29 )
        {
          v30 = PtiCurrent();
          v34 = CALL_LPK(v30, v31, v32, v33);
          v35 = &v20[v28 + 1];
          v36 = *(_DWORD *)(*(_QWORD *)v14 + 48LL) - v28 - 1;
          if ( v34 )
          {
            xxxClientGetTextExtentPointW(a1, v35, v36, &v39);
          }
          else
          {
            GreGetTextExtentW((__int64)a1, v35, v36, &v39);
          }
          v19 = *((_DWORD *)GetDpiMetricsForCurrentThread() + 4) + v39.cx;
        }
        v7 = a5;
        goto LABEL_13;
      }
LABEL_12:
      ++v13;
      goto LABEL_13;
    }
LABEL_19:
    if ( v13 != a4 - v6 )
    {
      v37 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4);
      v8 += v37 + *((_DWORD *)GetDpiMetricsForCurrentThread() + 4);
    }
    v24 = *(_QWORD *)(a2 + 16);
    if ( !v24 )
    {
      v24 = **(_QWORD **)a2;
    }
    while ( 1 )
    {
      v25 = MNGetpItemFromIndex(v24, v6);
      if ( v6 >= a4 || !v25 )
      {
        break;
      }
      ++v6;
      *(_DWORD *)(*(_QWORD *)v25 + 72LL) = v26;
      v24 = *(_QWORD *)(a2 + 16);
      if ( !v24 )
      {
        v24 = **(_QWORD **)a2;
      }
    }
  }
  return v8;
}

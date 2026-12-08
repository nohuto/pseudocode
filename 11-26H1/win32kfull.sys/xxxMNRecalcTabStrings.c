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
  struct tagMENU *v15; // rcx
  int v16; // ecx
  int v17; // r11d
  _WORD *v18; // r12
  unsigned int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // r8d
  int CharPosition; // eax
  __int64 v27; // r15
  int v28; // r10d
  struct tagTHREADINFO *v29; // rax
  int v30; // eax
  WCHAR *v31; // rdx
  unsigned int v32; // r8d
  int v33; // ebx
  unsigned int v34; // [rsp+30h] [rbp-48h]
  struct tagSIZE v35; // [rsp+38h] [rbp-40h] BYREF
  int v39; // [rsp+A0h] [rbp+28h]

  v6 = a3;
  v7 = a5;
  v8 = 0;
  v39 = a6 + a5;
  if ( a3 < *(_DWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 44LL) && a3 <= a4 )
  {
    v12 = *(_QWORD *)(a2 + 16);
    v13 = 0;
    v34 = a3;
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
        v15 = *(struct tagMENU **)(a2 + 16);
        if ( !v15 )
        {
          v15 = **(struct tagMENU ***)a2;
        }
        v16 = MNIsOwnerDrawItem(v15, (struct tagITEM *)v14);
        v17 = 0;
        *(_DWORD *)(*(_QWORD *)v14 + 80LL) = v7;
        v18 = *(_WORD **)(v14 + 24);
        if ( v18 )
        {
          if ( *(_DWORD *)(*(_QWORD *)v14 + 48LL) )
          {
            break;
          }
        }
        if ( v16 )
        {
          goto LABEL_12;
        }
LABEL_13:
        v19 = v17 + v39;
        v20 = *(_QWORD *)(a2 + 16);
        if ( v17 + v39 <= (int)v8 )
        {
          v19 = v8;
        }
        v21 = ++v34;
        v8 = v19;
        if ( !v20 )
        {
          v20 = **(_QWORD **)a2;
        }
        v14 = MNGetpItemFromIndex(v20, v21);
        if ( v22 >= a4 )
        {
          goto LABEL_18;
        }
      }
      if ( !v16 )
      {
        v35 = 0LL;
        CharPosition = FindCharPosition(v18, 9);
        v27 = CharPosition;
        if ( CharPosition < v28 )
        {
          v29 = PtiCurrent();
          v30 = CALL_LPK(v29);
          v31 = &v18[v27 + 1];
          v32 = *(_DWORD *)(*(_QWORD *)v14 + 48LL) - v27 - 1;
          if ( v30 )
          {
            xxxClientGetTextExtentPointW(a1, v31, v32, &v35);
          }
          else
          {
            GreGetTextExtentW((__int64)a1, v31, v32, &v35);
          }
          v17 = *((_DWORD *)GetDpiMetricsForCurrentThread() + 4) + v35.cx;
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
      v33 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4);
      v8 += v33 + *((_DWORD *)GetDpiMetricsForCurrentThread() + 4);
    }
    v23 = *(_QWORD *)(a2 + 16);
    if ( !v23 )
    {
      v23 = **(_QWORD **)a2;
    }
    while ( 1 )
    {
      v24 = MNGetpItemFromIndex(v23, v6);
      if ( v6 >= a4 || !v24 )
      {
        break;
      }
      ++v6;
      *(_DWORD *)(*(_QWORD *)v24 + 72LL) = v25;
      v23 = *(_QWORD *)(a2 + 16);
      if ( !v23 )
      {
        v23 = **(_QWORD **)a2;
      }
    }
  }
  return v8;
}

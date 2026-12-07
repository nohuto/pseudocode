/*
 * XREFs of ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 * Callers:
 *     xxxDrawCaptionTemp
 * Callees:
 *     ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 *     _DrawIconEx
 *     FillRect
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetOemBitmapInfoForCurrentThread
 *     GreBitBltInternal
 *     PrepareHDCBITSBitmap
 */

void __fastcall DrawCaptionIcon(Gre::Base *a1, struct tagRECT *a2, struct tagCURSOR *a3, HBRUSH a4, char a5)
{
  int v6; // ebp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  LONG left; // edi
  LONG top; // esi
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // ebx
  UINT v22; // eax
  int v23; // eax
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  _QWORD *v26; // r9
  struct tagCURSOR **v27; // r15
  _QWORD *v28; // rcx
  int v29; // esi
  struct tagCURSOR **v30; // rax
  __int64 i; // rax
  HDC v32; // rdi
  UINT v33; // eax
  int v34; // eax
  struct tagCURSOR **v35; // rcx
  __int64 v36; // rdx
  __int128 v37; // xmm0
  int v38; // edi
  __int64 v39; // rbx
  int v40; // ecx
  __int16 *OemBitmapInfoForCurrentThread; // rax
  RECT v42; // [rsp+60h] [rbp-48h] BYREF

  v6 = a2->bottom - a2->top;
  v13 = (unsigned int)*(__int16 *)(GetOemBitmapInfoForCurrentThread(29) + 6);
  if ( v6 != (_DWORD)v13
    || (v15 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 21040), a4 == *(HBRUSH *)(v15 + 4944))
    || *((_QWORD *)a3 + 16) )
  {
    left = a2->left;
    top = a2->top;
    v42.left = left;
    v42.top = top;
    v42.right = left + v6;
    v42.bottom = top + v6;
    FillRect((HDC)a1, &v42, a4);
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(20, DpiForSystem);
    v22 = GetDpiForSystem();
    v23 = GetDpiDependentMetric(21, v22);
    DrawIconEx(
      a1,
      (v6 - DpiDependentMetric) / 2 + left + 1,
      (unsigned int)(top + (v6 - v23) / 2),
      (__int64)a3,
      DpiDependentMetric,
      v23,
      0,
      0LL,
      3);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v15, v14, v16, v17);
    v27 = (struct tagCURSOR **)(UserSessionState + 44296);
    v28 = (_QWORD *)(UserSessionState + 44312);
    if ( (a5 & 0x10) != 0 )
    {
      v29 = a3 != *v27 ? 5 : 0;
    }
    else
    {
      v29 = 1;
      v25 = 1LL;
      v26 = (_QWORD *)(UserSessionState + 44312);
      v30 = (struct tagCURSOR **)(UserSessionState + 44312);
      do
      {
        v28 = v26;
        if ( *v30 == a3 )
        {
          break;
        }
        ++v29;
        ++v25;
        v30 += 2;
      }
      while ( v25 < 5 );
    }
    if ( v29 >= 5 )
    {
      if ( (a5 & 0x10) != 0 )
      {
        v29 = 0;
      }
      else
      {
        v29 = 1;
        for ( i = 1LL; i < 4; ++i )
        {
          if ( !*v28 )
          {
            break;
          }
          ++v29;
          v28 += 2;
        }
      }
      v32 = *(HDC *)(W32GetUserSessionState(v28, v25, a5 & 0x10, v26) + 44384);
      v33 = GetDpiForSystem();
      v34 = GetDpiDependentMetric(20, v33);
      BltMe4Times((int)v27[2 * v29 + 1], v6, v34, v32, a3, a5);
      *(_QWORD *)&v42.left = &v27[2 * v29];
      *(_QWORD *)&v42.right = a3;
      HMAssignmentLock((__int64)&v42, 0LL);
    }
    if ( v29 > 1LL )
    {
      v35 = &v27[2 * v29];
      v36 = v29 - 1LL;
      v29 = 1;
      do
      {
        v37 = *((_OWORD *)v35 - 1);
        *((_OWORD *)v35 - 1) = *(_OWORD *)v35;
        *(_OWORD *)v35 = v37;
        v35 -= 2;
        --v36;
      }
      while ( v36 );
    }
    v38 = (int)v27[2 * v29 + 1];
    v39 = PrepareHDCBITSBitmap(0LL);
    if ( v39 )
    {
      v40 = v38 + 1;
      if ( (a5 & 1) != 0 )
      {
        v40 = v38;
      }
      OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(v40);
      GreBitBltInternal(
        a1,
        a2->left,
        a2->top,
        v6,
        v6,
        v39,
        *OemBitmapInfoForCurrentThread,
        OemBitmapInfoForCurrentThread[1],
        0xCC0020u,
        0,
        0);
    }
  }
  a2->left += v6;
}

/*
 * XREFs of ?_GetPopupWindowPosition@CMenuDeskBar@@MEAAXPEAUtagRECT@@00PEAUtagSIZE@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WillFit@@YAHPEAUPopupInfo@@HH@Z
 *     __security_check_cookie
 */

void __fastcall CMenuDeskBar::_GetPopupWindowPosition(
        CMenuDeskBar *this,
        const __m128i *a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        struct tagSIZE *a5,
        unsigned int a6)
{
  HMONITOR v10; // rax
  LONG left; // edx
  LONG top; // ecx
  LONG right; // r9d
  LONG bottom; // r8d
  __m128i v15; // xmm1
  int v16; // r9d
  int v17; // edx
  int v18; // r8d
  int v19; // ecx
  __int32 v20; // eax
  int v21; // r14d
  int v22; // edx
  int v23; // ecx
  LONG v24; // r9d
  BOOL v25; // edx
  int v26; // r14d
  LONG v27; // r9d
  LONG v28; // eax
  LONG v29; // ecx
  int v30; // r8d
  LONG v31; // edx
  LONG v32; // eax
  LONG v33; // eax
  _DWORD v34[4]; // [rsp+20h] [rbp-79h] BYREF
  __int64 v35; // [rsp+30h] [rbp-69h]
  __int64 v36; // [rsp+38h] [rbp-61h]
  __int64 v37; // [rsp+40h] [rbp-59h]
  __int64 v38; // [rsp+48h] [rbp-51h]
  struct tagRECT *v39; // [rsp+50h] [rbp-49h]
  struct tagRECT *v40; // [rsp+58h] [rbp-41h]
  __int128 *v41; // [rsp+60h] [rbp-39h]
  __int128 v42; // [rsp+70h] [rbp-29h] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp-19h] BYREF

  v36 = 0LL;
  v38 = 0LL;
  memset(&mi, 0, sizeof(mi));
  v42 = 0LL;
  if ( !*((_DWORD *)this + 54) )
  {
    a2->m128i_i32[2] += *((_DWORD *)this + 55);
  }
  v10 = MonitorFromRect(a3, 2u);
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v10, &mi) )
  {
    left = mi.rcMonitor.left;
    top = mi.rcMonitor.top;
    right = mi.rcMonitor.right;
    bottom = mi.rcMonitor.bottom;
    a4->left = a2->m128i_i32[0];
    a4->top = a2->m128i_i32[1];
    v34[0] = a3->left - left;
    v15 = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)&a2->m128i_u64[1]), _mm_loadl_epi64(a2));
    v37 = v15.m128i_i64[0];
    v34[2] = right - a3->right;
    v34[1] = a3->top - top;
    v34[3] = bottom - a3->bottom;
    v35 = (__int64)*a5;
    *((_QWORD *)&v42 + 1) = __PAIR64__(bottom, right);
    v16 = right - left;
    *(_QWORD *)&v42 = __PAIR64__(top, left);
    v17 = _mm_cvtsi128_si32(v15);
    v18 = bottom - top;
    v19 = v15.m128i_i32[1];
    LODWORD(v36) = v18;
    v20 = v15.m128i_i32[0];
    if ( _mm_cvtsi128_si32(_mm_srli_si128(v15, 4)) > v18 )
    {
      v19 = v18;
    }
    HIDWORD(v36) = v16;
    HIDWORD(v37) = v19;
    v39 = a4;
    if ( v17 > v16 )
    {
      v20 = v16;
    }
    v40 = a3;
    LODWORD(v37) = v20;
    v41 = &v42;
    if ( a6 )
    {
      if ( a6 == 1 )
      {
        if ( (unsigned int)WillFit((struct PopupInfo *)v34, 0, 0) )
        {
          *((_DWORD *)this + 50) = 1;
          goto LABEL_37;
        }
        v26 = v38;
        if ( (unsigned int)WillFit((struct PopupInfo *)v34, 1, 0) )
        {
          goto LABEL_13;
        }
        if ( (int)v38 >= v26 )
        {
LABEL_17:
          *((_DWORD *)this + 50) = 1;
          v22 = 0;
LABEL_36:
          WillFit((struct PopupInfo *)v34, v22, 1);
          goto LABEL_37;
        }
LABEL_27:
        *((_DWORD *)this + 50) = 3;
        v22 = 1;
        goto LABEL_36;
      }
      if ( a6 != 2 )
      {
        if ( a6 != 3 )
        {
LABEL_37:
          v28 = DWORD1(v42);
          if ( a4->top >= SDWORD1(v42) )
          {
            v28 = a4->top;
          }
          else
          {
            a4->top = DWORD1(v42);
          }
          v29 = v42;
          if ( a4->left >= (int)v42 )
          {
            v29 = a4->left;
          }
          else
          {
            a4->left = v42;
          }
          v30 = HIDWORD(v37);
          a4->right = v37 + v29;
          v31 = v28 + v30;
          v32 = HIDWORD(v42);
          a4->bottom = v31;
          if ( v31 > v32 )
          {
            v33 = v32 - 2;
            a4->bottom = v33;
            a4->top = v33 - v30;
          }
          return;
        }
        if ( (unsigned int)WillFit((struct PopupInfo *)v34, 1, 0) )
        {
LABEL_13:
          *((_DWORD *)this + 50) = 3;
          goto LABEL_37;
        }
        v21 = v38;
        if ( (unsigned int)WillFit((struct PopupInfo *)v34, 0, 0) )
        {
          *((_DWORD *)this + 50) = 1;
          goto LABEL_37;
        }
        if ( (int)v38 < v21 )
        {
          goto LABEL_17;
        }
        goto LABEL_27;
      }
      if ( !(unsigned int)WillFit((struct PopupInfo *)v34, 3, 0) )
      {
        if ( !(unsigned int)WillFit((struct PopupInfo *)v34, 2, 0) )
        {
          v23 = 2;
          v24 = v37 - v40->right;
          if ( v24 < v40->left )
          {
            v23 = 0;
          }
          v25 = v24 >= v40->left;
LABEL_35:
          *((_DWORD *)this + 50) = v23;
          v22 = v25 + 2;
          goto LABEL_36;
        }
LABEL_29:
        *((_DWORD *)this + 50) = 0;
        goto LABEL_37;
      }
    }
    else
    {
      if ( (unsigned int)WillFit((struct PopupInfo *)v34, 2, 0) )
      {
        goto LABEL_29;
      }
      if ( !(unsigned int)WillFit((struct PopupInfo *)v34, 3, 0) )
      {
        v23 = 2;
        v27 = v37 - v40->right;
        if ( v27 <= v40->left )
        {
          v23 = 0;
        }
        v25 = v27 > v40->left;
        goto LABEL_35;
      }
    }
    *((_DWORD *)this + 50) = 2;
    goto LABEL_37;
  }
}

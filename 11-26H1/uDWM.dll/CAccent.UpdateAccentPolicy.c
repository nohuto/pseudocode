/*
 * XREFs of ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 * Callers:
 *     ?CreateBackground@CTransitionVisualController@@SAJPEBUtagRECT@@PEAPEAVCAccent@@@Z
 *     ?InitializeVisualTreeClone@CAccent@@IEAAJPEAV1@@Z
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@00$00@@YA?AVDirtyFlags@@XZ
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_EnsureBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?_IsAcrylicBlurEnabledAndAllowed@CAccent@@IEBA_NXZ
 *     ?_RemoveBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?Create@CAccentAcrylicBlurBehind@@SAJPEAPEAV1@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetClipRegion@CAccent@@QEAAXPEAVCBaseGeometryProxy@@@Z
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?StartTransition@CAccent@@QEAAJXZ
 *     ?StopAnimation@CAccentTransition@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAccent::UpdateAccentPolicy(
        CAccent *this,
        const struct tagRECT *a2,
        __m128i *a3,
        struct CBaseGeometryProxy *a4)
{
  CDesktopManager *v8; // r8
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  struct _MARGINS v12; // xmm6
  int v13; // ebx
  CAccent **v14; // rcx
  int started; // eax
  unsigned int v16; // ebx
  CBaseObject *v17; // rcx
  CBaseObject *v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  char v22; // al
  _BYTE *v23; // rbx
  CBaseObject *v24; // rcx
  CBaseObject *v25; // rcx
  CBaseObject *v26; // rcx
  CBaseObject *v27; // rcx
  CBaseObject *v28; // rcx
  CBaseObject *v29; // rcx
  int *v30; // rax
  int *v31; // rax
  int v32; // eax
  int *v33; // rax
  struct tagPOINT v35; // [rsp+20h] [rbp-58h] BYREF
  struct _MARGINS v36; // [rsp+28h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v37; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v37 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v36 = 0LL;
  CVisual::SetInsetFromParent(this, &v36);
  *((struct tagRECT *)this + 30) = *a2;
  if ( (a3->m128i_i8[4] & 4) != 0 )
  {
    v8 = CDesktopManager::s_pDesktopManagerInstance;
    v9 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98);
    v10 = 0;
    if ( *((int *)CDesktopManager::s_pDesktopManagerInstance + 97) >= 0 )
    {
      v10 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97);
    }
    *((_DWORD *)this + 122) = *((_DWORD *)this + 120) + v10;
    v11 = 0;
    if ( v9 >= 0 )
    {
      v11 = v9;
    }
    *((_DWORD *)this + 123) = *((_DWORD *)this + 121) + v11;
    *((_QWORD *)v8 + 25) = this;
  }
  v12 = (struct _MARGINS)*a3;
  v36 = v12;
  v13 = _mm_cvtsi128_si32((__m128i)v12);
  if ( (unsigned int)(v13 - 2) <= 1 )
  {
    goto LABEL_28;
  }
  if ( v13 == 4 )
  {
    goto LABEL_29;
  }
  if ( v13 == 5 )
  {
LABEL_28:
    if ( v13 != 4 )
    {
LABEL_30:
      v22 = 1;
LABEL_31:
      v23 = (char *)this + 188;
      if ( (*((_BYTE *)this + 188) & 2) != 0 && v22 )
      {
        CContainerVisual::RemoveAllChildren(this);
        v24 = (CBaseObject *)*((_QWORD *)this + 28);
        if ( v24 )
        {
          CBaseObject::Release(v24);
          *((_QWORD *)this + 28) = 0LL;
          v23 = (char *)this + 188;
        }
        v25 = (CBaseObject *)*((_QWORD *)this + 29);
        if ( v25 )
        {
          CBaseObject::Release(v25);
          *((_QWORD *)this + 29) = 0LL;
        }
        v26 = (CBaseObject *)*((_QWORD *)this + 30);
        if ( v26 )
        {
          CBaseObject::Release(v26);
          *((_QWORD *)this + 30) = 0LL;
        }
      }
      *(struct _MARGINS *)((char *)this + 184) = v12;
      *((_DWORD *)this + 64) = *((_DWORD *)this + 48);
      if ( (*v23 & 1) != 0 )
      {
        CAccent::s_clrCurrentAccentBackground = *((_DWORD *)this + 65);
      }
      if ( CAccent::_IsAcrylicBlurEnabledAndAllowed(this) )
      {
        if ( !*((_QWORD *)this + 30) )
        {
          v20 = CAccentAcrylicBlurBehind::Create((struct CAccentAcrylicBlurBehind **)this + 30);
          v16 = v20;
          if ( v20 < 0 )
          {
            v21 = 961LL;
            goto LABEL_45;
          }
        }
LABEL_52:
        v30 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v35);
        CVisual::SetDirtyFlags(this, *v30);
        if ( (*((_BYTE *)this + 188) & 0xE0) != 0 )
        {
          v20 = CAccent::_EnsureBorderShadowAtlas(this);
          v16 = v20;
          if ( v20 < 0 )
          {
            v21 = 976LL;
            goto LABEL_45;
          }
          v31 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__00_00__YA_AVDirtyFlags__XZ(&v35);
          CVisual::SetDirtyFlags(this, *v31);
        }
        else
        {
          v20 = CAccent::_RemoveBorderShadowAtlas(this);
          v16 = v20;
          if ( v20 < 0 )
          {
            v21 = 981LL;
            goto LABEL_45;
          }
        }
        v32 = *((_DWORD *)this + 47);
        if ( (v32 & 0x10) != 0 )
        {
          CAccent::SetClipRegion((CBaseObject **)this, a4);
        }
        else if ( (v32 & 0x200) != 0 && *((_QWORD *)this + 35) )
        {
          v33 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v35);
          CVisual::SetDirtyFlags(this, *v33);
        }
        v16 = 0;
        goto LABEL_64;
      }
      CContainerVisual::RemoveAllChildren(this);
      v27 = (CBaseObject *)*((_QWORD *)this + 28);
      if ( v27 )
      {
        CBaseObject::Release(v27);
        *((_QWORD *)this + 28) = 0LL;
      }
      v28 = (CBaseObject *)*((_QWORD *)this + 29);
      if ( v28 )
      {
        CBaseObject::Release(v28);
        *((_QWORD *)this + 29) = 0LL;
      }
LABEL_50:
      v29 = (CBaseObject *)*((_QWORD *)this + 30);
      if ( v29 )
      {
        CBaseObject::Release(v29);
        *((_QWORD *)this + 30) = 0LL;
      }
      goto LABEL_52;
    }
LABEL_29:
    v22 = 0;
    if ( *((_DWORD *)this + 46) == v13 )
    {
      goto LABEL_31;
    }
    goto LABEL_30;
  }
  if ( *((_BYTE *)this + 216) )
  {
    v14 = (CAccent **)*((_QWORD *)this + 33);
    if ( v14 )
    {
      CAccentTransition::StopAnimation(v14);
    }
    v36.cyBottomHeight = 0;
    v12 = v36;
  }
  if ( v13 == *((_DWORD *)this + 46)
    && _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v12, 4)) == *((_DWORD *)this + 47)
    && _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v12, 8)) == *((_DWORD *)this + 48)
    || (*(struct _MARGINS *)((char *)this + 200) = v12,
        *((_BYTE *)this + 216) = 1,
        started = CAccent::StartTransition((CBaseObject ****)this),
        v16 = started,
        started >= 0) )
  {
    if ( (*((_BYTE *)this + 188) & 2) != 0 )
    {
      CContainerVisual::RemoveAllChildren(this);
      v17 = (CBaseObject *)*((_QWORD *)this + 28);
      if ( v17 )
      {
        CBaseObject::Release(v17);
        *((_QWORD *)this + 28) = 0LL;
      }
      v18 = (CBaseObject *)*((_QWORD *)this + 29);
      if ( v18 )
      {
        CBaseObject::Release(v18);
        *((_QWORD *)this + 29) = 0LL;
      }
    }
    v19 = *((_QWORD *)this + 30);
    if ( v19 )
    {
      if ( *(_QWORD *)(v19 + 24) )
      {
        v20 = CContainerVisual::RemoveChild(this, (struct CVisualProxy **)v19);
        v16 = v20;
        if ( v20 < 0 )
        {
          v21 = 930LL;
LABEL_45:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v21,
            (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
            (const char *)(unsigned int)v20);
LABEL_64:
          CGuard<CDwmCS>::~CGuard<CDwmCS>(&v37);
          return v16;
        }
      }
    }
    goto LABEL_50;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    916LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
    (const char *)(unsigned int)started);
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v16;
}

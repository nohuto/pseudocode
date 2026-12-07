/*
 * XREFs of ?_EnsureBackgroundVisual@CAccent@@IEAAJPEBUACCENT_POLICY@@PEAPEAVCNineGridVisual@@PEAVCVisual@@@Z
 * Callers:
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_GetSolidFillOpacity@CAccent@@IEBAMXZ
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCNineGridVisual@@KAEBUtagRECT@@M@Z
 *     ?Create@CNineGridVisual@@SAJPEAPEAV1@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_IsPolicyActive@CAccent@@SA_NPEBUACCENT_POLICY@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAccent::_EnsureBackgroundVisual(
        CAccent *this,
        const struct ACCENT_POLICY *a2,
        CBaseObject ****a3,
        CBaseObject ***a4)
{
  CBaseObject ***v8; // rbx
  struct CNineGridVisual **v9; // rsi
  struct CNineGridVisual **v10; // r8
  const char *v11; // r9
  struct CNineGridVisual *v12; // r10
  int v13; // eax
  unsigned int v14; // ebx
  LONG v15; // eax
  LONG v16; // eax
  float SolidFillOpacity; // xmm0_4
  struct CNineGridVisual *v18; // r10
  int updated; // esi
  __int64 v20; // rdx
  int inserted; // eax
  int v22; // edi
  struct tagRECT v24; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct CNineGridVisual *v26; // [rsp+80h] [rbp+40h] BYREF

  v8 = 0LL;
  v26 = 0LL;
  v9 = (struct CNineGridVisual **)((char *)this + 224);
  if ( !CAccent::s_IsPolicyActive(a2) && v10 != v9 )
  {
    goto LABEL_7;
  }
  if ( !v12 )
  {
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v26);
    v13 = CNineGridVisual::Create(&v26);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        496LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
        (const char *)(unsigned int)v13);
LABEL_26:
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v26);
      return v14;
    }
    v8 = (CBaseObject ***)v26;
    v12 = v26;
LABEL_7:
    if ( !v12 )
    {
      goto LABEL_23;
    }
  }
  *(_QWORD *)&v24.left = 0LL;
  v15 = 0;
  if ( *((_DWORD *)this + 122) - *((_DWORD *)this + 120) >= 0 )
  {
    v15 = *((_DWORD *)this + 122) - *((_DWORD *)this + 120);
  }
  v24.right = v15;
  v16 = 0;
  if ( *((_DWORD *)this + 123) - *((_DWORD *)this + 121) >= 0 )
  {
    v16 = *((_DWORD *)this + 123) - *((_DWORD *)this + 121);
  }
  v24.bottom = v16;
  if ( a3 == (CBaseObject ****)v9 )
  {
    if ( *((_DWORD *)this + 46) == 2 )
    {
      SolidFillOpacity = CAccent::_GetSolidFillOpacity(this);
      updated = CAccent::_UpdateSolidFill(this, v18, *((_DWORD *)this + 64), &v24, SolidFillOpacity);
      if ( updated < 0 )
      {
        v20 = 513LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
          (const char *)(unsigned int)updated);
        v14 = updated;
        goto LABEL_26;
      }
    }
    else
    {
      updated = CAccent::_UpdateSolidFill(this, v12, *((_DWORD *)a2 + 2), &v24, 1.0);
      if ( updated < 0 )
      {
        v20 = 517LL;
        goto LABEL_16;
      }
    }
  }
  else
  {
    if ( a3 != (CBaseObject ****)((char *)this + 232) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        522LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
        v11);
    }
    updated = CAccent::_UpdateSolidFill(this, v12, *((_DWORD *)a2 + 2), &v24, *((float *)this + 68));
    if ( updated < 0 )
    {
      v20 = 523LL;
      goto LABEL_16;
    }
  }
LABEL_23:
  if ( v8 )
  {
    inserted = CContainerVisual::InsertChildAfter(this, v8, a4);
    v22 = inserted;
    if ( inserted < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        529LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
        (const char *)(unsigned int)inserted);
      v14 = v22;
      goto LABEL_26;
    }
    *a3 = v8;
  }
  return 0LL;
}

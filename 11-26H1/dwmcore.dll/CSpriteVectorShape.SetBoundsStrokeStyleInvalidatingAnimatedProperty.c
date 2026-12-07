/*
 * XREFs of ?SetBoundsStrokeStyleInvalidatingAnimatedProperty@CSpriteVectorShape@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     CSpriteVectorShape::_lambda_8_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$AreEqual@AEBUTimeSpan@@AEBU1@U?$integral_constant@_N$00@std@@@ExpressionHelper@@YA_NAEBUTimeSpan@@0@Z
 *     ??8@YA_NAEBU_D3DCOLORVALUE@@0@Z
 *     ??8D2DQuaternion@@QEBAHAEBU0@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?last@?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEBAPEAPEAVCResource@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     memcpy_0
 */

__int64 __fastcall CSpriteVectorShape::SetBoundsStrokeStyleInvalidatingAnimatedProperty(
        CSpriteVectorShape *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        float *a3)
{
  int v4; // r9d
  float *v5; // rdi
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  bool v11; // zf
  bool v12; // al
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  _QWORD *v19; // rbx
  unsigned __int64 v20; // rdi
  int v21; // r9d
  int v22; // r9d
  __int64 v23; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *((_DWORD *)a2 + 1);
  v5 = (float *)((char *)this + *((_QWORD *)a2 + 1));
  if ( v4 > 69 )
  {
    v21 = v4 - 70;
    if ( !v21 )
    {
      v12 = operator==(a3, v5);
      goto LABEL_8;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      v12 = D2DQuaternion::operator==(a3, v5);
      goto LABEL_8;
    }
    v14 = (unsigned int)(v22 - 33);
    if ( (_DWORD)v14 )
    {
      if ( (_DWORD)v14 == 161 )
      {
        v11 = memcmp_0(a3, v5, 0x40uLL) == 0;
        goto LABEL_7;
      }
LABEL_37:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        180LL,
        (__int64)"onecoreuap\\windows\\DWM\\common\\comp\\ExpressionHelper.h",
        (const char *)v14);
    }
    v23 = *(_QWORD *)a3 - *(_QWORD *)v5;
    if ( *(_QWORD *)a3 == *(_QWORD *)v5 )
    {
      v23 = *((_QWORD *)a3 + 1) - *((_QWORD *)v5 + 1);
      if ( !v23 )
      {
        v23 = *((_QWORD *)a3 + 2) - *((_QWORD *)v5 + 2);
      }
    }
LABEL_44:
    v11 = v23 == 0;
    goto LABEL_7;
  }
  if ( v4 == 69 )
  {
    v23 = *(_QWORD *)a3 - *(_QWORD *)v5;
    if ( *(_QWORD *)a3 == *(_QWORD *)v5 )
    {
      v23 = *((_QWORD *)a3 + 1) - *((_QWORD *)v5 + 1);
    }
    goto LABEL_44;
  }
  v8 = v4 - 17;
  if ( !v8 )
  {
    v11 = *(_BYTE *)a3 == *(_BYTE *)v5;
    goto LABEL_7;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 17;
    if ( !v10 )
    {
      v11 = *(_QWORD *)a3 == *(_QWORD *)v5;
LABEL_7:
      v12 = v11;
      goto LABEL_8;
    }
    v14 = (unsigned int)(v10 - 7);
    if ( (_DWORD)v14 )
    {
      if ( (_DWORD)v14 == 10 )
      {
        v15 = *(_QWORD *)a3 - *(_QWORD *)v5;
        if ( *(_QWORD *)a3 == *(_QWORD *)v5 )
        {
          v15 = *((unsigned int *)a3 + 2) - (unsigned __int64)*((unsigned int *)v5 + 2);
        }
        v11 = v15 == 0;
        goto LABEL_7;
      }
      goto LABEL_37;
    }
    v12 = ExpressionHelper::AreEqual<TimeSpan const &,TimeSpan const &,std::integral_constant<bool,1>>(a3, v5);
  }
  else
  {
    v12 = *a3 == *v5;
  }
LABEL_8:
  if ( !v12 )
  {
    memcpy_0(v5, a3, *((_QWORD *)a2 + 2));
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, *(_DWORD *)a2);
    }
    v16 = *((_QWORD *)this + 17);
    if ( v16 )
    {
      *((_QWORD *)this + 17) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v17 = *((_QWORD *)this + 18);
    if ( v17 )
    {
      *((_QWORD *)this + 18) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 10) = v18 ^ ((unsigned __int8)v18 ^ (unsigned __int8)(v18 + 4)) & 0xC;
    if ( (((unsigned __int8)v18 ^ ((unsigned __int8)v18 ^ (unsigned __int8)(v18 + 4)) & 0xC) & 0xC) == 4
      && (*(unsigned int (__fastcall **)(CSpriteVectorShape *, _QWORD, _QWORD))(*(_QWORD *)this + 184LL))(
           this,
           0LL,
           0LL) )
    {
      v19 = (_QWORD *)detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)this + 4);
      v20 = detail::pointer_buffer_impl<CResource *,0>::last((__int64 *)this + 4);
      while ( v19 != (_QWORD *)v20 )
      {
        (*(void (__fastcall **)(CSpriteVectorShape *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 88LL))(
          this,
          *v19++,
          0LL,
          0LL);
      }
    }
    *((_DWORD *)this + 10) ^= (*((_DWORD *)this + 10) ^ (4 * (*((_DWORD *)this + 10) >> 2) - 4)) & 0xC;
  }
  return 0LL;
}

/*
 * XREFs of ?_Recompute@CMotionBackground@@AEAAJXZ @ 0x180560D54
 * Callers:
 *     ?OnPanX@CMotionBackground@@UEAAXM@Z @ 0x18055F310 (-OnPanX@CMotionBackground@@UEAAXM@Z.c)
 *     ?OnPanY@CMotionBackground@@UEAAXM@Z @ 0x18055F400 (-OnPanY@CMotionBackground@@UEAAXM@Z.c)
 *     ?Reset@CMotionBackground@@UEAAXXZ @ 0x18055F6B0 (-Reset@CMotionBackground@@UEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     fmodf_0 @ 0x18014A222 (fmodf_0.c)
 *     ??A?$CSimpleArray@UMBFComputed@@V?$CSimpleArrayEqualHelper@UMBFComputed@@@ATL@@@ATL@@QEAAAEAUMBFComputed@@H@Z @ 0x18055E910 (--A-$CSimpleArray@UMBFComputed@@V-$CSimpleArrayEqualHelper@UMBFComputed@@@ATL@@@ATL@@QEAAAEAUMBF.c)
 *     ??A?$CSimpleArray@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@VCContentTransform@@@WRL@Microsoft@@H@Z @ 0x18055E93C (--A-$CSimpleArray@V-$ComPtr@VCContentTransform@@@WRL@Microsoft@@V-$CSimpleArrayEqualHelper@V-$Co.c)
 *     ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x18055FC58 (-_AtlRaiseException@ATL@@YAXKK@Z.c)
 *     ?AppendComputed@CContentTransform@@QEAAXW4MBFAnimationVariable@@M@Z @ 0x180562354 (-AppendComputed@CContentTransform@@QEAAXW4MBFAnimationVariable@@M@Z.c)
 */

__int64 __fastcall CMotionBackground::_Recompute(CMotionBackground *this)
{
  signed int v2; // ebx
  __int64 v3; // rsi
  __int128 *v4; // rax
  __int128 v5; // xmm2
  __int64 v6; // rcx
  float v7; // xmm0_4
  float v8; // xmm6_4
  _QWORD *v9; // rax
  signed int i; // ebx
  _QWORD *v11; // rax
  _DWORD *v12; // rcx
  unsigned int v14; // [rsp+28h] [rbp-19h]
  __int128 Y; // [rsp+38h] [rbp-9h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &MotionBackground_Recompute_Start);
  v2 = 0;
  if ( *((int *)this + 56) > 0 )
  {
    v3 = 0LL;
    do
    {
      v4 = (__int128 *)ATL::CSimpleArray<MBFComputed,ATL::CSimpleArrayEqualHelper<MBFComputed>>::operator[](
                         (__int64)this + 216,
                         v2);
      v5 = *v4;
      v6 = HIDWORD(*(_QWORD *)v4);
      v14 = *v4;
      v7 = 0.0;
      Y = v4[1];
      if ( HIDWORD(*(_QWORD *)v4) )
      {
        if ( (_DWORD)v6 == 4 )
        {
          v7 = *((float *)this + 20);
        }
        else if ( (unsigned int)(v6 - 1) <= 1 )
        {
          if ( v2 < 0 || v2 >= *((_DWORD *)this + 28) )
          {
            ATL::_AtlRaiseException();
            JUMPOUT(0x180560FB7LL);
          }
          v7 = *(float *)(v3 + *((_QWORD *)this + 13));
        }
        else if ( (_DWORD)v6 == 3 )
        {
          v7 = *((float *)this + 21);
        }
      }
      else
      {
        v7 = *((float *)this + 19);
      }
      v8 = (float)(*((float *)&Y + 1) * v7) + *((float *)&Y + 2);
      if ( *(float *)&Y != 0.0 )
      {
        if ( HIDWORD(v5) == 1 )
        {
          fmodf_0(v8, *(float *)&Y);
        }
        else if ( HIDWORD(v5) == 2 )
        {
          fmodf_0(v8, *(float *)&Y * 2.0);
        }
        else
        {
          fmodf_0(v8, *(float *)&Y);
        }
      }
      v9 = (_QWORD *)ATL::CSimpleArray<Microsoft::WRL::ComPtr<CContentTransform>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<CContentTransform>>>::operator[](
                       (__int64)this + 144,
                       SDWORD2(v5));
      CContentTransform::AppendComputed(*v9, v14);
      ++v2;
      v3 += 4LL;
    }
    while ( v2 < *((_DWORD *)this + 56) );
  }
  for ( i = 0; i < *((_DWORD *)this + 38); v12[7] = 1065353216 )
  {
    v11 = (_QWORD *)ATL::CSimpleArray<Microsoft::WRL::ComPtr<CContentTransform>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<CContentTransform>>>::operator[](
                      (__int64)this + 144,
                      i++);
    v12 = (_DWORD *)*v11;
    v12[4] = 0;
    v12[5] = 0;
    v12[6] = 0;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &MotionBackground_Recompute_Stop);
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16));
}

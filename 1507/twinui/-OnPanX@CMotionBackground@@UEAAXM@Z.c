/*
 * XREFs of ?OnPanX@CMotionBackground@@UEAAXM@Z @ 0x18055F310
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??A?$CSimpleArray@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@VCContentTransform@@@WRL@Microsoft@@H@Z @ 0x18055E93C (--A-$CSimpleArray@V-$ComPtr@VCContentTransform@@@WRL@Microsoft@@V-$CSimpleArrayEqualHelper@V-$Co.c)
 *     ?_ProcessAnimationEvent@CMotionBackground@@AEAAXW4MBFEventType@@PEA_N@Z @ 0x180560D24 (-_ProcessAnimationEvent@CMotionBackground@@AEAAXW4MBFEventType@@PEA_N@Z.c)
 *     Template_fft @ 0x1805610CC (Template_fft.c)
 */

void __fastcall CMotionBackground::OnPanX(CMotionBackground *this, float a2, int a3, int a4)
{
  int v4; // edx
  signed int v5; // r14d
  __int64 v7; // rdx
  _QWORD *v8; // rax
  char v9; // [rsp+68h] [rbp+10h] BYREF

  v5 = 0;
  *((float *)this + 17) = a2 + *((float *)this + 17);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_fft((_DWORD)this, v4, a3, a4, 0);
  v9 = 0;
  CMotionBackground::_ProcessAnimationEvent((char *)this - 8, 0LL, &v9);
  v7 = 4LL;
  if ( a2 >= 0.0 )
    v7 = 3LL;
  CMotionBackground::_ProcessAnimationEvent((char *)this - 8, v7, &v9);
  if ( *((int *)this + 40) > 0 )
  {
    do
    {
      v8 = (_QWORD *)ATL::CSimpleArray<Microsoft::WRL::ComPtr<CContentTransform>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<CContentTransform>>>::operator[](
                       (__int64)this + 152,
                       v5);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 48LL))(*v8);
      ++v5;
    }
    while ( v5 < *((_DWORD *)this + 40) );
  }
  CMotionBackground::_Recompute((CMotionBackground *)((char *)this - 8));
}

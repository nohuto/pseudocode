/*
 * XREFs of ?OnPanY@CMotionBackground@@UEAAXM@Z @ 0x18055F400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??A?$CSimpleArray@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@VCContentTransform@@@WRL@Microsoft@@H@Z @ 0x18055E93C (--A-$CSimpleArray@V-$ComPtr@VCContentTransform@@@WRL@Microsoft@@V-$CSimpleArrayEqualHelper@V-$Co.c)
 *     ?_Recompute@CMotionBackground@@AEAAJXZ @ 0x180560D54 (-_Recompute@CMotionBackground@@AEAAJXZ.c)
 *     Template_fft @ 0x1805610CC (Template_fft.c)
 */

void __fastcall CMotionBackground::OnPanY(CMotionBackground *this, float a2, int a3, int a4)
{
  int v4; // edx
  signed int i; // ebp
  _QWORD *v7; // rax

  if ( *((float *)this + 18) != a2 )
  {
    *((float *)this + 18) = a2;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_fft((_DWORD)this, v4, a3, a4, 1);
    for ( i = 0; i < *((_DWORD *)this + 40); ++i )
    {
      v7 = (_QWORD *)ATL::CSimpleArray<Microsoft::WRL::ComPtr<CContentTransform>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<CContentTransform>>>::operator[](
                       (__int64)this + 152,
                       i);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 56LL))(*v7);
    }
    CMotionBackground::_Recompute((CMotionBackground *)((char *)this - 8));
  }
}

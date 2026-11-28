/*
 * XREFs of ?Colorize@CMotionBackground@@UEAAXKK@Z @ 0x18055ED60
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??A?$CSimpleArray@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@VCContentTransform@@@WRL@Microsoft@@H@Z @ 0x18055E93C (--A-$CSimpleArray@V-$ComPtr@VCContentTransform@@@WRL@Microsoft@@V-$CSimpleArrayEqualHelper@V-$Co.c)
 *     ?_CreateData@CMotionBackground@@CAJPEAPEAVCMotionBackgroundData@@PEBGPEAUHINSTANCE__@@11@Z @ 0x18055FC74 (-_CreateData@CMotionBackground@@CAJPEAPEAVCMotionBackgroundData@@PEBGPEAUHINSTANCE__@@11@Z.c)
 */

void __fastcall CMotionBackground::Colorize(CMotionBackground *this, unsigned int a2, unsigned int a3)
{
  char v3; // r14
  int v7; // ebp
  int i; // ebx
  _QWORD *v9; // rax
  char v10; // [rsp+60h] [rbp+8h] BYREF
  struct CMotionBackgroundData *v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0LL;
  v3 = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &MotionBackground_Colorize_Start);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v7 = 0;
  for ( i = CMotionBackground::_CreateData(
              &v11,
              *((const unsigned __int16 **)this + 4),
              *((HINSTANCE *)this + 5),
              *((const unsigned __int16 **)this + 6),
              *((const unsigned __int16 **)this + 7)); i >= 0; ++v7 )
  {
    if ( v7 >= *((_DWORD *)this + 40) )
      break;
    v10 = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_qq(Microsoft_Windows_Immersive_ShellHandle, &MotionBackground_ColorizeAsset_Start, v7, a3);
    v9 = (_QWORD *)ATL::CSimpleArray<Microsoft::WRL::ComPtr<CContentTransform>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<CContentTransform>>>::operator[](
                     (__int64)this + 152,
                     v7);
    i = (*(__int64 (__fastcall **)(_QWORD, struct CMotionBackgroundData *, _QWORD, _QWORD, char *))(*(_QWORD *)*v9 + 32LL))(
          *v9,
          v11,
          a2,
          a3,
          &v10);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &MotionBackground_ColorizeAsset_Stop);
    v3 |= v10;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &MotionBackground_Colorize_Stop);
  if ( i >= 0 && v3 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
}

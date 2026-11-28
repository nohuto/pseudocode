/*
 * XREFs of ?OnNotify@CMotionBackground@@UEAAXXZ @ 0x18055F240
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??A?$CSimpleArray@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@VCContentTransform@@@WRL@Microsoft@@H@Z @ 0x18055E93C (--A-$CSimpleArray@V-$ComPtr@VCContentTransform@@@WRL@Microsoft@@V-$CSimpleArrayEqualHelper@V-$Co.c)
 *     ?_ProcessAnimationEvent@CMotionBackground@@AEAAXW4MBFEventType@@PEA_N@Z @ 0x180560D24 (-_ProcessAnimationEvent@CMotionBackground@@AEAAXW4MBFEventType@@PEA_N@Z.c)
 */

void __fastcall CMotionBackground::OnNotify(CMotionBackground *this)
{
  char v2; // r14
  int v3; // eax
  signed int v4; // ebp
  _QWORD *v5; // rax
  char v6; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &MotionBackground_TriggerNotify);
  v6 = 0;
  CMotionBackground::_ProcessAnimationEvent((char *)this - 8, 1LL, &v6);
  v2 = v6;
  v3 = 0;
  v4 = 0;
  do
  {
    if ( v4 >= *((_DWORD *)this + 40) )
      break;
    v5 = (_QWORD *)ATL::CSimpleArray<Microsoft::WRL::ComPtr<CContentTransform>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<CContentTransform>>>::operator[](
                     (__int64)this + 152,
                     v4);
    v3 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v5 + 40LL))(*v5, &v6);
    v2 |= v6;
    ++v4;
  }
  while ( v3 >= 0 );
  if ( v3 >= 0 )
  {
    if ( v2 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15));
  }
}

/*
 * XREFs of ?NeedsNotifications@CMotionBackground@@UEAA_NXZ @ 0x18055F1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??A?$CSimpleArray@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@VCContentTransform@@@WRL@Microsoft@@H@Z @ 0x18055E93C (--A-$CSimpleArray@V-$ComPtr@VCContentTransform@@@WRL@Microsoft@@V-$CSimpleArrayEqualHelper@V-$Co.c)
 */

char __fastcall CMotionBackground::NeedsNotifications(CMotionBackground *this)
{
  char result; // al
  signed int v3; // ebp
  _QWORD *v4; // rax

  if ( *((_QWORD *)this + 22) )
    return 1;
  result = 0;
  v3 = 0;
  do
  {
    if ( v3 >= *((_DWORD *)this + 40) )
      break;
    v4 = (_QWORD *)ATL::CSimpleArray<Microsoft::WRL::ComPtr<CContentTransform>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<CContentTransform>>>::operator[](
                     (__int64)this + 152,
                     v3);
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 64LL))(*v4);
    ++v3;
  }
  while ( !result );
  return result;
}

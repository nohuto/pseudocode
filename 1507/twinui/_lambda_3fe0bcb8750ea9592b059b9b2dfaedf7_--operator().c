/*
 * XREFs of _lambda_3fe0bcb8750ea9592b059b9b2dfaedf7_::operator() @ 0x1805840B8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_317067439102a4d018f1e12ec2dee99d_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_317067439102a4d018f1e12ec2dee99d_@@AEBIAEA_N@Z @ 0x180584090 (--$s_EnumAdaptor@V_lambda_317067439102a4d018f1e12ec2dee99d_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetTileType@CGridSQMRecorder@@AEAA?AW4TILE_TYPE@1@PEAUIShellItem@@@Z @ 0x180585064 (-_GetTileType@CGridSQMRecorder@@AEAA-AW4TILE_TYPE@1@PEAUIShellItem@@@Z.c)
 */

bool __fastcall lambda_3fe0bcb8750ea9592b059b9b2dfaedf7_::operator()(__int64 a1, unsigned int a2)
{
  int v4; // eax
  int *v5; // rcx
  unsigned int TileType; // eax
  unsigned __int64 v7; // rcx
  bool v8; // bl
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(***(_QWORD ***)(a1 + 8) + 120LL))(
         **(_QWORD **)(a1 + 8),
         a2,
         &v10);
  v5 = *(int **)a1;
  **(_DWORD **)a1 = v4;
  if ( **(int **)a1 >= 0 )
  {
    TileType = CGridSQMRecorder::_GetTileType(v5, v10);
    if ( TileType < 0xF )
      ++*(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * TileType);
    v7 = (*(int (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)(a1 + 32) + 440LL))(**(_QWORD **)(a1 + 32), a2);
    if ( v7 < 5 )
      ++*(_DWORD *)(*(_QWORD *)(a1 + 40) + 4 * v7);
  }
  v8 = **(_DWORD **)a1 >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v8;
}

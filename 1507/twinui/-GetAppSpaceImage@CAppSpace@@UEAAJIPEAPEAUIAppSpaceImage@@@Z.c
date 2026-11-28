/*
 * XREFs of ?GetAppSpaceImage@CAppSpace@@UEAAJIPEAPEAUIAppSpaceImage@@@Z @ 0x1803147E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FindSubtileById@CAppSpace@@AEAAJIPEAPEAUIAppSpaceSubtile@@@Z @ 0x1803154E0 (-_FindSubtileById@CAppSpace@@AEAAJIPEAPEAUIAppSpaceSubtile@@@Z.c)
 */

__int64 __fastcall CAppSpace::GetAppSpaceImage(CAppSpace *this, unsigned int a2, struct IAppSpaceImage **a3)
{
  unsigned int v6; // edx
  int SubtileById; // ebx
  struct IAppSpaceSubtile *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  SubtileById = CAppSpace::_FindSubtileById(this, v6, &v9);
  if ( SubtileById >= 0 )
    SubtileById = (*(__int64 (__fastcall **)(struct IAppSpaceSubtile *, _QWORD, struct IAppSpaceImage **))(*(_QWORD *)v9 + 48LL))(
                    v9,
                    a2,
                    a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)SubtileById;
}

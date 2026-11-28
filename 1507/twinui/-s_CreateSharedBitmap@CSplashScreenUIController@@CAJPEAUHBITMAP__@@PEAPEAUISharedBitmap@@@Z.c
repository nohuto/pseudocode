/*
 * XREFs of ?s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z @ 0x180063D54
 * Callers:
 *     _lambda_c3198998a25e50952d0368f10d55e031_::operator() @ 0x1804B8EF4 (_lambda_c3198998a25e50952d0368f10d55e031_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSplashScreenUIController::s_CreateSharedBitmap(HBITMAP ho, LPVOID *ppv)
{
  HRESULT Instance; // ebx

  Instance = CoCreateInstance(&CLSID_SharedBitmap, 0LL, 1u, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, ppv);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(_QWORD, HBITMAP, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, ho, 2LL),
        Instance < 0) )
  {
    DeleteObject(ho);
  }
  return (unsigned int)Instance;
}

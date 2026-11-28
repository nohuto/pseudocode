/*
 * XREFs of ?Clear@CPickerParameters@@QEAAXXZ @ 0x1804212F8
 * Callers:
 *     ??1CPickerParameters@@QEAA@XZ @ 0x1803B9B18 (--1CPickerParameters@@QEAA@XZ.c)
 *     _lambda_b6a5903c4771fd0e50f111a136760406_::operator() @ 0x1803BA138 (_lambda_b6a5903c4771fd0e50f111a136760406_--operator().c)
 *     _lambda_db47f5f7614ace09bef8b566dadb1e38_::operator() @ 0x1803BA4F4 (_lambda_db47f5f7614ace09bef8b566dadb1e38_--operator().c)
 *     ??_GCContactPicker@@UEAAPEAXI@Z @ 0x1803BBE10 (--_GCContactPicker@@UEAAPEAXI@Z.c)
 *     ??1CFilePicker@@UEAA@XZ @ 0x180401118 (--1CFilePicker@@UEAA@XZ.c)
 *     _lambda_70f448eccc53cada75e69d16ca747ec7_::operator() @ 0x1804013B4 (_lambda_70f448eccc53cada75e69d16ca747ec7_--operator().c)
 *     _lambda_db110ca000ba29e8bf3005023ac313a4_::operator() @ 0x180401C38 (_lambda_db110ca000ba29e8bf3005023ac313a4_--operator().c)
 *     _lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator() @ 0x180401E94 (_lambda_e37950d0f926455d4fd8647f9c3e6e34_--operator().c)
 *     _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::operator() @ 0x1804BA2A4 (_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_--operator().c)
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CPickerParameters::Clear(CPickerParameters *this, volatile int *a2)
{
  volatile int *v3; // rdx
  volatile int *v4; // rdx
  volatile int *v5; // rdx
  __int64 v6; // rsi
  HSTRING v7; // rcx
  HSTRING v8; // rcx
  HSTRING v9; // rcx
  HSTRING v10; // rcx

  SafeRelease<IUnknown>((CDuiRefThread **)this + 4, a2);
  SafeRelease<IUnknown>((CDuiRefThread **)this + 5, v3);
  SafeRelease<IUnknown>((CDuiRefThread **)this + 6, v4);
  SafeRelease<ISharedBitmap>((__int64 *)this + 7);
  SafeRelease<ISharedBitmap>((__int64 *)this + 8);
  SafeRelease<ISharedBitmap>((__int64 *)this + 9);
  SafeRelease<ISharedBitmap>((__int64 *)this + 10);
  SafeRelease<ISharedBitmap>((__int64 *)this + 11);
  v6 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  SafeRelease<IUnknown>((CDuiRefThread **)this + 12, v5);
  WindowsDeleteString(*((HSTRING *)this + 15));
  v7 = (HSTRING)*((_QWORD *)this + 16);
  *((_QWORD *)this + 15) = 0LL;
  WindowsDeleteString(v7);
  v8 = (HSTRING)*((_QWORD *)this + 17);
  *((_QWORD *)this + 16) = 0LL;
  WindowsDeleteString(v8);
  v9 = (HSTRING)*((_QWORD *)this + 18);
  *((_QWORD *)this + 17) = 0LL;
  WindowsDeleteString(v9);
  v10 = (HSTRING)*((_QWORD *)this + 19);
  *((_QWORD *)this + 18) = 0LL;
  WindowsDeleteString(v10);
  *((_QWORD *)this + 19) = 0LL;
}

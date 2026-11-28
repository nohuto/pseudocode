/*
 * XREFs of ??1CCallerInformation@@QEAA@XZ @ 0x180421208
 * Callers:
 *     _CContactPicker::CContactPicker_::_1_::dtor$7 @ 0x1803B8610 (_CContactPicker--CContactPicker_--_1_--dtor$7.c)
 *     _lambda_b6a5903c4771fd0e50f111a136760406_::operator() @ 0x1803BA138 (_lambda_b6a5903c4771fd0e50f111a136760406_--operator().c)
 *     __lambda_b6a5903c4771fd0e50f111a136760406_::operator()_::_1_::dtor$1 @ 0x1803BA396 (__lambda_b6a5903c4771fd0e50f111a136760406_--operator()_--_1_--dtor$1.c)
 *     _lambda_db47f5f7614ace09bef8b566dadb1e38_::operator() @ 0x1803BA4F4 (_lambda_db47f5f7614ace09bef8b566dadb1e38_--operator().c)
 *     __lambda_db47f5f7614ace09bef8b566dadb1e38_::operator()_::_1_::dtor$1 @ 0x1803BA73E (__lambda_db47f5f7614ace09bef8b566dadb1e38_--operator()_--_1_--dtor$1.c)
 *     ??_GCContactPicker@@UEAAPEAXI@Z @ 0x1803BBE10 (--_GCContactPicker@@UEAAPEAXI@Z.c)
 *     _CContactPicker::_scalar_deleting_destructor__::_1_::dtor$7 @ 0x1803BBF06 (_CContactPicker--_scalar_deleting_destructor__--_1_--dtor$7.c)
 *     _CFilePicker::CFilePicker_::_1_::dtor$2 @ 0x1803FF5AB (_CFilePicker--CFilePicker_--_1_--dtor$2.c)
 *     ??1CFilePicker@@UEAA@XZ @ 0x180401118 (--1CFilePicker@@UEAA@XZ.c)
 *     _lambda_70f448eccc53cada75e69d16ca747ec7_::operator() @ 0x1804013B4 (_lambda_70f448eccc53cada75e69d16ca747ec7_--operator().c)
 *     __lambda_70f448eccc53cada75e69d16ca747ec7_::operator()_::_1_::dtor$1 @ 0x18040168D (__lambda_70f448eccc53cada75e69d16ca747ec7_--operator()_--_1_--dtor$1.c)
 *     _lambda_db110ca000ba29e8bf3005023ac313a4_::operator() @ 0x180401C38 (_lambda_db110ca000ba29e8bf3005023ac313a4_--operator().c)
 *     __lambda_db110ca000ba29e8bf3005023ac313a4_::operator()_::_1_::dtor$1 @ 0x180401E68 (__lambda_db110ca000ba29e8bf3005023ac313a4_--operator()_--_1_--dtor$1.c)
 *     _lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator() @ 0x180401E94 (_lambda_e37950d0f926455d4fd8647f9c3e6e34_--operator().c)
 *     __lambda_e37950d0f926455d4fd8647f9c3e6e34_::operator()_::_1_::dtor$1 @ 0x18040209F (__lambda_e37950d0f926455d4fd8647f9c3e6e34_--operator()_--_1_--dtor$1.c)
 *     ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x1804BAB00 (-Release@-$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCallerInformation::~CCallerInformation(LPVOID *this)
{
  CoTaskMemFree(*this);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[5]);
}

/*
 * XREFs of ??0CDataLayer@DataModel@SystemSettings@@QEAA@XZ @ 0x180006830
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_Datalayer__ @ 0x180002010 (SystemSettings--DataModel--_dynamic_initializer_for__g_Datalayer__.c)
 * Callees:
 *     ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x180006B20 (-LoadDatalayerDll@CDataLayerBase@@IEAAXXZ.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall SystemSettings::DataModel::CDataLayer::CDataLayer(SystemSettings::DataModel::CDataLayer *this)
{
  _OWORD *v1; // rdx
  __int16 *v2; // rax
  __int64 v3; // rcx
  CDataLayerBase *v4; // rcx
  __int16 v6; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v7[58]; // [rsp+32h] [rbp-176h] BYREF
  _BYTE v8[316]; // [rsp+6Ch] [rbp-13Ch] BYREF

  SystemSettings::DataModel::g_Datalayer = &CDataLayerBase::`vftable';
  qword_180375338 = 0LL;
  qword_180375340 = 0LL;
  qword_180375348 = 0LL;
  qword_180375350 = 0LL;
  qword_180375358 = 0LL;
  qword_180375360 = 0LL;
  qword_180375368 = 0LL;
  qword_180375370 = 0LL;
  qword_180375380 = 0LL;
  v6 = 0;
  memset_0(v7, 0, sizeof(v7));
  memset_0(v8, 0, 0x12CuLL);
  v1 = &unk_180375388;
  v2 = &v6;
  v3 = 2LL;
  do
  {
    *v1 = *(_OWORD *)v2;
    v1[1] = *((_OWORD *)v2 + 1);
    v1[2] = *((_OWORD *)v2 + 2);
    v1[3] = *((_OWORD *)v2 + 3);
    v1[4] = *((_OWORD *)v2 + 4);
    v1[5] = *((_OWORD *)v2 + 5);
    v1[6] = *((_OWORD *)v2 + 6);
    v1 += 8;
    *(v1 - 1) = *((_OWORD *)v2 + 7);
    v2 += 64;
    --v3;
  }
  while ( v3 );
  *v1 = *(_OWORD *)v2;
  v1[1] = *((_OWORD *)v2 + 1);
  v1[2] = *((_OWORD *)v2 + 2);
  v1[3] = *((_OWORD *)v2 + 3);
  v1[4] = *((_OWORD *)v2 + 4);
  v1[5] = *((_OWORD *)v2 + 5);
  v4 = (CDataLayerBase *)*((_QWORD *)v2 + 12);
  *((_QWORD *)v1 + 12) = v4;
  hModule = 0LL;
  CDataLayerBase::LoadDatalayerDll(v4);
  qword_1803754F8 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180375500 = 0;
  qword_180375508 = 0LL;
  word_180375520 = 0;
  byte_180375522 = 0;
  InitializeCriticalSectionEx(&stru_180375528, 0, 0);
  dword_180375550 = 0;
  InitializeCriticalSectionEx(&stru_180375558, 0, 0);
  qword_180375580 = 0LL;
  byte_180375588 = 0;
  qword_180375590 = 0LL;
  dword_180375598 = -2147418113;
  qword_180375518 = (__int64)&qword_180375510;
  qword_180375510 = (__int64)&qword_180375510;
  SystemSettings::DataModel::g_Datalayer = &SystemSettings::DataModel::CDataLayer::`vftable'{for `CDataLayerBase'};
  qword_1803754F8 = (__int64)&SystemSettings::DataModel::CDataLayer::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned int>'};
  if ( !qword_1803755A0 )
    qword_1803755A0 = (__int64)GetProcAddress(hModule, "GetExclusionList");
  return &SystemSettings::DataModel::g_Datalayer;
}

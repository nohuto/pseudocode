/*
 * XREFs of _lambda_537361bb8766cca63467a428b2792e43_::operator() @ 0x18020A9D0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_537361bb8766cca63467a428b2792e43_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180212160 (-Run@-$CTaskWrapper@V_lambda_537361bb8766cca63467a428b2792e43_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x180221E84 (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z @ 0x180222194 (-SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z.c)
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x180225868 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180226474 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_537361bb8766cca63467a428b2792e43_::operator()(double *a1)
{
  double v2; // rax
  struct IObjectArray *v3; // rdx
  __int64 v4; // rax
  double v5; // xmm2_8
  struct IObjectArray *v6; // rdx
  CJsonSerializer *v7; // rcx
  unsigned __int16 *v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h]
  __int64 v10; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v11; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]
  __int64 v13; // [rsp+58h] [rbp-8h]

  if ( (int)CUploadQueueManager::EnqueueGroupLayoutEvent(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *((_QWORD *)a1 + 1)) >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v2 = *a1;
    v3 = (struct IObjectArray *)*((_QWORD *)a1 + 6);
    v12 = -1LL;
    v13 = -1LL;
    if ( (int)CJsonSerializer::SerializeLocalFeatureInfo(*(CJsonSerializer **)(*(_QWORD *)&v2 + 456LL), v3, &v11) >= 0
      && (int)CUploadQueueManager::_EnqueueRegularXLSEvent(
                *(_QWORD *)(*(_QWORD *)a1 + 448LL),
                *((_QWORD *)a1 + 1),
                v11,
                2LL) >= 0 )
    {
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      v4 = *(_QWORD *)a1;
      v5 = a1[7];
      v6 = (struct IObjectArray *)*((_QWORD *)a1 + 8);
      v9 = -1LL;
      v7 = *(CJsonSerializer **)(v4 + 456);
      v10 = -1LL;
      if ( (int)CJsonSerializer::SerializeLocalWeightInfo(v7, v6, v5, &v8) >= 0 )
        CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *((_QWORD *)a1 + 1), v8, 2LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
}

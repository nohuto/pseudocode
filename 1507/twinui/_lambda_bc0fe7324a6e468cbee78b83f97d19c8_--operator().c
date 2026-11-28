/*
 * XREFs of _lambda_bc0fe7324a6e468cbee78b83f97d19c8_::operator() @ 0x18020B2C0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180212250 (-Run@-$CTaskWrapper@V_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeSearchPaneDismiss@CJsonSerializer@@QEAAJ_K0PEBGPEAPEAG@Z @ 0x1802229CC (-SerializeSearchPaneDismiss@CJsonSerializer@@QEAAJ_K0PEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180226474 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_bc0fe7324a6e468cbee78b83f97d19c8_::operator()(_QWORD *a1)
{
  const unsigned __int16 *v2; // r9
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned __int16 *v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  v2 = (const unsigned __int16 *)a1[7];
  v3 = a1[6];
  v4 = a1[5];
  v6 = -1LL;
  v7 = -1LL;
  if ( (int)CJsonSerializer::SerializeSearchPaneDismiss(*(CJsonSerializer **)(*a1 + 456LL), v4, v3, v2, &v5) >= 0 )
    CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 448LL), a1[1], v5, 0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
}

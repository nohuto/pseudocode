/*
 * XREFs of _lambda_31c92aae22949c0b73beea5eb56504ae_::operator() @ 0x18020A570
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_31c92aae22949c0b73beea5eb56504ae_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180212120 (-Run@-$CTaskWrapper@V_lambda_31c92aae22949c0b73beea5eb56504ae_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_qzq @ 0x180214C70 (Template_qzq.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z @ 0x18022137C (-SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180226474 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_31c92aae22949c0b73beea5eb56504ae_::operator()(__int64 a1)
{
  _QWORD *v1; // rbp
  bool v3; // bl
  unsigned __int64 v4; // rdx
  int v5; // ecx
  int v6; // r8d
  char v7; // al
  unsigned __int16 *v8; // [rsp+70h] [rbp+0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)&v8 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppVisibilityEventBGEnter);
  *v1 = 0LL;
  *(_QWORD *)(((unsigned __int64)&v8 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)&v8 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  v3 = *(_DWORD *)(a1 + 48) == 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)&v8 & 0xFFFFFFFFFFFFFFC0uLL);
  v4 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(((unsigned __int64)&v8 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)&v8 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v6 = CJsonSerializer::SerializeAppNavigationEvent(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 456LL),
         v4,
         v3,
         (unsigned __int16 **)((unsigned __int64)&v8 & 0xFFFFFFFFFFFFFFC0uLL));
  if ( v6 >= 0 )
    v6 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *(_QWORD *)(a1 + 8), *v1, 0LL);
  v7 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
  {
    Template_qzq(
      v5,
      (unsigned int)&ConnectedSearch_LogAppVisibilityEventProcessingComplete,
      v6,
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 48));
    v7 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v7 & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppVisibilityEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)&v8 & 0xFFFFFFFFFFFFFFC0uLL);
}

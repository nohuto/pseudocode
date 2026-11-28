/*
 * XREFs of _lambda_a46a22a3916f76b5374641e8d22722f2_::operator() @ 0x18020B0CC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a46a22a3916f76b5374641e8d22722f2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802121C0 (-Run@-$CTaskWrapper@V_lambda_a46a22a3916f76b5374641e8d22722f2_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_qzzz @ 0x18021511C (Template_qzzz.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x180221204 (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180226474 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_a46a22a3916f76b5374641e8d22722f2_::operator()(_QWORD *a1)
{
  _QWORD *v1; // rbp
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // al
  _BYTE v10[32]; // [rsp+A0h] [rbp+A0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppBarClickBGEnter);
  *v1 = 0LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  v3 = a1[9];
  v4 = a1[10];
  v5 = a1[5];
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v6 = CJsonSerializer::SerializeAppBarClick(
         *(_QWORD *)(*a1 + 456LL),
         v5,
         v4,
         v3,
         *((_DWORD *)a1 + 28),
         L"AppBar",
         (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  v8 = (unsigned int)v6;
  if ( v6 >= 0 )
    v8 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 448LL), a1[1], *v1, 0LL);
  v9 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
  {
    Template_qzzz(v7, &ConnectedSearch_LogAppBarClickEventProcessingComplete, v8, a1[1], a1[5], a1[10]);
    v9 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v9 & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppBarClickBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
}

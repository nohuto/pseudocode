/*
 * XREFs of ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18023E320
 * Callers:
 *     ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@K@Z @ 0x18023C294 (-_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray.c)
 *     ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z @ 0x18023C7CC (-_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18023E108 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x18020731C (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180208E48 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x180209668 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x18040AFD0 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804F9910 (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall _QueryConnectionAndDisplayStateFromItem(
        struct IShellItem *a1,
        enum tagOFFLINEFILES_CONNECT_STATE *a2,
        enum tagOFFLINEFILES_OFFLINE_REASON *a3,
        int *a4)
{
  int v4; // ebx
  int v8; // edi
  int v9; // eax
  void *v10; // r14
  void *lpMem; // [rsp+20h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-61h] BYREF
  void **v14; // [rsp+30h] [rbp-59h] BYREF
  __int64 v15; // [rsp+38h] [rbp-51h]
  LPVOID v16; // [rsp+40h] [rbp-49h]
  __int64 v17; // [rsp+48h] [rbp-41h]
  __m128i si128; // [rsp+50h] [rbp-39h]
  _QWORD v19[4]; // [rsp+60h] [rbp-29h]
  _QWORD v20[2]; // [rsp+80h] [rbp-9h] BYREF
  int v21; // [rsp+90h] [rbp+7h]
  int v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+9Ch] [rbp+13h]

  v4 = 0;
  *a2 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
  *a3 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
  *a4 = 0;
  v8 = ConvertItemToUNCPath(a1, (unsigned __int16 **)&pv);
  if ( v8 >= 0 )
  {
    v23 = -1;
    v20[0] = &CCscComTaskContext::`vftable';
    v20[1] = 0LL;
    v21 = 0;
    v22 = 0;
    v9 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v20, &lpMem);
    v10 = pv;
    v8 = v9;
    if ( v9 >= 0 )
    {
      v14 = &CQueryCscPropertyInfoTask::`vftable';
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v15 = 0LL;
      v16 = pv;
      v17 = 0LL;
      v19[0] = 0LL;
      *(_QWORD *)((char *)&v19[1] + 4) = 0LL;
      v8 = CComTaskThread<CCscComTaskContext>::DoTask(lpMem, &v14);
      if ( v8 >= 0 )
      {
        v8 = v15;
        *a2 = (enum tagOFFLINEFILES_CONNECT_STATE)si128.m128i_i32[1];
        *a3 = (enum tagOFFLINEFILES_OFFLINE_REASON)si128.m128i_i32[2];
        if ( v8 >= 0 && (HIDWORD(v17) || *(_QWORD *)((char *)v19 + 4)) )
          v4 = 1;
        *a4 = v4;
      }
      CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)lpMem);
      CComTaskThread<CCscUiComTaskContext>::Release((char *)lpMem);
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)v8;
}

/*
 * XREFs of ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18030A4C8
 * Callers:
 *     ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@K@Z @ 0x180308420 (-_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray.c)
 *     ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z @ 0x1803089C4 (-_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18030A2AC (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802FEA4C (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1802FECC8 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1802FF214 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180304998 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x180305890 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _QueryConnectionAndDisplayStateFromItem(
        struct IShellItem *a1,
        enum tagOFFLINEFILES_CONNECT_STATE *a2,
        enum tagOFFLINEFILES_OFFLINE_REASON *a3,
        int *a4)
{
  int v7; // ebx
  void *v8; // r14
  int v9; // esi
  volatile signed __int32 *v10; // rdi
  LPVOID pv; // [rsp+20h] [rbp-79h] BYREF
  void *v13; // [rsp+28h] [rbp-71h] BYREF
  void **v14; // [rsp+30h] [rbp-69h] BYREF
  __int64 v15; // [rsp+38h] [rbp-61h]
  LPVOID v16; // [rsp+40h] [rbp-59h]
  __int64 v17; // [rsp+48h] [rbp-51h]
  __m128i si128; // [rsp+50h] [rbp-49h]
  _DWORD v19[8]; // [rsp+60h] [rbp-39h]
  _QWORD v20[3]; // [rsp+80h] [rbp-19h] BYREF
  int v21; // [rsp+98h] [rbp-1h]
  int v22; // [rsp+9Ch] [rbp+3h]

  *a2 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
  *a3 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
  *a4 = 0;
  pv = 0LL;
  v7 = ConvertItemToUNCPath(a1, (unsigned __int16 **)&pv);
  if ( v7 >= 0 )
  {
    v20[0] = &CCscComTaskContext::`vftable';
    v20[1] = 0LL;
    v20[2] = 0LL;
    v21 = 0;
    v22 = -1;
    v13 = 0LL;
    v7 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v20, &v13);
    v8 = pv;
    if ( v7 >= 0 )
    {
      v15 = 0LL;
      v14 = &CQueryCscPropertyInfoTask::`vftable';
      v16 = pv;
      v17 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_QWORD *)v19 = 0LL;
      *(_QWORD *)&v19[3] = 0LL;
      v9 = 1;
      v19[5] = 1;
      v10 = (volatile signed __int32 *)v13;
      v7 = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v13, (__int64)&v14);
      if ( v7 >= 0 )
      {
        *a2 = (enum tagOFFLINEFILES_CONNECT_STATE)si128.m128i_i32[1];
        *a3 = (enum tagOFFLINEFILES_OFFLINE_REASON)si128.m128i_i32[2];
        v7 = v15;
        if ( (int)v15 < 0 || !HIDWORD(v17) && !*(_QWORD *)&v19[1] )
          v9 = 0;
        *a4 = v9;
      }
      CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v10);
      CComTaskThread<CCscUiComTaskContext>::Release(v10);
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)v7;
}

/*
 * XREFs of _lambda_9b5cc828027f762608da3b6409562480_::operator() @ 0x1801497DC
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_9b5cc828027f762608da3b6409562480_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9b5cc828027f762608da3b6409562480_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x18044ADF8 (--$s_EnumAdaptor@V_lambda_9b5cc828027f762608da3b6409562480_@@@-$CSimpleHashTable@KURawInputRegis.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044AD2C (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 */

__int64 __fastcall lambda_9b5cc828027f762608da3b6409562480_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 8) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v5 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>(a3 + 8, &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
        v5,
        ***(_QWORD ***)(a1 + 8),
        **(unsigned int **)(*(_QWORD *)(a1 + 8) + 8LL),
        **(_QWORD **)(*(_QWORD *)(a1 + 8) + 16LL));
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v5);
  }
  return 1LL;
}

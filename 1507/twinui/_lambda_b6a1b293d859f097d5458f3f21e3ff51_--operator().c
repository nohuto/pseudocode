/*
 * XREFs of _lambda_b6a1b293d859f097d5458f3f21e3ff51_::operator() @ 0x180364C68
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_b6a1b293d859f097d5458f3f21e3ff51_@@@TaskScheduler@shell@@UEAAJXZ @ 0x1803656A0 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_b6a1b293d859f097d5458f3f21e3ff51_@@@TaskSchedul.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$InvokeAsync@V_lambda_ce3dfd9e8d26825577403711480313a2_@@@CSafeElementProxy@@QEAAJAEBV_lambda_ce3dfd9e8d26825577403711480313a2_@@PEAX@Z @ 0x180364188 (--$InvokeAsync@V_lambda_ce3dfd9e8d26825577403711480313a2_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ?ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertykey@@PEA_N12@Z @ 0x18036B614 (-ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertyke.c)
 */

__int64 __fastcall lambda_b6a1b293d859f097d5458f3f21e3ff51_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  LPSTREAM **v3; // rcx
  struct HDCONTEXT__ *v4; // r8
  void *v5; // rdi
  unsigned __int16 *v6; // rsi
  __int64 v7; // rcx
  __int128 v9; // [rsp+40h] [rbp-59h] BYREF
  int v10; // [rsp+50h] [rbp-49h]
  int v11; // [rsp+54h] [rbp-45h]
  struct _tagpropertykey v12; // [rsp+58h] [rbp-41h] BYREF
  struct _tagpropertykey v13; // [rsp+70h] [rbp-29h] BYREF
  LPVOID v14; // [rsp+90h] [rbp-9h] BYREF
  struct _tagpropertykey v15; // [rsp+98h] [rbp-1h]
  bool v16; // [rsp+ACh] [rbp+13h]
  unsigned __int16 *v17; // [rsp+B0h] [rbp+17h]
  struct _tagpropertykey v18; // [rsp+B8h] [rbp+1Fh]
  bool v19; // [rsp+100h] [rbp+67h] BYREF
  struct IShellItem2 *v20; // [rsp+108h] [rbp+6Fh] BYREF
  LPVOID pv; // [rsp+110h] [rbp+77h] BYREF
  unsigned __int16 *v22; // [rsp+118h] [rbp+7Fh] BYREF

  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  v2 = *a1;
  v20 = 0LL;
  v3 = (LPSTREAM **)(v2 + 8);
  if ( *v3
    && (int)CMarshaledInterface::_Unmarshal(v3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v20, 1) >= 0 )
  {
    v10 = *((_DWORD *)a1 + 4);
    v11 = *((_DWORD *)a1 + 5);
    v9 = 0LL;
    if ( (int)CFileSystemPropertyExtractor::ExtractProperties(
                (CFileSystemPropertyExtractor *)&v9,
                v20,
                (unsigned __int16 **)&pv,
                &v13,
                &v19,
                &v22,
                &v12) >= 0 )
    {
      v5 = pv;
      v6 = v22;
      v7 = a1[1];
      v15 = v13;
      v16 = v19;
      v14 = pv;
      v18 = v12;
      v17 = v22;
      if ( (int)CSafeElementProxy::InvokeAsync<_lambda_ce3dfd9e8d26825577403711480313a2_>(v7, &v14, v4) < 0 )
      {
        CoTaskMemFree(v5);
        CoTaskMemFree(v6);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9 + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
}

/*
 * XREFs of ?s_SendAppCrusherSQM@CAppCrusher@@CAXPEAUAC_CLOSE_INFO@@@Z @ 0x18001016C
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x18001E62C (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?s_GetSqmableIdentifiersForApp@CAppCrusher@@CAJPEAUIImmersiveApplication@@PEAPEAG1@Z @ 0x18001022C (-s_GetSqmableIdentifiersForApp@CAppCrusher@@CAJPEAUIImmersiveApplication@@PEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801CB388 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall CAppCrusher::s_SendAppCrusherSQM(struct IImmersiveApplication **a1)
{
  struct IImmersiveApplication *v2; // rcx
  int v3; // eax
  int v4; // eax
  unsigned __int16 *v5; // [rsp+30h] [rbp-49h] BYREF
  __int64 v6; // [rsp+38h] [rbp-41h]
  __int64 v7; // [rsp+40h] [rbp-39h]
  unsigned __int16 *v8; // [rsp+48h] [rbp-31h] BYREF
  __int64 v9; // [rsp+50h] [rbp-29h]
  __int64 v10; // [rsp+58h] [rbp-21h]
  _BYTE v11[16]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp-9h] BYREF
  int v13; // [rsp+80h] [rbp+7h]
  int v14; // [rsp+84h] [rbp+Bh]
  int v15; // [rsp+88h] [rbp+Fh]
  int v16; // [rsp+90h] [rbp+17h]
  int v17; // [rsp+94h] [rbp+1Bh]
  int v18; // [rsp+98h] [rbp+1Fh]
  int v19; // [rsp+A0h] [rbp+27h]
  int v20; // [rsp+A4h] [rbp+2Bh]
  int v21; // [rsp+A8h] [rbp+2Fh]
  int v22; // [rsp+B0h] [rbp+37h]
  int v23; // [rsp+B4h] [rbp+3Bh]
  int v24; // [rsp+B8h] [rbp+3Fh]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
  v9 = -1LL;
  v10 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v5);
  v2 = *a1;
  v6 = -1LL;
  v7 = -1LL;
  if ( (int)CAppCrusher::s_GetSqmableIdentifiersForApp(v2, &v5, &v8) >= 0 )
  {
    memset_0(v11, 0, 0x60uLL);
    WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v11, v8);
    WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v12, v5);
    v15 = *((_DWORD *)a1 + 4);
    v3 = *((_DWORD *)a1 + 5);
    v13 = 16;
    v16 = 16;
    v14 = 1;
    v17 = 1;
    v20 = 1;
    v23 = 1;
    v18 = v3;
    v4 = *((_DWORD *)a1 + 7);
    v19 = 16;
    v22 = 16;
    v21 = 10;
    v24 = v4;
    WinSqmAddToStreamEx(0LL, 10610LL, 6LL, v11, 0);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v5);
}

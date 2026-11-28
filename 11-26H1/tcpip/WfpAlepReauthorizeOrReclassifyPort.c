/*
 * XREFs of WfpAlepReauthorizeOrReclassifyPort @ 0x1400AA990
 * Callers:
 *     WfpAleForceReclassifyLayer @ 0x1400025B0 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepAuthorizePortCompletion @ 0x140153CB0 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAleSetSocketPropertyValue @ 0x140155B74 (WfpAleSetSocketPropertyValue.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400AABF0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1400AB3D0 (WfpAlepAuthorizePortUpdateEndpoint.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyPort(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        char a6)
{
  unsigned __int16 v9; // si
  void *v10; // r11
  char v11; // dl
  __int64 v12; // r8
  int v13; // r9d
  int v14; // r10d
  __int64 v15; // rcx
  __int64 result; // rax
  unsigned int **v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  volatile signed __int32 *v24; // rcx
  _BYTE v25[8]; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-29h]
  __int128 v28; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v29; // [rsp+C8h] [rbp-11h]
  __int64 v30; // [rsp+D8h] [rbp-1h]

  LODWORD(v27) = 0;
  v26 = 0LL;
  v25[0] = 0;
  LODWORD(v30) = 0;
  v28 = 0LL;
  v29 = 0LL;
  if ( a2 == 2 )
  {
    v9 = 36;
    if ( !(unsigned int)KfdIsLayerEmpty(36LL) )
    {
      v10 = &unk_1401E61D0;
      if ( a3 )
      {
        v17 = *(unsigned int ***)(a3 + 16);
        v11 = *(_BYTE *)(a3 + 24);
        LODWORD(v26) = 3;
        LODWORD(v27) = _byteswap_ulong(**v17);
        v18 = *(_QWORD *)(a3 + 8);
        v19 = *(_QWORD *)(v18 + 48);
        v12 = *(_QWORD *)(v18 + 16);
        v13 = *(_DWORD *)(v19 + 12);
        v14 = *(_DWORD *)(v19 + 16);
        goto LABEL_6;
      }
      LODWORD(v27) = 0;
LABEL_5:
      v11 = 0;
      LOBYTE(v12) = 0;
      v13 = 0;
      v14 = 0;
      LODWORD(v26) = 0;
LABEL_6:
      v30 = 0LL;
      v28 = 0LL;
      LODWORD(v28) = 4097;
      v29 = 0LL;
      if ( a5 )
        v15 = *(_QWORD *)(a5 + 232);
      else
        v15 = 0LL;
      result = WfpAlepAuthorizeOrClassifyPort(
                 a1,
                 v9,
                 *(unsigned __int16 *)(a1 + 60),
                 (_DWORD)v10,
                 a3,
                 (__int64)&v26,
                 a4,
                 v11,
                 v12,
                 v13,
                 v14,
                 a5,
                 a6 == 0,
                 a6,
                 0,
                 0,
                 v15,
                 (__int64)v25,
                 (__int64)&v28);
      if ( v25[0] )
        return 259LL;
      if ( (int)result < 0 && a5 )
      {
        v24 = *(volatile signed __int32 **)(a5 + 56);
        if ( v24 )
          _InterlockedIncrement(v24);
      }
      return result;
    }
  }
  else
  {
    v9 = 38;
    if ( !(unsigned int)KfdIsLayerEmpty(38LL) )
    {
      v10 = &unk_1401E61F4;
      if ( a3 )
      {
        v20 = *(__int64 **)(a3 + 16);
        v11 = *(_BYTE *)(a3 + 24);
        LODWORD(v26) = 11;
        v21 = *v20;
        v22 = *(_QWORD *)(a3 + 8);
        v27 = v21;
        v23 = *(_QWORD *)(v22 + 48);
        v12 = *(_QWORD *)(v22 + 16);
        v13 = *(_DWORD *)(v23 + 12);
        v14 = *(_DWORD *)(v23 + 16);
        goto LABEL_6;
      }
      v27 = 0LL;
      goto LABEL_5;
    }
  }
  if ( a5 )
    WfpAlepAuthorizePortUpdateEndpoint(a5);
  return 0LL;
}

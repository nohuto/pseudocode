/*
 * XREFs of IPSecDeterminePolicyChangeNotification
 * Callers:
 *     IPSecAddOutboundSaHndlr
 * Callees:
 *     IpInvalidatePathCachedInformation
 *     IPSecGetAhSaFramingRequirements
 *     IPSecGetEspSaFramingRequirements
 */

void __fastcall IPSecDeterminePolicyChangeNotification(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v4; // r14d
  unsigned int v5; // edi
  int v6; // r15d
  __int64 v7; // rcx
  unsigned int *v8; // r10
  _DWORD *v9; // r12
  bool v10; // zf
  unsigned int *v11; // r8
  char v12; // cl
  const IN6_ADDR *v13; // rax
  int v14; // [rsp+40h] [rbp-40h] BYREF
  int v15; // [rsp+44h] [rbp-3Ch] BYREF
  int v16; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+4Ch] [rbp-34h] BYREF
  int v18; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v24; // [rsp+C8h] [rbp+48h] BYREF
  unsigned __int32 v25; // [rsp+D0h] [rbp+50h] BYREF
  int v26; // [rsp+D8h] [rbp+58h] BYREF

  v2 = a2;
  v18 = 0;
  if ( a2 && (v4 = *(_DWORD *)(a1 + 184), v4 == *(_DWORD *)(a2 + 184)) )
  {
    v5 = 0;
    v6 = *(_DWORD *)(a1 + 120) != 4 ? 0x29 : 0;
    while ( v5 < v4 )
    {
      v7 = 16LL * v5;
      v8 = (unsigned int *)(v7 + *(_QWORD *)(a1 + 192));
      v9 = (_DWORD *)(v7 + *(_QWORD *)(v2 + 192));
      a2 = *v8;
      if ( (_DWORD)a2 != *v9 )
      {
        goto LABEL_14;
      }
      v25 = 0;
      v24 = 0;
      v16 = 0;
      v14 = 0;
      v26 = 0;
      v19 = 0;
      v17 = 0;
      v15 = 0;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      if ( (_DWORD)a2 == 1 )
      {
        IPSecGetAhSaFramingRequirements((__int64)v8, v6, &v25, &v18, &v24, &v20);
        IPSecGetAhSaFramingRequirements((__int64)v9, v6, &v26, &v18, &v19, &v21);
        a2 = v25;
        if ( v26 != v25 )
        {
          goto LABEL_14;
        }
        v10 = v19 == v24;
      }
      else
      {
        IPSecGetEspSaFramingRequirements((__int64)v8, &v25, &v14, &v16, &v24, &v20, &v22);
        IPSecGetEspSaFramingRequirements((__int64)v9, &v26, &v15, &v17, &v24, &v21, &v23);
        if ( v26 != v25 || v15 != v14 )
        {
          goto LABEL_14;
        }
        v10 = v17 == v16;
      }
      if ( !v10 )
      {
        goto LABEL_14;
      }
      ++v5;
    }
  }
  else
  {
LABEL_14:
    v11 = (unsigned int *)(a1 + 1068);
    if ( *(_DWORD *)(a1 + 120) == 4 )
    {
      v12 = 0;
      v25 = _byteswap_ulong(*v11);
      v11 = &v25;
      v24 = _byteswap_ulong(*(_DWORD *)(a1 + 1072));
      v13 = (const IN6_ADDR *)&v24;
    }
    else
    {
      v13 = (const IN6_ADDR *)(a1 + 1084);
      v12 = 41;
    }
    IpInvalidatePathCachedInformation(v12, a2, (IN6_ADDR *)v11, 0, v13, 0);
  }
}

/*
 * XREFs of AlpcpValidateAndSetPortAttributes
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCreateClientPort
 *     AlpcpCreateConnectionPort
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SeValidateSecurityQos
 */

__int64 __fastcall AlpcpValidateAndSetPortAttributes(
        __int64 a1,
        int *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        char a7)
{
  int v11; // ecx
  unsigned __int64 v12; // rax
  __int64 result; // rax
  unsigned __int64 v14; // rcx
  int v15; // eax
  int v16; // ecx
  int v17; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+24h] [rbp-5Ch]
  int v19; // [rsp+2Ch] [rbp-54h]
  __int64 v20; // [rsp+30h] [rbp-50h]
  __int64 v21; // [rsp+38h] [rbp-48h]
  __int64 v22; // [rsp+40h] [rbp-40h]
  __int64 v23; // [rsp+48h] [rbp-38h]
  __int64 v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-28h]
  int v26; // [rsp+60h] [rbp-20h]

  memset_0(&v17, 0, 0x48uLL);
  if ( a2 )
  {
    if ( (unsigned __int64)(*((_QWORD *)a2 + 2) - 40LL) > 0xFFD7 )
    {
      return 3221225485LL;
    }
    v11 = *a2;
    if ( (*a2 & 0x100000) != 0 )
    {
      if ( KeGetCurrentThread()->PreviousMode )
      {
        return 3221225485LL;
      }
    }
    a2[16] &= 0xFFDu;
    *a2 = v11 & 0x3FF0000;
  }
  else
  {
    v15 = v17;
    a2 = &v17;
    v20 = 512LL;
    v22 = 0x4000LL;
    v23 = 0x4000LL;
    if ( a7 )
    {
      v15 = 4096;
    }
    v25 = 0x20000LL;
    v17 = v15;
    v24 = 0LL;
    v21 = 0LL;
    v18 = 12LL;
    v19 = 257;
    v26 = 0;
  }
  if ( ((*(_DWORD *)(a1 + 416) >> 1) & 3) == 1 )
  {
    v16 = *a2;
    *a2 |= 0x20000u;
    if ( a7 )
    {
      v12 = a5;
      if ( a5 <= LpcLegacyMaxMessageLength )
      {
        if ( a6 )
        {
          *a2 = v16 | 0x60000;
        }
LABEL_11:
        *((_QWORD *)a2 + 2) = v12;
        goto LABEL_12;
      }
      return 3221225485LL;
    }
  }
  else
  {
    if ( ((*(_DWORD *)(a1 + 416) >> 1) & 3) == 2 )
    {
      if ( a2 == &v17 )
      {
        *a2 |= 0x10000u;
      }
      if ( a7 )
      {
        *a2 |= 0x20000u;
        if ( a4 )
        {
          *(_QWORD *)(a2 + 1) = *(_QWORD *)a4;
          a2[3] = *(_DWORD *)(a4 + 8);
        }
        v12 = *(_QWORD *)(a3 + 272);
      }
      else
      {
        v12 = *(_QWORD *)(a3 + 272);
        if ( *((_QWORD *)a2 + 2) <= v12 )
        {
          goto LABEL_12;
        }
      }
      goto LABEL_11;
    }
    *a2 &= ~0x20000u;
    if ( a7 )
    {
      v14 = *(_QWORD *)(a3 + 272);
      if ( v14 > (unsigned int)LpcLegacyMaxMessageLength )
      {
        return 3221225485LL;
      }
      *((_QWORD *)a2 + 2) = v14;
    }
  }
LABEL_12:
  result = SeValidateSecurityQos((__int64)(a2 + 1));
  if ( (int)result >= 0 )
  {
    result = 0LL;
    *(_OWORD *)(a1 + 256) = *(_OWORD *)a2;
    *(_OWORD *)(a1 + 272) = *((_OWORD *)a2 + 1);
    *(_OWORD *)(a1 + 288) = *((_OWORD *)a2 + 2);
    *(_OWORD *)(a1 + 304) = *((_OWORD *)a2 + 3);
    *(_QWORD *)(a1 + 320) = *((_QWORD *)a2 + 8);
  }
  return result;
}

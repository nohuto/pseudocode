/*
 * XREFs of PciPromoteAerError @ 0x14003D15C
 * Callers:
 *     PciPopulateAerErrorInfo @ 0x14000E66C (PciPopulateAerErrorInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

char __fastcall PciPromoteAerError(__int64 a1)
{
  unsigned __int8 v2; // cl
  __int64 v3; // r8
  unsigned int v4; // eax
  bool v5; // zf
  unsigned __int8 v6; // cl
  _DWORD v8[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h]
  int v10; // [rsp+30h] [rbp-30h]
  int v11; // [rsp+34h] [rbp-2Ch]
  int v12; // [rsp+38h] [rbp-28h]
  int v13; // [rsp+3Ch] [rbp-24h]
  int v14; // [rsp+40h] [rbp-20h]
  int v15; // [rsp+44h] [rbp-1Ch]
  int v16; // [rsp+48h] [rbp-18h]
  int v17; // [rsp+4Ch] [rbp-14h]
  int v18; // [rsp+50h] [rbp-10h]
  int v19; // [rsp+54h] [rbp-Ch]

  *(_BYTE *)(a1 + 41) = 0;
  if ( *(_QWORD *)(a1 + 56) || !*(_BYTE *)(a1 + 112) )
    return *(_BYTE *)(a1 + 41);
  v2 = 0;
  do
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16 * (v2 + 4LL) + 8) + 216LL);
    if ( !*(_QWORD *)(a1 + 56) )
    {
      v4 = *(_DWORD *)(a1 + 36);
      if ( v4 == 2 )
      {
        v5 = *(_DWORD *)(v3 + 132) == 0;
      }
      else
      {
        if ( v4 > 1 )
        {
LABEL_10:
          *(_OWORD *)(a1 + 48) = *(_OWORD *)(a1 + 16 * (v2 + 4LL));
          goto LABEL_12;
        }
        v5 = *(_DWORD *)(v3 + 120) == 0;
      }
      if ( v5 )
        goto LABEL_12;
      goto LABEL_10;
    }
    *(_OWORD *)(a1 + 16 * (v2 + 3LL)) = *(_OWORD *)(a1 + 16 * (v2 + 4LL));
LABEL_12:
    ++v2;
  }
  while ( v2 < *(_BYTE *)(a1 + 112) );
  if ( *(_QWORD *)(a1 + 56) )
  {
    v14 = *(_DWORD *)(a1 + 36);
    v15 = *(_DWORD *)(a1 + 20);
    v16 = *(_DWORD *)(a1 + 32);
    v17 = *(_DWORD *)(a1 + 24);
    v18 = *(_DWORD *)(a1 + 28);
    v19 = *(_DWORD *)(a1 + 16);
    *(_BYTE *)(a1 + 41) = 1;
    v8[0] = 1733060695;
    v8[1] = 1;
    v9 = 56LL;
    v11 = -2147483540;
    v10 = 541672272;
    v12 = 2;
    v13 = 24;
    WheaLogInternalEvent(v8);
    v6 = *(_BYTE *)(a1 + 112) - 1;
    *(_BYTE *)(a1 + 112) = v6;
    *(_OWORD *)(a1 + 16 * (v6 + 4LL)) = 0LL;
  }
  return *(_BYTE *)(a1 + 41);
}

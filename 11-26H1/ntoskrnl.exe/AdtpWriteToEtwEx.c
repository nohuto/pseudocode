/*
 * XREFs of AdtpWriteToEtwEx
 * Callers:
 *     SeAuditPlugAndPlay
 * Callees:
 *     __security_check_cookie
 *     AdtpGetCategoryAndSubCategoryId
 *     AdtpNormalizeAuditInfoHelper
 *     AdtpPackageParameters
 *     EtwWriteKMSecurityEvent
 *     ExFreePoolWithTag
 *     memset_0
 */

__int64 __fastcall AdtpWriteToEtwEx(__int64 a1, _BYTE *a2)
{
  int v4; // ebx
  unsigned __int16 v5; // cx
  unsigned int v6; // esi
  unsigned int i; // edi
  __int16 v9; // r14
  int v10; // ecx
  __int16 v11; // cx
  __int64 v12; // rdx
  unsigned int v13; // r8d
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int16 v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh] BYREF
  int v18; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[320]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P[96]; // [rsp+1A0h] [rbp+A0h] BYREF
  _OWORD v22[3]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE v23[2048]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v16[0] = 0;
  v19 = 0LL;
  memset_0(v23, 0, sizeof(v23));
  memset_0(v20, 0, sizeof(v20));
  *a2 = 0;
  memset(v22, 0, sizeof(v22));
  AdtpNormalizeAuditInfoHelper(0LL, a1);
  if ( !*(_QWORD *)(a1 + 56) )
  {
    v4 = -1073741811;
LABEL_3:
    v5 = v16[0];
    goto LABEL_4;
  }
  v9 = *(_WORD *)(a1 + 22);
  v4 = AdtpPackageParameters(0LL, a1, 2, (__int64)v23, (__int64)v20, (__int64)P, v16, (__int64)v22);
  if ( v4 < 0 )
  {
    goto LABEL_3;
  }
  if ( *(_WORD *)(a1 + 20)
    && (v10 = *(unsigned __int16 *)(a1 + 20),
        v17 = 0,
        v18 = 0,
        (int)AdtpGetCategoryAndSubCategoryId(v10, &v17, &v18) >= 0) )
  {
    v11 = v18 + (((_WORD)v17 + 48) << 8);
  }
  else
  {
    v11 = -256;
  }
  LOWORD(v19) = *(_WORD *)(a1 + 4);
  v12 = 0LL;
  v13 = 0;
  BYTE2(v19) = *(_BYTE *)(a1 + 8);
  v14 = 0x8020000000000000uLL;
  WORD3(v19) = v11;
  if ( v9 != 8 )
  {
    v14 = 0x8010000000000000uLL;
  }
  *(_WORD *)((char *)&v19 + 3) = 10;
  v5 = v16[0];
  BYTE5(v19) = 0;
  *((_QWORD *)&v19 + 1) = v14;
  if ( !v16[0] )
  {
    goto LABEL_20;
  }
  do
  {
    v15 = (unsigned __int16)v12;
    LOWORD(v12) = v12 + 1;
    v13 += LODWORD(P[2 * v15 + 1]);
  }
  while ( (unsigned __int16)v12 < v16[0] );
  if ( v13 <= 0xDC00 )
  {
LABEL_20:
    v4 = EtwWriteKMSecurityEvent((__int64)&v19, v12, v16[0], (unsigned __int64)P & -(__int64)(v16[0] != 0));
    if ( v4 == -1073741058 )
    {
      *a2 = 1;
    }
    goto LABEL_3;
  }
  *a2 = 1;
  v4 = -2147483643;
LABEL_4:
  v6 = v5;
  for ( i = 0; i < v6; ++i )
  {
    if ( *((_BYTE *)v22 + i) )
    {
      ExFreePoolWithTag(P[2 * i], 0);
    }
  }
  return (unsigned int)v4;
}

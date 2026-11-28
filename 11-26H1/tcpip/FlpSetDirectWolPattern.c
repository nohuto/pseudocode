/*
 * XREFs of FlpSetDirectWolPattern @ 0x1401077B4
 * Callers:
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1401069B0 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x140126640 (FlpInitializeWolPattern.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  int v7; // edi
  int v9; // eax
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  int v12; // ecx
  _DWORD *v13; // [rsp+40h] [rbp-C0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v15[68]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v15, 0, 0x10CuLL);
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  if ( (!(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, v4) || *(_DWORD *)(a1 + 1180) == 14)
    && RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( *(_DWORD *)(a1 + 312) || (*(_DWORD *)(a1 + 808) & 1) == 0 )
    {
      v7 = -1073741637;
      goto LABEL_8;
    }
    v6 = *(_DWORD *)(a1 + 912);
    if ( a2 == -50265846 )
    {
      if ( v6 )
        goto LABEL_7;
      v13 = 0LL;
      FlpInitializeWolPattern(v15, 6LL, &BitMapHeader, &v13);
      v11 = v13;
      *v13 = *(_DWORD *)(a1 + 1464);
      *((_WORD *)v11 + 2) = *(_WORD *)(a1 + 1468);
      RtlSetBits(&BitMapHeader, 0, 6u);
      v9 = 206;
      v15[2] = 70;
      v10 = v15;
    }
    else
    {
      if ( !v6 )
      {
LABEL_7:
        v7 = 0;
LABEL_8:
        FlpDereferenceWolProviderInterface(a1);
        return (unsigned int)v7;
      }
      v9 = 4;
      v10 = (_DWORD *)(a1 + 912);
    }
    v7 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v10, v9, 0LL);
    if ( v7 >= 0 )
    {
      v12 = 0;
      if ( a2 == -50265846 )
        v12 = v15[37];
      *(_DWORD *)(a1 + 912) = v12;
    }
    goto LABEL_8;
  }
  return 3221225473LL;
}

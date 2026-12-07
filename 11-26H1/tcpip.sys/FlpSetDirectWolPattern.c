/*
 * XREFs of FlpSetDirectWolPattern
 * Callers:
 *     FlSetInterface
 * Callees:
 *     __security_check_cookie
 *     FlpDereferenceWolProviderInterface
 *     FlpInitializeWolPattern
 *     FlpNdisRequestUnderReference
 *     memset
 *     RoReferenceEx
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  int v8; // edi
  int v10; // eax
  ULONG *v11; // rcx
  _DWORD *v12; // rcx
  ULONG v13; // ecx
  _DWORD *v14; // [rsp+40h] [rbp-C0h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v16[68]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v16, 0, 0x10CuLL);
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  if ( (!(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, v4, v6) || *(_DWORD *)(a1 + 1180) == 14)
    && RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( *(_DWORD *)(a1 + 312) || (*(_DWORD *)(a1 + 808) & 1) == 0 )
    {
      v8 = -1073741637;
      goto LABEL_8;
    }
    v7 = *(_DWORD *)(a1 + 912);
    if ( a2 == -50265846 )
    {
      if ( v7 )
      {
        goto LABEL_7;
      }
      v14 = 0LL;
      FlpInitializeWolPattern(v16, 6u, &BitMapHeader, &v14);
      v12 = v14;
      *v14 = *(_DWORD *)(a1 + 1464);
      *((_WORD *)v12 + 2) = *(_WORD *)(a1 + 1468);
      RtlSetBits(&BitMapHeader, 0, 6u);
      v10 = 206;
      v16[2] = 70;
      v11 = v16;
    }
    else
    {
      if ( !v7 )
      {
LABEL_7:
        v8 = 0;
LABEL_8:
        FlpDereferenceWolProviderInterface(a1);
        return (unsigned int)v8;
      }
      v10 = 4;
      v11 = (ULONG *)(a1 + 912);
    }
    v8 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v11, v10, 0LL);
    if ( v8 >= 0 )
    {
      v13 = 0;
      if ( a2 == -50265846 )
      {
        v13 = v16[37];
      }
      *(_DWORD *)(a1 + 912) = v13;
    }
    goto LABEL_8;
  }
  return 3221225473LL;
}

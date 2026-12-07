/*
 * XREFs of AslpFileGetHeaderAttributesPE
 * Callers:
 *     AslFileAllocAndGetAttributes
 * Callees:
 *     AslFileMappingEnsure
 *     AslLogCallPrintf
 *     AslpFileGetNtHeaderAttributes
 */

__int64 __fastcall AslpFileGetHeaderAttributesPE(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  int NtHeaderAttributes; // eax
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  int v10; // r10d
  int v11; // r11d
  int v12; // esi
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  int v16; // r10d
  int v17; // r11d
  int v18; // esi
  _WORD v20[2]; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 v21; // [rsp+54h] [rbp-1Ch] BYREF
  unsigned int v22; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+5Ch] [rbp-14h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-10h] BYREF
  _DWORD v25[3]; // [rsp+64h] [rbp-Ch] BYREF
  unsigned __int16 v26; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int16 v27; // [rsp+B8h] [rbp+48h] BYREF

  v22 = 0;
  v26 = 0;
  v27 = 0;
  v20[0] = 0;
  v21 = 0;
  v23 = 0;
  v24 = 0;
  v25[0] = 0;
  v4 = AslFileMappingEnsure(a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a2 + 64) == 6 )
    {
      *(_DWORD *)(a1 + 664) |= 2u;
      *(_DWORD *)(a1 + 696) |= 2u;
      NtHeaderAttributes = AslpFileGetNtHeaderAttributes(&v22, (int *)&v23, &v24, v25, &v26, &v27, v20, &v21, a2);
      v7 = *(_DWORD *)(a1 + 600);
      v8 = *(_DWORD *)(a1 + 632);
      v9 = *(_DWORD *)(a1 + 728);
      v10 = *(_DWORD *)(a1 + 56);
      v11 = *(_DWORD *)(a1 + 952);
      v12 = *(_DWORD *)(a1 + 984);
      if ( NtHeaderAttributes < 0 )
      {
        v14 = v8 | 2;
        v15 = v9 | 2;
        *(_DWORD *)(a1 + 600) = v7 | 2;
        v16 = v10 | 2;
        v17 = v11 | 2;
        v18 = v12 | 2;
        v13 = 2;
      }
      else
      {
        *(_QWORD *)(a1 + 592) = v22;
        *(_QWORD *)(a1 + 624) = v23;
        v13 = 1;
        *(_QWORD *)(a1 + 720) = v24;
        v14 = v8 | 1;
        *(_QWORD *)(a1 + 48) = v25[0];
        v15 = v9 | 1;
        v16 = v10 | 1;
        *(_QWORD *)(a1 + 944) = v26;
        v17 = v11 | 1;
        v18 = v12 | 1;
        *(_QWORD *)(a1 + 976) = v27;
        *(_QWORD *)(a1 + 1008) = v20[0];
        *(_QWORD *)(a1 + 1072) = v21;
        *(_DWORD *)(a1 + 576) = 2;
        *(_QWORD *)(a1 + 584) = 4LL;
        *(_DWORD *)(a1 + 600) = v7 | 1;
        *(_DWORD *)(a1 + 608) = 2;
        *(_QWORD *)(a1 + 616) = 4LL;
        *(_DWORD *)(a1 + 704) = 2;
        *(_QWORD *)(a1 + 712) = 4LL;
        *(_DWORD *)(a1 + 32) = 2;
        *(_QWORD *)(a1 + 40) = 4LL;
        *(_DWORD *)(a1 + 928) = 1;
        *(_QWORD *)(a1 + 936) = 2LL;
        *(_DWORD *)(a1 + 960) = 1;
        *(_QWORD *)(a1 + 968) = 2LL;
        *(_DWORD *)(a1 + 992) = 1;
        *(_QWORD *)(a1 + 1000) = 2LL;
        *(_DWORD *)(a1 + 1056) = 1;
        *(_QWORD *)(a1 + 1064) = 2LL;
      }
      *(_DWORD *)(a1 + 1016) |= v13;
      *(_DWORD *)(a1 + 1080) |= v13;
      *(_DWORD *)(a1 + 632) = v14;
      *(_DWORD *)(a1 + 984) = v18;
      *(_DWORD *)(a1 + 952) = v17;
      *(_DWORD *)(a1 + 56) = v16;
      *(_DWORD *)(a1 + 728) = v15;
    }
    else
    {
      *(_DWORD *)(a1 + 600) |= 2u;
      *(_DWORD *)(a1 + 632) |= 2u;
      *(_DWORD *)(a1 + 728) |= 2u;
      *(_DWORD *)(a1 + 56) |= 2u;
      *(_DWORD *)(a1 + 1016) |= 2u;
      *(_DWORD *)(a1 + 952) |= 2u;
      *(_DWORD *)(a1 + 984) |= 2u;
      *(_DWORD *)(a1 + 1080) |= 2u;
    }
    return 0;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslpFileGetHeaderAttributesPE",
      3485LL,
      (__int64)"AslFileMappingEnsure failed [%x]",
      v4);
  }
  return v5;
}

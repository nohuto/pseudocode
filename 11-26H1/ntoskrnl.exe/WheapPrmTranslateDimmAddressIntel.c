/*
 * XREFs of WheapPrmTranslateDimmAddressIntel
 * Callers:
 *     WheaPrmTranslateDimmAddress
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WheapPrmInvokeHandler
 */

__int64 __fastcall WheapPrmTranslateDimmAddressIntel(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r9
  int v5; // ecx
  __int64 v6; // rdx
  _OWORD *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v17; // eax
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v20[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh]
  int v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+4Ch] [rbp-B4h]
  __int64 v24; // [rsp+64h] [rbp-9Ch]
  __int64 v25; // [rsp+6Ch] [rbp-94h]
  __int64 v26; // [rsp+74h] [rbp-8Ch]
  __int64 v27; // [rsp+7Ch] [rbp-84h]
  __int64 v28; // [rsp+A4h] [rbp-5Ch]
  __int64 v29; // [rsp+ACh] [rbp-54h]
  __int64 v30; // [rsp+C4h] [rbp-3Ch]
  __int64 v31; // [rsp+CCh] [rbp-34h]
  __int64 v32; // [rsp+D4h] [rbp-2Ch]
  __int64 v33; // [rsp+DCh] [rbp-24h]
  __int64 v34; // [rsp+E4h] [rbp-1Ch]
  __int64 v35; // [rsp+ECh] [rbp-14h]
  __int64 v36; // [rsp+F4h] [rbp-Ch]
  __int64 v37; // [rsp+FCh] [rbp-4h]
  __int64 v38; // [rsp+104h] [rbp+4h]
  __int64 v39; // [rsp+10Ch] [rbp+Ch]
  __int64 v40; // [rsp+114h] [rbp+14h]
  __int64 v41; // [rsp+11Ch] [rbp+1Ch]
  __int64 v42; // [rsp+124h] [rbp+24h]
  __int64 v43; // [rsp+14Ch] [rbp+4Ch]
  __int64 v44; // [rsp+154h] [rbp+54h]
  __int64 v45; // [rsp+164h] [rbp+64h]
  __int64 v46; // [rsp+16Ch] [rbp+6Ch]

  v19 = 0LL;
  memset_0(v20, 255, 0x134uLL);
  v24 = *(_QWORD *)(a1 + 36);
  v25 = *(_QWORD *)(a1 + 44);
  v26 = *(_QWORD *)(a1 + 52);
  v27 = *(_QWORD *)(a1 + 60);
  v28 = *(_QWORD *)(a1 + 100);
  v29 = *(_QWORD *)(a1 + 108);
  v30 = *(_QWORD *)(a1 + 132);
  v31 = *(_QWORD *)(a1 + 140);
  v32 = *(_QWORD *)(a1 + 148);
  v33 = *(_QWORD *)(a1 + 156);
  v34 = *(_QWORD *)(a1 + 164);
  v35 = *(_QWORD *)(a1 + 172);
  v36 = *(_QWORD *)(a1 + 180);
  v37 = *(_QWORD *)(a1 + 188);
  v38 = *(_QWORD *)(a1 + 196);
  v39 = *(_QWORD *)(a1 + 204);
  v40 = *(_QWORD *)(a1 + 212);
  v41 = *(_QWORD *)(a1 + 220);
  v42 = *(_QWORD *)(a1 + 228);
  v43 = *(_QWORD *)(a1 + 268);
  v44 = *(_QWORD *)(a1 + 276);
  v45 = *(_QWORD *)(a1 + 292);
  v46 = *(_QWORD *)(a1 + 300);
  v21 = 3;
  v5 = WheapPrmInvokeHandler(&INTEL_ADDRESS_TRANSLATION_PRM_HANDLER_GUID, (__int64)v20, 308LL, v4, (__int64)&v19);
  if ( v5 >= 0 )
  {
    if ( v19 )
    {
      return (unsigned int)-1073741637;
    }
    else
    {
      v6 = 2LL;
      if ( v22 == 2 )
      {
        return (unsigned int)-1073741811;
      }
      else if ( v22 == 3 )
      {
        return (unsigned int)-1073741595;
      }
      else if ( v22 )
      {
        return (unsigned int)-1073741823;
      }
      else
      {
        v7 = v20;
        do
        {
          v8 = v7[1];
          *(_OWORD *)a1 = *v7;
          v9 = v7[2];
          *(_OWORD *)(a1 + 16) = v8;
          v10 = v7[3];
          *(_OWORD *)(a1 + 32) = v9;
          v11 = v7[4];
          *(_OWORD *)(a1 + 48) = v10;
          v12 = v7[5];
          *(_OWORD *)(a1 + 64) = v11;
          v13 = v7[6];
          *(_OWORD *)(a1 + 80) = v12;
          v14 = v7[7];
          v7 += 8;
          *(_OWORD *)(a1 + 96) = v13;
          *(_OWORD *)(a1 + 112) = v14;
          a1 += 128LL;
          --v6;
        }
        while ( v6 );
        v15 = v7[1];
        *(_OWORD *)a1 = *v7;
        v16 = v7[2];
        v17 = *((_DWORD *)v7 + 12);
        *(_OWORD *)(a1 + 16) = v15;
        *(_OWORD *)(a1 + 32) = v16;
        *(_DWORD *)(a1 + 48) = v17;
        *a2 = v23;
      }
    }
  }
  return (unsigned int)v5;
}

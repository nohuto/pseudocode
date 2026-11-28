/*
 * XREFs of IppLogRouteDgdStateChange @ 0x1400500B0
 * Callers:
 *     IppUpdateRouteDgdState @ 0x14004FFA0 (IppUpdateRouteDgdState.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     IppGetRouteKeyUnderLock @ 0x14009DB40 (IppGetRouteKeyUnderLock.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer @ 0x14018C310 (McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppLogRouteDgdStateChange(__int64 a1, int a2, int a3, int a4, int a5, char a6, int a7)
{
  __int64 result; // rax
  int v12; // r12d
  __int128 *v13; // rdx
  __int16 v14; // r10
  int v15; // ebx
  __int128 *v16; // r8
  __int16 v17; // r10
  int v18; // r8d
  int **v19; // rdx
  int v20; // ecx
  int v21; // ecx
  __int64 v22; // rcx
  int v23; // [rsp+C0h] [rbp-80h] BYREF
  int v24; // [rsp+C4h] [rbp-7Ch]
  int v25; // [rsp+C8h] [rbp-78h]
  int Val[2]; // [rsp+D0h] [rbp-70h] BYREF
  int v27; // [rsp+D8h] [rbp-68h] BYREF
  int v28; // [rsp+DCh] [rbp-64h] BYREF
  int v29; // [rsp+E0h] [rbp-60h] BYREF
  int v30; // [rsp+E4h] [rbp-5Ch] BYREF
  int v31; // [rsp+E8h] [rbp-58h] BYREF
  int v32; // [rsp+ECh] [rbp-54h] BYREF
  int v33; // [rsp+F0h] [rbp-50h] BYREF
  int v34; // [rsp+F4h] [rbp-4Ch] BYREF
  int v35; // [rsp+F8h] [rbp-48h] BYREF
  int v36; // [rsp+FCh] [rbp-44h] BYREF
  int v37; // [rsp+100h] [rbp-40h] BYREF
  int v38; // [rsp+104h] [rbp-3Ch] BYREF
  _BYTE v39[80]; // [rsp+110h] [rbp-30h] BYREF
  _BYTE v40[128]; // [rsp+160h] [rbp+20h] BYREF
  _BYTE v41[128]; // [rsp+1E0h] [rbp+A0h] BYREF
  _BYTE v42[32]; // [rsp+260h] [rbp+120h] BYREF
  _DWORD *v43; // [rsp+280h] [rbp+140h]
  __int64 v44; // [rsp+288h] [rbp+148h]
  _BYTE *v45; // [rsp+290h] [rbp+150h]
  _DWORD v46[2]; // [rsp+298h] [rbp+158h] BYREF
  int *v47; // [rsp+2A0h] [rbp+160h]
  __int64 v48; // [rsp+2A8h] [rbp+168h]
  _DWORD *v49; // [rsp+2B0h] [rbp+170h]
  __int64 v50; // [rsp+2B8h] [rbp+178h]
  _BYTE *v51; // [rsp+2C0h] [rbp+180h]
  _DWORD v52[2]; // [rsp+2C8h] [rbp+188h] BYREF
  int *v53; // [rsp+2D0h] [rbp+190h]
  __int64 v54; // [rsp+2D8h] [rbp+198h]
  __int64 v55; // [rsp+2E0h] [rbp+1A0h]
  __int64 v56; // [rsp+2E8h] [rbp+1A8h]
  int *v57; // [rsp+2F0h] [rbp+1B0h]
  __int64 v58; // [rsp+2F8h] [rbp+1B8h]
  int *v59; // [rsp+300h] [rbp+1C0h]
  __int64 v60; // [rsp+308h] [rbp+1C8h]
  int *v61; // [rsp+310h] [rbp+1D0h]
  __int64 v62; // [rsp+318h] [rbp+1D8h]
  int *v63; // [rsp+320h] [rbp+1E0h]
  __int64 v64; // [rsp+328h] [rbp+1E8h]
  int *v65; // [rsp+330h] [rbp+1F0h]
  __int64 v66; // [rsp+338h] [rbp+1F8h]
  int *v67; // [rsp+340h] [rbp+200h]
  __int64 v68; // [rsp+348h] [rbp+208h]
  int *v69; // [rsp+350h] [rbp+210h]
  __int64 v70; // [rsp+358h] [rbp+218h]
  int *v71; // [rsp+360h] [rbp+220h]
  __int64 v72; // [rsp+368h] [rbp+228h]
  int *v73; // [rsp+370h] [rbp+230h]
  __int64 v74; // [rsp+378h] [rbp+238h]
  int *v75; // [rsp+380h] [rbp+240h]
  __int64 v76; // [rsp+388h] [rbp+248h]
  int *v77; // [rsp+390h] [rbp+250h]
  __int64 v78; // [rsp+398h] [rbp+258h]
  int *v79; // [rsp+3A0h] [rbp+260h]
  __int64 v80; // [rsp+3A8h] [rbp+268h]

  memset(v41, 0, sizeof(v41));
  result = (__int64)memset(v40, 0, sizeof(v40));
  if ( a2 != *(_DWORD *)(a1 + 132) )
    goto LABEL_8;
  if ( (byte_140236825 & 0x20) == 0 )
    return result;
  if ( a3 == *(_DWORD *)(a1 + 152) && a4 == *(_DWORD *)(a1 + 148) )
  {
    v12 = a5;
    if ( a5 == *(_DWORD *)(a1 + 144) )
      return result;
  }
  else
  {
LABEL_8:
    v12 = a5;
  }
  memset(v39, 0, 0x48uLL);
  LOWORD(v23) = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 56) + 40LL) + 28LL);
  if ( (_WORD)v23 == 2 )
  {
    if ( (int)IppGetRouteKeyUnderLock(a1, v39) >= 0 )
    {
      *(_QWORD *)Val = &v39[4];
      v24 = v39[8];
      goto LABEL_19;
    }
    goto LABEL_24;
  }
  if ( (int)IppGetRouteKeyUnderLock(a1, v39) < 0 )
  {
LABEL_24:
    *(_QWORD *)Val = 0LL;
    v24 = 0;
    goto LABEL_16;
  }
  *(_QWORD *)Val = &v39[4];
  v24 = v39[20];
  if ( v39 != (_BYTE *)-56LL )
  {
LABEL_19:
    v25 = SOCKADDR_SIZE(v23);
    INETADDR_SETSOCKADDR(v17, (__int64)v40, v16, scopeid_unspecified.Value, 0);
    goto LABEL_17;
  }
LABEL_16:
  v25 = 0;
  memset(v40, 0, sizeof(v40));
LABEL_17:
  if ( *(_QWORD *)Val )
  {
    v23 = SOCKADDR_SIZE(v23);
    result = INETADDR_SETSOCKADDR(v14, (__int64)v41, v13, scopeid_unspecified.Value, 0);
  }
  else
  {
    v23 = 0;
    result = (__int64)memset(v41, 0, sizeof(v41));
  }
  if ( a2 == *(_DWORD *)(a1 + 132)
    || (unsigned int)dword_14022C448 <= 5
    || (result = tlgKeywordOn(&dword_14022C448, 0x400000000000LL), !(_BYTE)result) )
  {
    v15 = v23;
  }
  else
  {
    v19 = *(int ***)(a1 + 56);
    v15 = v23;
    v43 = v46;
    v45 = v41;
    v23 = v24;
    v47 = &v23;
    v49 = v52;
    v51 = v40;
    v52[0] = v25;
    v44 = 2LL;
    v46[0] = v15;
    v46[1] = 0;
    v48 = 4LL;
    v50 = 2LL;
    v52[1] = 0;
    v27 = *((_DWORD *)v19 + 2);
    v53 = &v27;
    v55 = (__int64)v19 + 60;
    v54 = 4LL;
    v56 = 16LL;
    v20 = v19[6][3];
    v57 = &v28;
    v28 = v20;
    v58 = 4LL;
    v21 = **v19;
    v59 = &v29;
    v61 = &v30;
    v63 = &v31;
    v65 = &v32;
    v33 = *(_DWORD *)(a1 + 152);
    v67 = &v33;
    v69 = &v34;
    v35 = *(_DWORD *)(a1 + 148);
    v71 = &v35;
    v73 = &v36;
    v37 = *(_DWORD *)(a1 + 144);
    v75 = &v37;
    v38 = *(_DWORD *)(a1 + 140);
    v77 = &v38;
    v29 = v21;
    v60 = 4LL;
    v30 = a2;
    v62 = 4LL;
    v31 = v18;
    v64 = 4LL;
    v32 = a3;
    v66 = 4LL;
    v68 = 4LL;
    v34 = a4;
    v70 = 4LL;
    v72 = 4LL;
    v36 = v12;
    v74 = 4LL;
    v76 = 4LL;
    Val[0] = a7;
    v78 = 4LL;
    v79 = Val;
    v80 = 4LL;
    result = tlgWriteTransfer_EtwWriteTransfer(&dword_14022C448, &unk_1401FCB59, 0LL, 0LL, 21, v42);
  }
  if ( (byte_140236825 & 0x20) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 56);
    return McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer(
             v22,
             *(_QWORD *)v22,
             a7,
             v15,
             (__int64)v41,
             v25,
             (__int64)v40,
             v24,
             **(_DWORD **)v22,
             *(_DWORD *)(v22 + 8),
             a2,
             *(_DWORD *)(a1 + 132),
             a3,
             *(_DWORD *)(a1 + 152),
             a4,
             *(_DWORD *)(a1 + 148),
             v12,
             *(_DWORD *)(a1 + 144),
             *(_DWORD *)(a1 + 140),
             a6,
             *(_DWORD *)(a1 + 136),
             *(_BYTE *)(a1 + 156),
             a7);
  }
  return result;
}

/*
 * XREFs of IppLogRouteDgdStateChange
 * Callers:
 *     IppUpdateRouteDgdState
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     INETADDR_SETSOCKADDR
 *     IppGetRouteKeyUnderLock
 *     McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogRouteDgdStateChange(__int64 a1, int a2, int a3, int a4, int a5, char a6, unsigned int a7)
{
  int v11; // r12d
  const void *v12; // rdx
  ADDRESS_FAMILY v13; // r10
  int v14; // ebx
  const void *v15; // r8
  ADDRESS_FAMILY v16; // r10
  int v17; // r8d
  int **v18; // rdx
  int v19; // ecx
  int v20; // ecx
  __int64 v21; // rcx
  int v22; // [rsp+C0h] [rbp-80h] BYREF
  int v23; // [rsp+C4h] [rbp-7Ch]
  int v24; // [rsp+C8h] [rbp-78h]
  int Val[2]; // [rsp+D0h] [rbp-70h] BYREF
  int v26; // [rsp+D8h] [rbp-68h] BYREF
  int v27; // [rsp+DCh] [rbp-64h] BYREF
  int v28; // [rsp+E0h] [rbp-60h] BYREF
  int v29; // [rsp+E4h] [rbp-5Ch] BYREF
  int v30; // [rsp+E8h] [rbp-58h] BYREF
  int v31; // [rsp+ECh] [rbp-54h] BYREF
  int v32; // [rsp+F0h] [rbp-50h] BYREF
  int v33; // [rsp+F4h] [rbp-4Ch] BYREF
  int v34; // [rsp+F8h] [rbp-48h] BYREF
  int v35; // [rsp+FCh] [rbp-44h] BYREF
  int v36; // [rsp+100h] [rbp-40h] BYREF
  int v37; // [rsp+104h] [rbp-3Ch] BYREF
  _BYTE v38[80]; // [rsp+110h] [rbp-30h] BYREF
  sockaddr v39[8]; // [rsp+160h] [rbp+20h] BYREF
  sockaddr a[8]; // [rsp+1E0h] [rbp+A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+260h] [rbp+120h] BYREF
  _DWORD *v42; // [rsp+280h] [rbp+140h]
  __int64 v43; // [rsp+288h] [rbp+148h]
  sockaddr *v44; // [rsp+290h] [rbp+150h]
  _DWORD v45[2]; // [rsp+298h] [rbp+158h] BYREF
  int *v46; // [rsp+2A0h] [rbp+160h]
  __int64 v47; // [rsp+2A8h] [rbp+168h]
  _DWORD *v48; // [rsp+2B0h] [rbp+170h]
  __int64 v49; // [rsp+2B8h] [rbp+178h]
  sockaddr *v50; // [rsp+2C0h] [rbp+180h]
  _DWORD v51[2]; // [rsp+2C8h] [rbp+188h] BYREF
  int *v52; // [rsp+2D0h] [rbp+190h]
  __int64 v53; // [rsp+2D8h] [rbp+198h]
  __int64 v54; // [rsp+2E0h] [rbp+1A0h]
  __int64 v55; // [rsp+2E8h] [rbp+1A8h]
  int *v56; // [rsp+2F0h] [rbp+1B0h]
  __int64 v57; // [rsp+2F8h] [rbp+1B8h]
  int *v58; // [rsp+300h] [rbp+1C0h]
  __int64 v59; // [rsp+308h] [rbp+1C8h]
  int *v60; // [rsp+310h] [rbp+1D0h]
  __int64 v61; // [rsp+318h] [rbp+1D8h]
  int *v62; // [rsp+320h] [rbp+1E0h]
  __int64 v63; // [rsp+328h] [rbp+1E8h]
  int *v64; // [rsp+330h] [rbp+1F0h]
  __int64 v65; // [rsp+338h] [rbp+1F8h]
  int *v66; // [rsp+340h] [rbp+200h]
  __int64 v67; // [rsp+348h] [rbp+208h]
  int *v68; // [rsp+350h] [rbp+210h]
  __int64 v69; // [rsp+358h] [rbp+218h]
  int *v70; // [rsp+360h] [rbp+220h]
  __int64 v71; // [rsp+368h] [rbp+228h]
  int *v72; // [rsp+370h] [rbp+230h]
  __int64 v73; // [rsp+378h] [rbp+238h]
  int *v74; // [rsp+380h] [rbp+240h]
  __int64 v75; // [rsp+388h] [rbp+248h]
  int *v76; // [rsp+390h] [rbp+250h]
  __int64 v77; // [rsp+398h] [rbp+258h]
  int *v78; // [rsp+3A0h] [rbp+260h]
  __int64 v79; // [rsp+3A8h] [rbp+268h]

  memset(a, 0, sizeof(a));
  memset(v39, 0, sizeof(v39));
  if ( a2 != *(_DWORD *)(a1 + 132) )
  {
    goto LABEL_8;
  }
  if ( (unk_140236825 & 0x20) == 0 )
  {
    return;
  }
  if ( a3 == *(_DWORD *)(a1 + 152) && a4 == *(_DWORD *)(a1 + 148) )
  {
    v11 = a5;
    if ( a5 == *(_DWORD *)(a1 + 144) )
    {
      return;
    }
  }
  else
  {
LABEL_8:
    v11 = a5;
  }
  memset(v38, 0, 0x48uLL);
  LOWORD(v22) = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 56) + 40LL) + 28LL);
  if ( (_WORD)v22 == 2 )
  {
    if ( (int)IppGetRouteKeyUnderLock(a1, (__int64)v38) >= 0 )
    {
      *(_QWORD *)Val = &v38[4];
      v23 = v38[8];
      goto LABEL_19;
    }
    goto LABEL_24;
  }
  if ( (int)IppGetRouteKeyUnderLock(a1, (__int64)v38) < 0 )
  {
LABEL_24:
    *(_QWORD *)Val = 0LL;
    v23 = 0;
    goto LABEL_16;
  }
  *(_QWORD *)Val = &v38[4];
  v23 = v38[20];
  if ( v38 != (_BYTE *)-56LL )
  {
LABEL_19:
    v24 = SOCKADDR_SIZE(v22);
    INETADDR_SETSOCKADDR(v16, v39, v15, scopeid_unspecified, 0);
    goto LABEL_17;
  }
LABEL_16:
  v24 = 0;
  memset(v39, 0, sizeof(v39));
LABEL_17:
  if ( *(_QWORD *)Val )
  {
    v22 = SOCKADDR_SIZE(v22);
    INETADDR_SETSOCKADDR(v13, a, v12, scopeid_unspecified, 0);
  }
  else
  {
    v22 = 0;
    memset(a, 0, sizeof(a));
  }
  if ( a2 == *(_DWORD *)(a1 + 132)
    || (unsigned int)dword_14022C448 <= 5
    || !tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
  {
    v14 = v22;
  }
  else
  {
    v18 = *(int ***)(a1 + 56);
    v14 = v22;
    v42 = v45;
    v44 = a;
    v22 = v23;
    v46 = &v22;
    v48 = v51;
    v50 = v39;
    v51[0] = v24;
    v43 = 2LL;
    v45[0] = v14;
    v45[1] = 0;
    v47 = 4LL;
    v49 = 2LL;
    v51[1] = 0;
    v26 = *((_DWORD *)v18 + 2);
    v52 = &v26;
    v54 = (__int64)v18 + 60;
    v53 = 4LL;
    v55 = 16LL;
    v19 = v18[6][3];
    v56 = &v27;
    v27 = v19;
    v57 = 4LL;
    v20 = **v18;
    v58 = &v28;
    v60 = &v29;
    v62 = &v30;
    v64 = &v31;
    v32 = *(_DWORD *)(a1 + 152);
    v66 = &v32;
    v68 = &v33;
    v34 = *(_DWORD *)(a1 + 148);
    v70 = &v34;
    v72 = &v35;
    v36 = *(_DWORD *)(a1 + 144);
    v74 = &v36;
    v37 = *(_DWORD *)(a1 + 140);
    v76 = &v37;
    v28 = v20;
    v59 = 4LL;
    v29 = a2;
    v61 = 4LL;
    v30 = v17;
    v63 = 4LL;
    v31 = a3;
    v65 = 4LL;
    v67 = 4LL;
    v33 = a4;
    v69 = 4LL;
    v71 = 4LL;
    v35 = v11;
    v73 = 4LL;
    v75 = 4LL;
    Val[0] = a7;
    v77 = 4LL;
    v78 = Val;
    v79 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, byte_1401FCB59, 0LL, 0LL, 0x15u, &v41);
  }
  if ( (unk_140236825 & 0x20) != 0 )
  {
    v21 = *(_QWORD *)(a1 + 56);
    McTemplateK0qbr0qbr2qqqqqqqqqqqqqqqq_EtwWriteTransfer(
      v21,
      *(_QWORD *)v21,
      a7,
      v14,
      (__int64)a,
      v24,
      (__int64)v39,
      v23,
      **(_DWORD **)v21,
      *(_DWORD *)(v21 + 8),
      a2,
      *(_DWORD *)(a1 + 132),
      a3,
      *(_DWORD *)(a1 + 152),
      a4,
      *(_DWORD *)(a1 + 148),
      v11,
      *(_DWORD *)(a1 + 144),
      *(_DWORD *)(a1 + 140),
      a6,
      *(_DWORD *)(a1 + 136),
      *(_BYTE *)(a1 + 156),
      a7);
  }
}

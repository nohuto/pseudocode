/*
 * XREFs of TcpOlmInterfaceRundown @ 0x140162FC8
 * Callers:
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void TcpOlmInterfaceRundown()
{
  __int64 v0; // rbx
  KIRQL v1; // di
  unsigned int v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  char v7; // [rsp+30h] [rbp-D0h] BYREF
  char v8; // [rsp+31h] [rbp-CFh] BYREF
  int v9; // [rsp+34h] [rbp-CCh] BYREF
  int v10; // [rsp+38h] [rbp-C8h] BYREF
  int v11; // [rsp+3Ch] [rbp-C4h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+44h] [rbp-BCh] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+54h] [rbp-ACh] BYREF
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+5Ch] [rbp-A4h] BYREF
  int v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21; // [rsp+64h] [rbp-9Ch] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  int v23; // [rsp+6Ch] [rbp-94h] BYREF
  int v24; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+74h] [rbp-8Ch] BYREF
  int v26; // [rsp+78h] [rbp-88h] BYREF
  int v27; // [rsp+7Ch] [rbp-84h] BYREF
  int v28; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v29[32]; // [rsp+90h] [rbp-70h] BYREF
  int *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  int *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  int *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  int *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  int *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  int *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  int *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  int *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  int *v48; // [rsp+140h] [rbp+40h]
  __int64 v49; // [rsp+148h] [rbp+48h]
  int *v50; // [rsp+150h] [rbp+50h]
  __int64 v51; // [rsp+158h] [rbp+58h]
  int *v52; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  int *v54; // [rsp+170h] [rbp+70h]
  __int64 v55; // [rsp+178h] [rbp+78h]
  int *v56; // [rsp+180h] [rbp+80h]
  __int64 v57; // [rsp+188h] [rbp+88h]
  int *v58; // [rsp+190h] [rbp+90h]
  __int64 v59; // [rsp+198h] [rbp+98h]
  int *v60; // [rsp+1A0h] [rbp+A0h]
  __int64 v61; // [rsp+1A8h] [rbp+A8h]
  int *v62; // [rsp+1B0h] [rbp+B0h]
  __int64 v63; // [rsp+1B8h] [rbp+B8h]
  int *v64; // [rsp+1C0h] [rbp+C0h]
  __int64 v65; // [rsp+1C8h] [rbp+C8h]
  int *v66; // [rsp+1D0h] [rbp+D0h]
  __int64 v67; // [rsp+1D8h] [rbp+D8h]
  int *v68; // [rsp+1E0h] [rbp+E0h]
  __int64 v69; // [rsp+1E8h] [rbp+E8h]
  char *v70; // [rsp+1F0h] [rbp+F0h]
  __int64 v71; // [rsp+1F8h] [rbp+F8h]
  char *v72; // [rsp+200h] [rbp+100h]
  __int64 v73; // [rsp+208h] [rbp+108h]

  if ( TcpngStartedModules )
  {
    v0 = InterfaceList;
    v1 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    while ( (__int64 *)v0 != &InterfaceList )
    {
      if ( (unsigned int)dword_14022C448 > 5 )
      {
        v2 = *(_DWORD *)(v0 + 104);
        v9 = *(_DWORD *)(v0 + 100);
        v30 = &v9;
        v3 = v2 >> 1;
        v11 = v2 & 1;
        v4 = *(_DWORD *)(v0 + 176);
        v10 = v3 & 1;
        v32 = &v10;
        v34 = &v11;
        v31 = 4LL;
        v12 = (v4 >> 6) & 1;
        v36 = &v12;
        v33 = 4LL;
        v13 = (v4 >> 7) & 1;
        v38 = &v13;
        v35 = 4LL;
        v14 = (v4 >> 8) & 1;
        v40 = &v14;
        v15 = (v4 >> 9) & 1;
        v16 = (v4 >> 10) & 1;
        v5 = *(_DWORD *)(v0 + 140);
        v42 = &v15;
        v44 = &v16;
        v17 = *(_DWORD *)(v0 + 132);
        v46 = &v17;
        v18 = *(_DWORD *)(v0 + 128);
        v48 = &v18;
        v19 = v5 & 3;
        v37 = 4LL;
        v50 = &v19;
        v52 = &v20;
        v21 = *(_DWORD *)(v0 + 112);
        v54 = &v21;
        v39 = 4LL;
        v41 = 4LL;
        v43 = 4LL;
        v45 = 4LL;
        v47 = 4LL;
        v49 = 4LL;
        v51 = 4LL;
        v20 = (v5 >> 2) & 3;
        v53 = 4LL;
        v55 = 4LL;
        v6 = *(_DWORD *)(v0 + 168);
        v22 = *(_DWORD *)(v0 + 116);
        v57 = 4LL;
        v56 = &v22;
        v23 = *(_DWORD *)(v0 + 144);
        v58 = &v23;
        v24 = *(_DWORD *)(v0 + 148);
        v60 = &v24;
        v25 = *(_DWORD *)(v0 + 160);
        v62 = &v25;
        v26 = *(_DWORD *)(v0 + 156);
        v64 = &v26;
        v28 = v6 & 3;
        v27 = (v6 >> 2) & 3;
        v59 = 4LL;
        v66 = &v27;
        v68 = &v28;
        v7 = *(_BYTE *)(v0 + 172);
        v70 = &v7;
        v8 = *(_BYTE *)(v0 + 173);
        v72 = &v8;
        v61 = 4LL;
        v63 = 4LL;
        v65 = 4LL;
        v67 = 4LL;
        v69 = 4LL;
        v71 = 1LL;
        v73 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_14022C448,
          byte_1401FBA9B,
          0LL,
          0LL,
          0x18u,
          (PEVENT_DATA_DESCRIPTOR)v29);
      }
      v0 = *(_QWORD *)v0;
    }
    KeReleaseSpinLock(&InterfaceListLock, v1);
  }
}

/*
 * XREFs of ?SendMITCursorShape@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@W4_MIT_CURSOR_SHAPEINFO_TRAITS@@I@Z
 * Callers:
 *     ?DwmSetPointer@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@@Z
 * Callees:
 *     ?GetCursorColorPixels@CursorApiRouter@@CA_NPEAUHBITMAP__@@PEBUtagBITMAP@@IPEAK@Z
 *     ?GetCursorMaskAndXorBits@CursorApiRouter@@CA_NPEAUHBITMAP__@@PEBUtagBITMAP@@PEAPEAEPEAI@Z
 *     ?StoreNewCursorShape@CursorApiRouter@@AEAAKPEAU_MIT_CURSOR_MANAGEMENT_SHAPEHEADER@@K@Z
 *     GreExtGetObjectW
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CursorApiRouter::SendMITCursorShape(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // r15
  Gre::Base *v7; // rcx
  char v8; // bl
  __int64 v9; // rdi
  unsigned __int8 *v10; // rcx
  HBITMAP v11; // r12
  __int64 v12; // rsi
  HBITMAP v13; // rcx
  int v14; // eax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int64 v17; // rax
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  char v23; // dl
  HBITMAP v24; // rax
  _DWORD *v25; // r13
  bool CursorColorPixels; // al
  int v27; // eax
  char v28; // si
  _DWORD *v29; // r12
  int v30; // r9d
  int v31; // r10d
  char *v32; // r11
  char *v33; // rsi
  char v34; // r8
  char v35; // cl
  int v36; // r14d
  int v37; // eax
  int v38; // r14d
  HBITMAP v39; // rdi
  __int64 v40; // r11
  char v41; // r8
  __int64 v42; // rcx
  char *v43; // r10
  char *v44; // r9
  char v45; // cl
  __int64 v46; // r10
  char v47; // cl
  char *v48; // rax
  char v49; // cl
  unsigned int v50; // eax
  __int64 v51; // r11
  int v52; // eax
  int v53; // eax
  int v54; // r8d
  int v55; // eax
  __int128 v56; // xmm1
  int bmWidth; // [rsp+28h] [rbp-B9h]
  unsigned __int8 *v58; // [rsp+30h] [rbp-B1h]
  __int64 v59; // [rsp+38h] [rbp-A9h]
  unsigned __int8 *v60; // [rsp+40h] [rbp-A1h] BYREF
  HBITMAP v61; // [rsp+48h] [rbp-99h]
  __int64 v62; // [rsp+50h] [rbp-91h]
  _BYTE v63[56]; // [rsp+58h] [rbp-89h] BYREF
  unsigned __int8 v64; // [rsp+90h] [rbp-51h]
  __int16 v65; // [rsp+91h] [rbp-50h]
  char v66; // [rsp+93h] [rbp-4Eh]
  tagBITMAP v67; // [rsp+98h] [rbp-49h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-29h]
  struct tagBITMAP v69; // [rsp+C0h] [rbp-21h] BYREF
  _OWORD v70[5]; // [rsp+E0h] [rbp-1h] BYREF
  unsigned int v72; // [rsp+150h] [rbp+6Fh] BYREF
  int v73; // [rsp+158h] [rbp+77h]

  v73 = a3;
  v61 = *(HBITMAP *)(a2 + 16);
  v5 = a1;
  v58 = 0LL;
  v7 = *(Gre::Base **)(a2 + 8);
  v8 = 1;
  v60 = 0LL;
  v9 = 0LL;
  memset(&v67, 0, sizeof(v67));
  memset(&v69, 0, sizeof(v69));
  memset(v70, 0, 32);
  if ( !v7 )
  {
    goto LABEL_14;
  }
  if ( !(unsigned int)GreExtGetObjectW(v7, 32, (__int64)&v67) || v67.bmBitsPixel != 1 || (v67.bmHeight & 1) != 0 )
  {
    v8 = 0;
    goto LABEL_20;
  }
  v72 = 0;
  if ( !CursorApiRouter::GetCursorMaskAndXorBits(*(Gre::Base **)(a2 + 8), &v67, &v60, &v72) )
  {
    v10 = v60;
LABEL_15:
    v8 = 0;
    goto LABEL_16;
  }
  v11 = *(HBITMAP *)(a2 + 48);
  bmWidth = v67.bmWidth;
  LODWORD(v59) = v67.bmWidth;
  v12 = (unsigned int)(v67.bmHeight / 2);
  v58 = v60;
  *(_OWORD *)&v63[16] = 0LL;
  v64 = 0;
  *(_OWORD *)v63 = (unsigned __int64)&v60[v67.bmWidthBytes * (int)v12];
  v13 = v61;
  if ( v11 )
  {
    v13 = v11;
  }
  HIDWORD(v59) = v67.bmHeight / 2;
  v61 = v13;
  memset(&v63[32], 0, 24);
  v65 = 0;
  v66 = 0;
  v14 = v64;
  v15 = *(_OWORD *)&v63[24];
  *(_OWORD *)(v5 + 80) = *(_OWORD *)&v63[8];
  v16 = *(_OWORD *)&v63[40];
  *(_OWORD *)(v5 + 96) = v15;
  *(_OWORD *)(v5 + 112) = v16;
  *(_DWORD *)(v5 + 128) = v14;
  *(_BYTE *)(v5 + 80) = v13 != 0LL;
  *(_BYTE *)(v5 + 81) = *(_QWORD *)(a2 + 8) != 0LL;
  if ( v13 )
  {
    if ( !(unsigned int)GreExtGetObjectW((Gre::Base *)v13, 32, (__int64)&v69) )
    {
      goto LABEL_14;
    }
    v17 = (unsigned int)bmWidth;
    if ( v69.bmWidth < bmWidth || v69.bmHeight != (_DWORD)v12 )
    {
      goto LABEL_14;
    }
  }
  else
  {
    v17 = (unsigned int)bmWidth;
  }
  v19 = v17 * v12;
  v62 = v17;
  if ( v19 > 0xFFFFFFFF
    || (v20 = 4LL * (unsigned int)v19, v20 > 0xFFFFFFFF)
    || (v21 = (unsigned int)(v20 + 32), LODWORD(v60) = v21, (unsigned int)v21 < (unsigned int)v20) )
  {
LABEL_14:
    v10 = v58;
    goto LABEL_15;
  }
  v22 = Win32AllocPoolZInit(v21, 1129607282LL);
  v23 = 0;
  v68 = v22;
  v9 = v22;
  if ( !v22 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1113);
    goto LABEL_14;
  }
  *(_QWORD *)v22 = v59;
  *(_DWORD *)(v22 + 8) = *(__int16 *)(a2 + 4);
  *(_DWORD *)(v22 + 12) = *(__int16 *)(a2 + 6);
  *(_DWORD *)(v22 + 24) = v73;
  v24 = v61;
  *(_DWORD *)(v9 + 28) = a4;
  v25 = (_DWORD *)(v9 + 32);
  *(_DWORD *)(v9 + 16) = 100;
  if ( v24 )
  {
    *(_BYTE *)(v5 + 83) = 1;
    CursorColorPixels = CursorApiRouter::GetCursorColorPixels(
                          (__int64)v24,
                          &v69,
                          (unsigned int)v19,
                          (unsigned int *)(v9 + 32));
    v23 = 0;
    if ( !CursorColorPixels )
    {
      goto LABEL_14;
    }
  }
  else
  {
    *(_BYTE *)(v5 + 82) = 1;
  }
  if ( v11 )
  {
    goto LABEL_81;
  }
  v27 = HIDWORD(v59);
  v28 = 0;
  LOBYTE(v72) = 0;
  v29 = (_DWORD *)(v9 + 32);
  v30 = 0;
  if ( SHIDWORD(v59) > 0 )
  {
    v31 = 0;
    while ( !v28 )
    {
      v32 = (char *)&v58[v31];
      v33 = (char *)(v31 + *(_QWORD *)v63);
      v34 = 0;
      v35 = 0;
      v36 = 0;
      if ( bmWidth <= 0 )
      {
LABEL_46:
        v28 = v72;
      }
      else
      {
        while ( 1 )
        {
          if ( !v35 )
          {
            v23 = *v32;
            v35 = 8;
            v34 = *v33;
            ++v32;
            ++v33;
          }
          v37 = v61 ? *v29 & 1 : v34 & 0x80;
          if ( v23 < 0 && v37 )
          {
            break;
          }
          v23 *= 2;
          v34 *= 2;
          --v35;
          ++v36;
          ++v29;
          if ( v36 >= bmWidth )
          {
            goto LABEL_46;
          }
        }
        v28 = 1;
        LOBYTE(v72) = 1;
      }
      v31 += v67.bmWidthBytes;
      ++v30;
      v27 = HIDWORD(v59);
      v23 = 0;
      if ( v30 >= SHIDWORD(v59) )
      {
        if ( !v28 )
        {
          goto LABEL_50;
        }
        break;
      }
    }
    *(_DWORD *)(v9 + 20) = 1;
  }
LABEL_50:
  v38 = 0;
  if ( v27 <= 0 )
  {
    goto LABEL_81;
  }
  v39 = v61;
  v40 = v62;
  do
  {
    v41 = 0;
    v42 = v67.bmWidthBytes * v38;
    v43 = (char *)(v42 + *(_QWORD *)v63);
    v44 = (char *)&v58[v42];
    v45 = 0;
    if ( bmWidth <= 0 )
    {
      goto LABEL_79;
    }
    if ( !v39 )
    {
      v51 = v62;
      while ( 1 )
      {
        if ( !v23 )
        {
          v41 = *v44;
          v23 = 8;
          v45 = *v43;
          ++v44;
          ++v43;
        }
        v52 = v45 & 0x80;
        if ( v41 >= 0 )
        {
          if ( !v28 )
          {
LABEL_76:
            v53 = v52 != 0 ? -1 : -16777216;
            goto LABEL_77;
          }
          v53 = v52 != 0 ? 0xFFFFFF : 0;
        }
        else
        {
          if ( v28 )
          {
            goto LABEL_76;
          }
          v53 = 0;
        }
LABEL_77:
        *v25 = v53;
        v41 *= 2;
        ++v25;
        v45 *= 2;
        --v23;
        if ( !--v51 )
        {
          v40 = v62;
          goto LABEL_79;
        }
      }
    }
    v46 = v40;
    do
    {
      v47 = v23;
      v48 = v44;
      if ( !v23 )
      {
        v41 = *v44;
        v23 = 8;
      }
      ++v44;
      if ( v47 )
      {
        v44 = v48;
      }
      v49 = *v25 & 1;
      if ( v41 >= 0 )
      {
        if ( v28 )
        {
          v50 = v49 != 0 ? 0xFFFFFF : 0;
        }
        else
        {
          v50 = *v25 | 0xFF000000;
        }
      }
      else if ( v28 )
      {
        v50 = v49 != 0 ? -1 : -16777216;
      }
      else
      {
        v50 = 0;
      }
      *v25 = v50;
      v41 *= 2;
      ++v25;
      --v23;
      --v46;
    }
    while ( v46 );
LABEL_79:
    ++v38;
    v23 = 0;
  }
  while ( v38 < SHIDWORD(v59) );
  v9 = v68;
  v5 = a1;
LABEL_81:
  v54 = (int)v60;
  *(_BYTE *)(v5 + 84) = *(_DWORD *)(v9 + 20) != 0;
  v55 = CursorApiRouter::StoreNewCursorShape(
          (CursorApiRouter *)v5,
          (struct _MIT_CURSOR_MANAGEMENT_SHAPEHEADER *)v9,
          v54);
  *(_OWORD *)(v5 + 88) = *(_OWORD *)v9;
  v56 = *(_OWORD *)(v9 + 16);
  HIDWORD(v70[0]) = v55;
  DWORD2(v70[0]) = 1;
  *(_OWORD *)(v5 + 104) = v56;
  SendShape((__int64)v70);
  v10 = v58;
  v9 = 0LL;
  *(_QWORD *)(v5 + 120) = *((_QWORD *)&v70[0] + 1);
LABEL_16:
  if ( v10 )
  {
    Win32FreePool(v10);
  }
  if ( v9 )
  {
    Win32FreePool((void *)v9);
  }
LABEL_20:
  *(_BYTE *)(v5 + 128) = v8;
  return v8;
}

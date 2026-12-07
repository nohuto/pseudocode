/*
 * XREFs of AAHalftoneBitmap
 * Callers:
 *     HT_HalftoneBitmap
 * Callees:
 *     _guard_dispatch_icall
 *     CreateDyesColorMappingTable
 *     FindBGRMapCache
 *     GetDstBFInfo
 *     InitializeFUDI
 *     memmove
 *     SetGrayColorTable
 *     SetupAAHeader
 *     ValidateHTSI
 */

__int64 __fastcall AAHalftoneBitmap(__int64 *a1)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  int v4; // ebx
  __int64 v5; // rax
  int v6; // r8d
  int v7; // r15d
  unsigned int v8; // ebx
  __int64 v9; // rax
  unsigned __int8 v10; // r8
  char v11; // r13
  int v12; // eax
  unsigned __int8 v13; // r15
  __int64 (__fastcall *v14)(int, int, int, int, __int64); // rcx
  unsigned int v15; // esi
  int v16; // r12d
  PVOID *v17; // rbx
  HSEMAPHORE v19; // rcx
  __int64 (__fastcall *v20)(int, int, int, int, __int64, __int64, __int64, int, int); // rax
  bool v21; // zf
  __int64 v22; // rax
  _OWORD *v23; // rdx
  _OWORD *v24; // rcx
  __int64 v25; // r8
  __int64 (__fastcall *v26)(int, int, int, int, __int64, __int64, __int64, int); // rax
  bool v27; // zf
  char v28; // cl
  char v29; // cl
  char v30; // al
  char v31; // al
  _BYTE *v32; // r8
  __int64 v33; // r11
  _BYTE *v34; // r10
  unsigned __int8 *v35; // rdx
  int v36; // r9d
  char v37; // al
  char v38; // al
  __int64 v39; // rcx
  _BYTE *v40; // [rsp+20h] [rbp-A8h]
  int v41; // [rsp+28h] [rbp-A0h]
  __int64 v42; // [rsp+30h] [rbp-98h]
  int v43; // [rsp+3Ch] [rbp-8Ch]
  __int64 v44; // [rsp+40h] [rbp-88h]
  int v45; // [rsp+48h] [rbp-80h]
  char v46; // [rsp+4Ch] [rbp-7Ch]
  __int64 (__fastcall *v47)(__int64); // [rsp+68h] [rbp-60h] BYREF
  __int64 v48; // [rsp+70h] [rbp-58h]
  _DWORD *v49; // [rsp+78h] [rbp-50h]
  PVOID *v50; // [rsp+80h] [rbp-48h]
  unsigned __int8 v51; // [rsp+D0h] [rbp+8h]
  __int64 v52; // [rsp+D8h] [rbp+10h]
  int v53; // [rsp+D8h] [rbp+10h]
  int DyesColorMappingTable; // [rsp+E0h] [rbp+18h]

  v47 = 0LL;
  v42 = *a1;
  v52 = a1[1];
  v2 = a1[6];
  v49 = (_DWORD *)v2;
  v3 = v2;
  v4 = ValidateHTSI((__int64)a1, 0);
  if ( v4 < 0 || (v4 = ValidateHTSI((__int64)a1, 1), v4 < 0) || (v4 = ValidateHTSI((__int64)a1, 2), v4 < 0) )
  {
    v19 = *(HSEMAPHORE *)(v42 + 8);
    goto LABEL_44;
  }
  v4 = SetupAAHeader((__int64)a1, v42, v2, (__int64 (__fastcall **)())&v47);
  if ( v4 <= 0 )
  {
    *(_QWORD *)(v2 + 304) = 0LL;
    *(_QWORD *)(v2 + 312) = 0LL;
    v19 = *(HSEMAPHORE *)(v42 + 8);
LABEL_44:
    EngReleaseSemaphore(v19);
    return (unsigned int)v4;
  }
  DyesColorMappingTable = CreateDyesColorMappingTable(a1);
  if ( DyesColorMappingTable > 0 )
  {
    v41 = 1;
    v5 = v52;
    v51 = *(_BYTE *)(v52 + 31);
    v6 = *(_DWORD *)v2;
    v53 = *(_DWORD *)v2;
    v48 = *(_QWORD *)(v2 + 136);
    v50 = (PVOID *)(v2 + 304);
    v7 = *(_DWORD *)(*(_QWORD *)(v2 + 304) + 4LL);
    v46 = v7;
    v8 = *(_DWORD *)(v2 + 444);
    v40 = 0LL;
    v43 = *(_DWORD *)(v5 + 56) & 0x2000000;
    if ( v43 )
    {
      v40 = (_BYTE *)(v42 + 548);
    }
    v45 = v6 & 0x800;
    if ( v6 < 0 )
    {
      v41 = 0;
      if ( (v6 & 0x800) != 0 )
      {
        v22 = *(_QWORD *)(v42 + 7064);
        *(_QWORD *)(v2 + 336) = v22;
        if ( (v6 & 0x1000) != 0 )
        {
          *(_QWORD *)(v2 + 336) = v22 + 768;
        }
      }
      v44 = v2 + 376;
    }
    else
    {
      v44 = v2 + 376;
      memmove(*(void **)(v2 + 376), (const void *)(v42 + 856), 0xC1CuLL);
      v9 = v42;
      if ( v45 )
      {
        v23 = *(_OWORD **)(v42 + 7064);
        v24 = *(_OWORD **)(v2 + 336);
        if ( (v53 & 0x1000) != 0 )
        {
          memmove(v24, v23 + 48, 0x800uLL);
          v9 = v42;
        }
        else
        {
          v25 = 6LL;
          do
          {
            *v24 = *v23;
            v24[1] = v23[1];
            v24[2] = v23[2];
            v24[3] = v23[3];
            v24[4] = v23[4];
            v24[5] = v23[5];
            v24[6] = v23[6];
            v24 += 8;
            *(v24 - 1) = v23[7];
            v23 += 8;
            --v25;
          }
          while ( v25 );
        }
      }
      EngReleaseSemaphore(*(HSEMAPHORE *)(v9 + 8));
    }
    if ( (*(_BYTE *)(v2 + 8) & 4) != 0 )
    {
      SetGrayColorTable(*(_OWORD **)(v2 + 384), v2 + 8);
    }
    if ( *(_DWORD *)(v2 + 528) )
    {
      InitializeFUDI(v2);
    }
    *(_QWORD *)(v2 + 560) -= 4LL;
    v10 = v51;
    if ( v51 > 0xF8u )
    {
      switch ( v51 )
      {
        case 0xF9u:
          goto LABEL_106;
        case 0xFAu:
          v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_B332_XLATE;
          v26 = OutputAATo8BPP_B332;
          goto LABEL_64;
        case 0xFBu:
          BYTE1(v40) = *(_BYTE *)(*(_QWORD *)(v2 + 376) + 17LL);
          v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_MONO;
LABEL_42:
          v11 = v53;
LABEL_22:
          v15 = DyesColorMappingTable;
LABEL_23:
          *(_QWORD *)(v3 + 272) = v14;
          if ( v14 )
          {
            *(_QWORD *)(v3 + 280) = v40;
            if ( (*v49 & 0x800) != 0 )
            {
              GetDstBFInfo(v3, *(_QWORD *)(a1[2] + 8), v10, v8);
            }
            v15 = v47(v3);
            v16 = v41;
          }
          else
          {
            v16 = v41;
          }
          v17 = v50;
          if ( (v11 & 0x18) != 0 )
          {
            v39 = *(_QWORD *)(v3 + 392);
            if ( v39 )
            {
              FindBGRMapCache(v39, 0);
            }
          }
          goto LABEL_28;
        case 0xFCu:
        case 0xFDu:
          v37 = (char)v40;
          if ( (v48 & 3) != 0 )
          {
            v37 = 1;
          }
          LOBYTE(v40) = v37;
          v38 = v7 - 1;
          if ( (v48 & 3) == 0 )
          {
            v38 = v7;
          }
          if ( (v38 & 1) != 0 )
          {
            BYTE3(v40) = 1;
            *(_QWORD *)(v2 + 568) -= 4LL;
          }
          if ( (_BYTE)v8 )
          {
            v15 = DyesColorMappingTable;
            v11 = v53;
            if ( (_BYTE)v8 != 4 )
            {
              v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo16BPP_ExtBGR;
              goto LABEL_23;
            }
            v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo16BPP_555_BGR;
            v20 = OutputAATo16BPP_565_BGR;
            v21 = v51 == 0xFD;
LABEL_47:
            if ( !v21 )
            {
              v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))v20;
            }
            goto LABEL_23;
          }
          v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo16BPP_565_RGB;
          v26 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64, int))OutputAATo16BPP_555_RGB;
          v27 = v51 == 0xFD;
          goto LABEL_66;
        case 0xFEu:
          v32 = *(_BYTE **)(v2 + 400);
          v33 = a1[7];
          if ( v33 )
          {
            v34 = *(_BYTE **)(v2 + 400);
            if ( v32 )
            {
              v35 = VGA256Xlate;
              v36 = 366;
              do
              {
                *v32++ = *(_BYTE *)(*v35++ + v33);
                --v36;
              }
              while ( v36 );
            }
          }
          else
          {
            v34 = VGA256Xlate;
          }
          v40 = v34;
          v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAAToVGA256;
          v10 = v51;
          goto LABEL_42;
      }
      if ( v51 != 255 )
      {
LABEL_79:
        v14 = 0LL;
        v15 = -11;
        v11 = v53;
        goto LABEL_23;
      }
    }
    else
    {
      if ( v51 == 248 )
      {
        goto LABEL_106;
      }
      if ( v51 == 1 )
      {
        v11 = v53;
        BYTE1(v40) = -((v53 & 4) == 0);
        v12 = *(unsigned __int8 *)(v2 + 97);
        if ( *(_BYTE *)(v2 + 97) )
        {
          v28 = 8 - v12;
          v7 -= 8 - v12;
          if ( v7 < 0 )
          {
            v28 = v46;
            BYTE2(v40) = -(char)v7;
            LOBYTE(v7) = 0;
          }
          LOBYTE(v40) = v28;
        }
        v13 = v7 & 7;
        BYTE3(v40) = v13;
        if ( v13 )
        {
          *(_QWORD *)(v2 + 568) += -4LL * v13;
        }
        v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo1BPP;
        goto LABEL_22;
      }
      if ( v51 != 2 )
      {
        if ( v51 == 5 )
        {
          *(_WORD *)((char *)&v40 + 1) = v8 >> 8;
          BYTE3(v40) = HIBYTE(v8);
          LOBYTE(v40) = v8;
          v15 = DyesColorMappingTable;
          v11 = v53;
          if ( !(_BYTE)v8 )
          {
            v14 = OutputAATo24BPP_RGB;
            goto LABEL_23;
          }
          v14 = OutputAATo24BPP_BGR;
          v20 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64, int, int))OutputAATo24BPP_ORDER;
LABEL_46:
          v21 = (_BYTE)v8 == 4;
          goto LABEL_47;
        }
        if ( v51 == 6 )
        {
          *(_WORD *)((char *)&v40 + 1) = v8 >> 8;
          BYTE3(v40) = HIBYTE(v8);
          LOBYTE(v40) = v8;
          v15 = DyesColorMappingTable;
          v11 = v53;
          if ( !(_BYTE)v8 )
          {
            v14 = OutputAATo32BPP_RGB;
            goto LABEL_23;
          }
          v14 = OutputAATo32BPP_BGR;
          v20 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64, int, int))OutputAATo32BPP_ORDER;
          goto LABEL_46;
        }
        if ( v51 != 245 && v51 != 246 )
        {
          if ( v51 == 247 )
          {
            v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_K_B332_XLATE;
            v26 = OutputAATo8BPP_K_B332;
LABEL_64:
            v27 = v43 == 0;
LABEL_66:
            if ( v27 )
            {
              v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))v26;
            }
            goto LABEL_42;
          }
          goto LABEL_79;
        }
LABEL_106:
        v40 = *(&p8BPPXlate + *(unsigned __int8 *)(*(_QWORD *)v44 + 16LL));
        v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_XLATE;
        if ( (unsigned __int8)(v51 + 8) > 1u )
        {
          v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo8BPP_K_XLATE;
        }
        goto LABEL_42;
      }
    }
    BYTE1(v40) = (v53 & 4) == 0 ? 0x77 : 0;
    v29 = *(_BYTE *)(v2 + 97);
    v30 = (char)v40;
    if ( v29 )
    {
      v30 = 1;
    }
    LOBYTE(v40) = v30;
    v31 = v7 - 1;
    if ( !v29 )
    {
      v31 = v7;
    }
    if ( (v31 & 1) != 0 )
    {
      BYTE3(v40) = 1;
      *(_QWORD *)(v2 + 568) -= 4LL;
    }
    v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAATo4BPP;
    if ( v51 != 2 )
    {
      v14 = (__int64 (__fastcall *)(int, int, int, int, __int64))OutputAAToVGA16;
    }
    goto LABEL_42;
  }
  v16 = 0;
  v17 = (PVOID *)(v2 + 304);
  v15 = DyesColorMappingTable;
LABEL_28:
  if ( !v16 )
  {
    EngReleaseSemaphore(*(HSEMAPHORE *)(v42 + 8));
  }
  EngFreeMem(*v17);
  EngFreeMem(*(PVOID *)(v3 + 312));
  *v17 = 0LL;
  *(_QWORD *)(v3 + 312) = 0LL;
  return v15;
}

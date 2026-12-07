/*
 * XREFs of ?GetBlackScreenDiagPacket@DISPLAYSTATECHECKER@@AEAAJPEAU_DXGK_DIAG_BLACK_SCREEN_PACKET2@@I@Z
 * Callers:
 *     ?CreateBlackScreenLiveDump@DISPLAYSTATECHECKER@@AEAAJK_K000PEAW4DxgkrnlLiveDumpFailureReason@@@Z
 *     ?LogDisplayBlackScreenDiagPacket@DISPLAYSTATECHECKER@@AEAAXXZ
 *     ?SendDisplayDiagnosticsToBroker@DISPLAYSTATECHECKER@@AEAAXXZ
 * Callees:
 *     ?GetBlackScreenDiagDataSize@DISPLAYSTATECHECKER@@QEAAIXZ
 *     ?GetDisplayAdapterDiagData@DISPLAYSTATECHECKER@@AEAAPEAVDISPLAYDIAGNOSTICADAPTERDATA@@I@Z
 *     ?RtlStringCchCopyA@@YAJPEAD_KPEBD@Z
 */

__int64 __fastcall DISPLAYSTATECHECKER::GetBlackScreenDiagPacket(
        DISPLAYSTATECHECKER *this,
        struct _DXGK_DIAG_BLACK_SCREEN_PACKET2 *a2,
        unsigned int a3)
{
  unsigned int v6; // r12d
  unsigned int v7; // ebp
  int v8; // eax
  struct DISPLAYDIAGNOSTICADAPTERDATA *DisplayAdapterDiagData; // r11
  __int64 v10; // r15
  char *v11; // rbx
  int v12; // eax
  unsigned int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r13
  __int64 v21; // rsi
  __int64 v22; // r10
  __int64 v23; // r10
  unsigned int i; // r8d
  _DWORD *v25; // r10
  __int64 v26; // rsi
  __int64 v27; // r15
  __int64 v28; // r13
  __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // ecx
  unsigned int v32; // ecx
  int v33; // eax
  int v34; // ecx
  __int64 v35; // [rsp+20h] [rbp-58h]
  __int64 v36; // [rsp+98h] [rbp+20h]

  if ( a3 < (unsigned int)DISPLAYSTATECHECKER::GetBlackScreenDiagDataSize(this) )
  {
    return 3221225507LL;
  }
  v6 = *((_DWORD *)this + 3522);
  *((_DWORD *)a2 + 1) = DISPLAYSTATECHECKER::GetBlackScreenDiagDataSize(this);
  *(_DWORD *)a2 = 44;
  *((_DWORD *)a2 + 10) = 0;
  *((_QWORD *)a2 + 4) = 0LL;
  v7 = 0;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_OWORD *)a2 + 1) = 0LL;
  v8 = (*(_DWORD *)this >> 8) & 1;
  *((_DWORD *)a2 + 13) = v6;
  *((_DWORD *)a2 + 12) = v8;
  for ( *(_OWORD *)((char *)a2 + 56) = *(_OWORD *)((char *)this + 20); v7 < v6; ++v7 )
  {
    DisplayAdapterDiagData = DISPLAYSTATECHECKER::GetDisplayAdapterDiagData(this, v7);
    v10 = 0LL;
    v11 = (char *)a2 + 1752 * v7;
    *((_QWORD *)v11 + 9) = *((_QWORD *)DisplayAdapterDiagData + 1);
    *((_DWORD *)v11 + 20) = *((_DWORD *)DisplayAdapterDiagData + 240);
    *((_DWORD *)v11 + 21) = *((_DWORD *)DisplayAdapterDiagData + 489);
    *((_DWORD *)v11 + 22) = *((_DWORD *)DisplayAdapterDiagData + 4);
    v12 = *((_DWORD *)v11 + 23) ^ (*((_DWORD *)v11 + 23) ^ *((unsigned __int8 *)DisplayAdapterDiagData + 20)) & 1;
    *((_DWORD *)v11 + 23) = v12 & 0xFFFFFFF9;
    v13 = v12 & 0xFFFFFFF1 | (8 * (*((_BYTE *)DisplayAdapterDiagData + 3488) & 1));
    *((_DWORD *)v11 + 23) = v13;
    v14 = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(16 * *((_BYTE *)DisplayAdapterDiagData + 3248))) & 0x10;
    *((_DWORD *)v11 + 23) = v14;
    v15 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(32 * *((_BYTE *)DisplayAdapterDiagData + 3504))) & 0x20;
    *((_DWORD *)v11 + 23) = v15;
    v16 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(*((_BYTE *)DisplayAdapterDiagData + 3505) << 6)) & 0x40;
    *((_DWORD *)v11 + 23) = v16;
    for ( *((_DWORD *)v11 + 23) = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(*((_BYTE *)DisplayAdapterDiagData
                                                                                  + 3506) << 7)) & 0x80;
          (unsigned int)v10 < *((_DWORD *)DisplayAdapterDiagData + 240);
          *(_OWORD *)&v11[v23 + 272] = *(_OWORD *)(v21 + 144) )
    {
      if ( (unsigned int)v10 >= 4 )
      {
        v17 = 8LL;
        v21 = 64LL;
        v18 = 12LL;
        v19 = 28LL;
        v20 = 32LL;
      }
      else
      {
        v17 = (__int64)DisplayAdapterDiagData + 224 * (unsigned int)v10 + 72;
        v18 = (__int64)DisplayAdapterDiagData + 224 * (unsigned int)v10 + 76;
        v19 = (__int64)DisplayAdapterDiagData + 224 * (unsigned int)v10 + 92;
        v20 = (__int64)DisplayAdapterDiagData + 224 * (unsigned int)v10 + 96;
        v21 = (__int64)DisplayAdapterDiagData + 224 * (unsigned int)v10 + 128;
      }
      v22 = 192 * v10;
      *(_DWORD *)&v11[v22 + 96] = *(_DWORD *)v17;
      *(_DWORD *)&v11[v22 + 100] = *(_DWORD *)v18;
      *(_DWORD *)&v11[v22 + 104] = *(_DWORD *)v19;
      RtlStringCchCopyA(&v11[192 * v10 + 108], 0xFuLL, (char *)v20);
      *(_OWORD *)&v11[v23 + 128] = *(_OWORD *)v21;
      *(_OWORD *)&v11[v23 + 144] = *(_OWORD *)(v21 + 16);
      *(_OWORD *)&v11[v23 + 160] = *(_OWORD *)(v21 + 32);
      *(_OWORD *)&v11[v23 + 176] = *(_OWORD *)(v21 + 48);
      *(_OWORD *)&v11[v23 + 192] = *(_OWORD *)(v21 + 64);
      *(_OWORD *)&v11[v23 + 208] = *(_OWORD *)(v21 + 80);
      *(_OWORD *)&v11[v23 + 224] = *(_OWORD *)(v21 + 96);
      *(_OWORD *)&v11[v23 + 240] = *(_OWORD *)(v21 + 112);
      *(_OWORD *)&v11[v23 + 256] = *(_OWORD *)(v21 + 128);
      v10 = (unsigned int)(v10 + 1);
    }
    for ( i = 0; i < *((_DWORD *)DisplayAdapterDiagData + 489); *(_QWORD *)&v11[v30 + 1096] = *(_QWORD *)(v29 + 224) )
    {
      if ( i >= 4 )
      {
        v25 = 0LL;
        v36 = 6LL;
        v35 = 7LL;
        v26 = 4LL;
        v27 = 8LL;
        v28 = 5LL;
        v29 = 16LL;
      }
      else
      {
        v36 = (__int64)DisplayAdapterDiagData + 248 * i + 970;
        v25 = (_DWORD *)((char *)DisplayAdapterDiagData + 248 * i + 964);
        v35 = (__int64)DisplayAdapterDiagData + 248 * i + 971;
        v26 = (__int64)DisplayAdapterDiagData + 248 * i + 968;
        v27 = (__int64)DisplayAdapterDiagData + 248 * i + 972;
        v28 = (__int64)DisplayAdapterDiagData + 248 * i + 969;
        v29 = (__int64)DisplayAdapterDiagData + 248 * i + 980;
      }
      v30 = 240LL * i;
      *(_DWORD *)&v11[v30 + 864] = *v25;
      v31 = *(_DWORD *)&v11[v30 + 868] ^ (*(_DWORD *)&v11[v30 + 868] ^ *(unsigned __int8 *)v26) & 1;
      *(_DWORD *)&v11[v30 + 868] = v31;
      ++i;
      v32 = (*(_DWORD *)v27 > 1u ? 4 : 0) | v31 & 0xFFFFFFFB;
      *(_DWORD *)&v11[v30 + 868] = v32;
      v33 = v32 ^ ((unsigned __int8)v32 ^ (unsigned __int8)(2 * *(_BYTE *)v28)) & 2;
      *(_DWORD *)&v11[v30 + 868] = v33;
      v34 = v33 ^ ((unsigned __int8)v33 ^ (unsigned __int8)(8 * *(_BYTE *)v36)) & 8;
      *(_DWORD *)&v11[v30 + 868] = v34;
      *(_DWORD *)&v11[v30 + 868] = v34 ^ ((unsigned __int8)v34 ^ (unsigned __int8)(16 * *(_BYTE *)v35)) & 0x10;
      *(_OWORD *)&v11[v30 + 872] = *(_OWORD *)v29;
      *(_OWORD *)&v11[v30 + 888] = *(_OWORD *)(v29 + 16);
      *(_OWORD *)&v11[v30 + 904] = *(_OWORD *)(v29 + 32);
      *(_OWORD *)&v11[v30 + 920] = *(_OWORD *)(v29 + 48);
      *(_OWORD *)&v11[v30 + 936] = *(_OWORD *)(v29 + 64);
      *(_OWORD *)&v11[v30 + 952] = *(_OWORD *)(v29 + 80);
      *(_OWORD *)&v11[v30 + 968] = *(_OWORD *)(v29 + 96);
      *(_OWORD *)&v11[v30 + 984] = *(_OWORD *)(v29 + 112);
      *(_OWORD *)&v11[v30 + 1000] = *(_OWORD *)(v29 + 128);
      *(_OWORD *)&v11[v30 + 1016] = *(_OWORD *)(v29 + 144);
      *(_OWORD *)&v11[v30 + 1032] = *(_OWORD *)(v29 + 160);
      *(_OWORD *)&v11[v30 + 1048] = *(_OWORD *)(v29 + 176);
      *(_OWORD *)&v11[v30 + 1064] = *(_OWORD *)(v29 + 192);
      *(_OWORD *)&v11[v30 + 1080] = *(_OWORD *)(v29 + 208);
    }
  }
  return 0LL;
}

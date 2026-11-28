/*
 * XREFs of IppFillUnicastAddressStructs @ 0x14008AE00
 * Callers:
 *     IppEnumerateInterfaceAddresses @ 0x14008A9E0 (IppEnumerateInterfaceAddresses.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppFillUnicastAddressStructs(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v5; // r14
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // r8
  _BYTE *v9; // r11
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned __int64 v13; // rcx
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  int *v18; // rsi
  _QWORD *v19; // rax
  int v20; // ebx
  _DWORD *v21; // r12
  _WORD *v22; // r15
  __int64 v23; // r13
  int v24; // eax
  int v25; // ecx
  _QWORD *v26; // rcx
  bool v27; // cl
  unsigned int v28; // r10d
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // eax

  v3 = a3[7];
  v5 = a3[9];
  v6 = a2;
  v7 = a3[5];
  if ( !v7 )
    goto LABEL_7;
  v8 = v7 + 28 * v6;
  v9 = *(_BYTE **)(a1 + 8);
  v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1);
  v12 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
  *(_OWORD *)v8 = 0LL;
  v13 = v11 >> 8;
  *(_OWORD *)(v8 + 12) = 0LL;
  v14 = *(_DWORD *)(a1 + 176);
  if ( v14 == -1 )
    goto LABEL_3;
  v28 = v13 - *(_DWORD *)(a1 + 180);
  if ( v28 >= v14 )
  {
    v15 = 0;
  }
  else
  {
    v29 = v14 - v28;
    if ( v29 == -1 )
    {
LABEL_3:
      v15 = -1;
      goto LABEL_4;
    }
    v15 = v29 >> 1;
  }
LABEL_4:
  *(_DWORD *)v8 = v15;
  v16 = *(_DWORD *)(a1 + 172);
  if ( v16 == -1 )
  {
LABEL_5:
    v17 = -1;
    goto LABEL_6;
  }
  v30 = v13 - *(_DWORD *)(a1 + 180);
  if ( v30 >= v16 )
  {
    v17 = 0;
  }
  else
  {
    v31 = v16 - v30;
    if ( v31 == -1 )
      goto LABEL_5;
    v17 = v31 >> 1;
  }
LABEL_6:
  *(_DWORD *)(v8 + 4) = v17;
  *(_DWORD *)(v8 + 8) = (int)(*(_DWORD *)(a1 + 60) << 24) >> 28;
  *(_DWORD *)(v8 + 12) = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
  *(_BYTE *)(v8 + 16) = *(_BYTE *)(a1 + 188);
  *(_BYTE *)(v8 + 17) = *(_BYTE *)(a1 + 56) & 1;
  *(_DWORD *)(v8 + 20) = *(_DWORD *)(a1 + 200);
  *(_BYTE *)(v8 + 24) = *(_BYTE *)(a1 + 56) >> 7;
  *(_BYTE *)(v8 + 25) = *(_BYTE *)(a1 + 138);
  if ( *(_BYTE *)(a1 + 60) == 21
    && (TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194)
    && (v9[393] & 8) == 0
    && !*(_DWORD *)(v12 + 19816) )
  {
    *(_DWORD *)(v8 + 8) = 4;
  }
LABEL_7:
  if ( v3 )
  {
    *(_QWORD *)(v3 + 8 * v6) = 0LL;
    v18 = (int *)(v3 + 8 * v6);
    v19 = *(_QWORD **)(a1 + 16);
    v20 = 0;
    v21 = *(_DWORD **)(a1 + 8);
    v22 = (_WORD *)*v19;
    v23 = *(_QWORD *)(*(_QWORD *)v21 + 40LL);
    v24 = (*(__int64 (__fastcall **)(_QWORD))(v23 + 168))(*v19);
    if ( v24 != 14 )
    {
      if ( *(_WORD *)(v23 + 28) == 23 )
        v27 = !*v22 && !v22[1] && !v22[2] && !v22[3] && !v22[4] && !v22[5] && !v22[6] && v22[7] == 256;
      else
        v27 = *(_BYTE *)v22 == 127;
      if ( !v27 )
      {
        if ( v24 <= 1 )
        {
          v20 = v21[2] & 0xFFFFFFF;
        }
        else if ( v24 >= 14 )
        {
          v20 = **(_DWORD **)v21 & 0xFFFFFFF;
        }
        else
        {
          v20 = v21[v24 + 192] & 0xFFFFFFF;
        }
      }
    }
    *v18 = v20;
    v25 = *(_DWORD *)(a1 + 104);
    if ( v25 == 4 && !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL) )
      v25 = 3;
    v18[1] = v25;
  }
  if ( v5 )
  {
    v26 = (_QWORD *)(v5 + 8 * v6);
    *v26 = 0LL;
    *v26 = *(_QWORD *)(a1 + 64);
  }
}

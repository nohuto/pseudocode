/*
 * XREFs of IppFillUnicastAddressStructs
 * Callers:
 *     IppEnumerateInterfaceAddresses
 * Callees:
 *     _guard_dispatch_icall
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
  __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // eax
  int v16; // eax
  int *v17; // rsi
  _QWORD *v18; // rax
  int v19; // ebx
  _DWORD *v20; // r12
  _WORD *v21; // r15
  __int64 v22; // r13
  int v23; // eax
  int v24; // ecx
  _QWORD *v25; // rcx
  bool v26; // cl
  unsigned int v27; // r10d
  unsigned int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // eax

  v3 = a3[7];
  v5 = a3[9];
  v6 = a2;
  v7 = a3[5];
  if ( !v7 )
  {
    goto LABEL_7;
  }
  v8 = v7 + 28 * v6;
  v9 = *(_BYTE **)(a1 + 8);
  v10 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
  *(_OWORD *)v8 = 0LL;
  v12 = (v10 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v10) >> 1)) >> 8;
  *(_OWORD *)(v8 + 12) = 0LL;
  v13 = *(_DWORD *)(a1 + 176);
  if ( v13 == -1 )
  {
    goto LABEL_3;
  }
  v27 = v12 - *(_DWORD *)(a1 + 180);
  if ( v27 >= v13 )
  {
    v14 = 0;
  }
  else
  {
    v28 = v13 - v27;
    if ( v28 == -1 )
    {
LABEL_3:
      v14 = -1;
      goto LABEL_4;
    }
    v14 = v28 >> 1;
  }
LABEL_4:
  *(_DWORD *)v8 = v14;
  v15 = *(_DWORD *)(a1 + 172);
  if ( v15 == -1 )
  {
LABEL_5:
    v16 = -1;
    goto LABEL_6;
  }
  v29 = v12 - *(_DWORD *)(a1 + 180);
  if ( v29 >= v15 )
  {
    v16 = 0;
  }
  else
  {
    v30 = v15 - v29;
    if ( v30 == -1 )
    {
      goto LABEL_5;
    }
    v16 = v30 >> 1;
  }
LABEL_6:
  *(_DWORD *)(v8 + 4) = v16;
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
    && !*(_DWORD *)(v11 + 19816) )
  {
    *(_DWORD *)(v8 + 8) = 4;
  }
LABEL_7:
  if ( v3 )
  {
    *(_QWORD *)(v3 + 8 * v6) = 0LL;
    v17 = (int *)(v3 + 8 * v6);
    v18 = *(_QWORD **)(a1 + 16);
    v19 = 0;
    v20 = *(_DWORD **)(a1 + 8);
    v21 = (_WORD *)*v18;
    v22 = *(_QWORD *)(*(_QWORD *)v20 + 40LL);
    v23 = (*(__int64 (__fastcall **)(_QWORD))(v22 + 168))(*v18);
    if ( v23 != 14 )
    {
      if ( *(_WORD *)(v22 + 28) == 23 )
      {
        v26 = !*v21 && !v21[1] && !v21[2] && !v21[3] && !v21[4] && !v21[5] && !v21[6] && v21[7] == 256;
      }
      else
      {
        v26 = *(_BYTE *)v21 == 127;
      }
      if ( !v26 )
      {
        if ( v23 <= 1 )
        {
          v19 = v20[2] & 0xFFFFFFF;
        }
        else if ( v23 >= 14 )
        {
          v19 = **(_DWORD **)v20 & 0xFFFFFFF;
        }
        else
        {
          v19 = v20[v23 + 192] & 0xFFFFFFF;
        }
      }
    }
    *v17 = v19;
    v24 = *(_DWORD *)(a1 + 104);
    if ( v24 == 4 && !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL) )
    {
      v24 = 3;
    }
    v17[1] = v24;
  }
  if ( v5 )
  {
    v25 = (_QWORD *)(v5 + 8 * v6);
    *v25 = 0LL;
    *v25 = *(_QWORD *)(a1 + 64);
  }
}

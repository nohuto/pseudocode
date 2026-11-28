/*
 * XREFs of IppUpdateOffloadCapabilities @ 0x1400CFC74
 * Callers:
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1400CF918 (IppSetOffloadEncapsulationAtPassive.c)
 *     IpFlcUpdateInterface @ 0x1400CFA20 (IpFlcUpdateInterface.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 */

char __fastcall IppUpdateOffloadCapabilities(__int64 a1, __int64 a2, char a3)
{
  char v3; // r11
  int *v6; // r9
  char v7; // r11
  char v8; // r11
  char v9; // r11
  char v10; // r11
  char v11; // r11
  char v12; // r11
  char v13; // r11
  char v14; // cl
  int v15; // edx
  char v16; // cl
  char v17; // cl
  char v18; // cl
  char v19; // cl
  int v20; // eax
  char v21; // r11
  char v22; // r11
  int v23; // r14d
  char v24; // cl
  char v25; // cl
  char v26; // cl

  v3 = *(_BYTE *)(a1 + 128);
  v6 = *(int **)(*(_QWORD *)a1 + 40LL);
  *(_BYTE *)(a1 + 395) &= ~4u;
  *(_BYTE *)(a1 + 128) = v3 & 0xDF;
  v7 = v3 & 0xDB;
  if ( v6 == &Ipv4Global )
  {
    v8 = ((*(_DWORD *)(a2 + 8) & 0xC0) != 64 ? 0 : 4) | v7;
    *(_BYTE *)(a1 + 128) = v8;
    v9 = ((*(_DWORD *)(a2 + 8) & 0x30) != 16 ? 0 : 8) | v8 & 0xF7;
    *(_BYTE *)(a1 + 128) = v9;
    v10 = ((*(_DWORD *)(a2 + 8) & 0xC) != 4 ? 0 : 0x10) | v9 & 0xEF;
    *(_BYTE *)(a1 + 128) = v10;
    v11 = ((*(_DWORD *)(a2 + 8) & 0x300) == 256) | v10 & 0xFE;
    *(_BYTE *)(a1 + 128) = v11;
    v12 = ((*(_DWORD *)(a2 + 8) & 3) != 1 ? 0 : 2) | v11 & 0xFD;
    *(_BYTE *)(a1 + 128) = v12;
    v13 = (*(_DWORD *)(a2 + 40) != 0 ? 0x40 : 0) | v12 & 0xBF;
    v14 = *(_BYTE *)(a1 + 129);
    *(_BYTE *)(a1 + 128) = v13;
    v15 = *(_DWORD *)(a2 + 84);
    *(_BYTE *)(a1 + 128) = v13 & 0x7F | (v15 != 0 ? 0x80 : 0);
    v16 = ((*(_DWORD *)(a2 + 16) & 0xC0) != 64 ? 0 : 4) | v14 & 0xFB;
    *(_BYTE *)(a1 + 129) = v16;
    v17 = ((*(_DWORD *)(a2 + 16) & 0x30) != 16 ? 0 : 8) | v16 & 0xF7;
    *(_BYTE *)(a1 + 129) = v17;
    v18 = ((*(_DWORD *)(a2 + 16) & 0xC) != 4 ? 0 : 0x10) | v17 & 0xEF;
    *(_BYTE *)(a1 + 129) = v18;
    v19 = ((*(_DWORD *)(a2 + 16) & 0x300) == 256) | v18 & 0xFE;
    *(_BYTE *)(a1 + 129) = v19;
    *(_BYTE *)(a1 + 129) = ((*(_DWORD *)(a2 + 16) & 3) != 1 ? 0 : 2) | v19 & 0xFD;
    *(_OWORD *)(a1 + 824) = *(_OWORD *)(a2 + 36);
    *(_QWORD *)(a1 + 840) = *(_QWORD *)(a2 + 80);
    *(_DWORD *)(a1 + 848) = *(_DWORD *)(a2 + 88);
    *(_QWORD *)(a1 + 868) = *(_QWORD *)(a2 + 188);
    v20 = *(_DWORD *)(a2 + 196);
    *(_DWORD *)(a1 + 876) = v20;
    if ( (v13 & 1) == 0 )
      goto LABEL_3;
    if ( (v13 & 8) != 0 )
    {
      LOBYTE(v20) = v13 & 0x7F | (v15 != 0 ? -96 : 32);
      *(_BYTE *)(a1 + 128) = v20;
    }
  }
  else
  {
    v21 = ((*(_DWORD *)(a2 + 24) & 0xC0) != 64 ? 0 : 4) | v7;
    *(_BYTE *)(a1 + 128) = v21;
    v22 = ((*(_DWORD *)(a2 + 24) & 0x30) != 16 ? 0 : 8) | v21 & 0xF7;
    *(_BYTE *)(a1 + 128) = v22;
    v13 = ((*(_DWORD *)(a2 + 24) & 0xC) != 4 ? 0 : 0x10) | v22 & 0xEF;
    *(_BYTE *)(a1 + 128) = v13 & 0xFC;
    v23 = *(_DWORD *)(a2 + 96);
    v24 = *(_BYTE *)(a1 + 129) & 0xFB;
    *(_BYTE *)(a1 + 128) = (v23 != 0 ? 0x80 : 0) | v13 & 0x7C;
    v25 = ((*(_DWORD *)(a2 + 32) & 0xC0) != 64 ? 0 : 4) | v24;
    *(_BYTE *)(a1 + 129) = v25;
    v26 = ((*(_DWORD *)(a2 + 32) & 0x30) != 16 ? 0 : 8) | v25 & 0xF7;
    *(_BYTE *)(a1 + 129) = v26;
    LOBYTE(v20) = (*(_DWORD *)(a2 + 32) & 0xC) != 4 ? 0 : 0x10;
    *(_BYTE *)(a1 + 129) = v20 | v26 & 0xEC;
    *(_OWORD *)(a1 + 852) = *(_OWORD *)(a2 + 92);
    *(_OWORD *)(a1 + 880) = *(_OWORD *)(a2 + 200);
    if ( (v13 & 8) != 0 )
    {
      LOBYTE(v20) = v23 != 0 ? -96 : 32;
      *(_BYTE *)(a1 + 128) = v20 | v13 & 0x7C;
    }
  }
  if ( (v13 & 4) != 0 )
    *(_BYTE *)(a1 + 395) |= 4u;
LABEL_3:
  if ( a3 )
    LOBYTE(v20) = (unsigned __int8)IppNotifyInterfaceChange(a1, 0, 0, 0LL, 12);
  return v20;
}

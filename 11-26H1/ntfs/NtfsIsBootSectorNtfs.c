/*
 * XREFs of NtfsIsBootSectorNtfs @ 0x140299FF0
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x14002F940 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x140035AE4 (NtfsGetTrueSectorsPerCluster.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     Feature_1221577017__private_IsEnabledDeviceUsageNoInline @ 0x14004B6A0 (Feature_1221577017__private_IsEnabledDeviceUsageNoInline.c)
 */

char __fastcall NtfsIsBootSectorNtfs(__int64 a1, __int64 a2)
{
  unsigned int TrueSectorsPerCluster; // eax
  __int64 v5; // rcx
  int v6; // edi
  unsigned int v7; // edx
  unsigned int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rbp
  bool v11; // cc
  bool v12; // cc
  char v13; // al
  unsigned __int8 v14; // al
  char v15; // al
  unsigned __int8 v16; // al
  int v18; // [rsp+20h] [rbp-18h]

  TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(*(_BYTE *)(a1 + 13));
  v5 = *(unsigned int *)(a2 + 364);
  v6 = 1;
  v7 = TrueSectorsPerCluster;
  if ( (unsigned int)v5 < 0x100 )
    goto LABEL_52;
  v6 = 2;
  if ( *(_BYTE *)(a1 + 3) != 78 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 4) != 84 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 5) != 70 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 6) != 83 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 7) != 32 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 8) != 32 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 9) != 32 )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 10) != 32 )
    goto LABEL_52;
  v6 = 3;
  if ( *(_BYTE *)(a1 + 11) )
    goto LABEL_52;
  v6 = 4;
  v8 = *(unsigned __int8 *)(a1 + 12) << 8;
  if ( v8 != (_DWORD)v5 )
    goto LABEL_52;
  v6 = 5;
  if ( v8 > 0x1000 )
    goto LABEL_52;
  v6 = 6;
  if ( !v7 )
    goto LABEL_52;
  if ( ((v7 - 1) & v7) != 0 )
    goto LABEL_52;
  v6 = 7;
  if ( *(_BYTE *)(a1 + 14) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 15) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 16) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 17) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 18) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 19) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 20) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 22) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 23) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 32) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 33) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 34) )
    goto LABEL_52;
  if ( *(_BYTE *)(a1 + 35) )
    goto LABEL_52;
  v9 = *(_QWORD *)(a1 + 40);
  v6 = 8;
  if ( v9 <= 0 )
    goto LABEL_52;
  if ( v9 > *(_QWORD *)(a2 + 432) )
    goto LABEL_52;
  v6 = 9;
  v10 = v7;
  v5 = 0xFFFFFFFFLL;
  if ( *(_QWORD *)(a2 + 424) / (__int64)v7 > 0xFFFFFFFFLL )
    goto LABEL_52;
  v6 = 10;
  if ( (unsigned int)Feature_1221577017__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = *(_QWORD *)(a1 + 48);
    if ( v5 <= 0 )
      goto LABEL_52;
    v11 = v5 <= *(_QWORD *)(a2 + 424) / v10;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 48) <= *(_QWORD *)(a2 + 424) / v10;
  }
  if ( v11 )
  {
    v6 = 11;
    if ( (unsigned int)Feature_1221577017__private_IsEnabledDeviceUsageNoInline() )
    {
      v5 = *(_QWORD *)(a1 + 56);
      if ( v5 <= 0 )
        goto LABEL_52;
      v12 = v5 <= *(_QWORD *)(a2 + 424) / v10;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 56) <= *(_QWORD *)(a2 + 424) / v10;
    }
    if ( v12 )
    {
      if ( (v13 = *(_BYTE *)(a1 + 64), v6 = 12, v5 = 0x800000008000808BuLL, v13 >= -31) && v13 <= -9
        || (v14 = v13 - 1, v14 <= 0x3Fu) && _bittest64(&v5, (char)v14) )
      {
        if ( (v15 = *(_BYTE *)(a1 + 68), v6 = 13, v15 >= -31) && v15 <= -9
          || (v16 = v15 - 1, v16 <= 0x3Fu) && _bittest64(&v5, (char)v16) )
        {
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10000000) != 0 )
            McTemplateU0pp_EtwWriteTransfer(0x800000008000808BuLL, &mount_c822, a2, a1);
          return 1;
        }
      }
    }
  }
LABEL_52:
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10000000) != 0 )
  {
    v18 = v6;
    McTemplateU0ppd_EtwWriteTransfer(v5, &mount_c833, a2, a1, v18);
  }
  return 0;
}

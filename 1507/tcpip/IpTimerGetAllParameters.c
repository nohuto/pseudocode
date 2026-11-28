/*
 * XREFs of IpTimerGetAllParameters @ 0x1C0161500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpTimerGetAllParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // r9d
  __int64 v3; // r8
  __int128 v4; // xmm0

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    v2 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
  }
  else if ( *(_DWORD *)(a1 + 64) >= 0x12Cu )
  {
    v3 = *(_QWORD *)(a1 + 56);
    *(_OWORD *)v3 = unk_1C01BE4C8;
    *(_OWORD *)(v3 + 16) = *((_OWORD *)&unk_1C01BE4C8 + 1);
    *(_OWORD *)(v3 + 32) = *((_OWORD *)&unk_1C01BE4C8 + 2);
    *(_OWORD *)(v3 + 48) = *((_OWORD *)&unk_1C01BE4C8 + 3);
    *(_OWORD *)(v3 + 64) = *((_OWORD *)&unk_1C01BE4C8 + 4);
    *(_OWORD *)(v3 + 80) = *((_OWORD *)&unk_1C01BE4C8 + 5);
    *(_OWORD *)(v3 + 96) = *((_OWORD *)&unk_1C01BE4C8 + 6);
    *(_OWORD *)(v3 + 112) = *((_OWORD *)&unk_1C01BE4C8 + 7);
    *(_OWORD *)(v3 + 128) = *((_OWORD *)&unk_1C01BE4C8 + 8);
    *(_OWORD *)(v3 + 144) = unk_1C01B9188;
    *(_OWORD *)(v3 + 160) = *((_OWORD *)&unk_1C01B9188 + 1);
    *(_OWORD *)(v3 + 176) = *((_OWORD *)&unk_1C01B9188 + 2);
    *(_OWORD *)(v3 + 192) = *((_OWORD *)&unk_1C01B9188 + 3);
    *(_OWORD *)(v3 + 208) = *((_OWORD *)&unk_1C01B9188 + 4);
    *(_OWORD *)(v3 + 224) = *((_OWORD *)&unk_1C01B9188 + 5);
    *(_OWORD *)(v3 + 240) = *((_OWORD *)&unk_1C01B9188 + 6);
    *(_OWORD *)(v3 + 256) = *((_OWORD *)&unk_1C01B9188 + 7);
    v4 = *((_OWORD *)&unk_1C01B9188 + 8);
    *(_DWORD *)(v3 + 288) = IppTimerExpirations;
    *(_DWORD *)(v3 + 292) = IppTimerSpuriousExpirations;
    *(_DWORD *)(v3 + 296) = IppTimerForcedRescheduleEpisodes;
    *(_OWORD *)(v3 + 272) = v4;
  }
  return v2;
}

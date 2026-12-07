/*
 * XREFs of PnpRecordBlackboxPnpEventInformation
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     NtPowerInformation
 *     PiGetTargetDeviceNode
 */

void __fastcall PnpRecordBlackboxPnpEventInformation(__int64 a1, int a2, int *a3, char a4)
{
  int v6; // ebx
  const void **v7; // rdx
  __int64 v8; // r8
  char v9; // r9
  __int64 TargetDeviceNode; // r15
  int v11; // r13d
  const void **v12; // rsi
  int v13; // eax
  _DWORD *Pool2; // rax
  _DWORD *v15; // rdi
  int v16; // eax
  __int128 InputBuffer; // [rsp+30h] [rbp-58h] BYREF
  __int128 v18; // [rsp+40h] [rbp-48h]

  InputBuffer = 0LL;
  v18 = 0LL;
  v6 = 0;
  TargetDeviceNode = PiGetTargetDeviceNode(a1);
  v11 = *(unsigned __int16 *)(TargetDeviceNode + 40);
  if ( v8 )
  {
    v12 = (const void **)(v8 + 8);
    if ( !v9 && v8 != -8 )
    {
      v13 = *(unsigned __int16 *)v12;
      if ( (_WORD)v13 )
      {
        if ( *(const void ***)(v8 + 16) != v7 )
        {
          v6 = v13 + 2;
        }
      }
    }
  }
  else
  {
    v12 = v7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v6 + v11 + 50), 'KpnP');
  v15 = Pool2;
  if ( Pool2 )
  {
    InputBuffer = 0LL;
    v18 = 0LL;
    *(_OWORD *)Pool2 = *(_OWORD *)(a1 + 88);
    *((_QWORD *)Pool2 + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    Pool2[8] = *(_DWORD *)(a1 + 16);
    Pool2[6] = a2;
    *((_BYTE *)Pool2 + 28) = a4;
    memmove(Pool2 + 11, *(const void **)(TargetDeviceNode + 48), *(unsigned __int16 *)(TargetDeviceNode + 40));
    *((_WORD *)v15 + ((unsigned __int64)*(unsigned __int16 *)(TargetDeviceNode + 40) >> 1) + 22) = 0;
    if ( v6 )
    {
      v16 = *a3;
      v15[10] = v11 + 50;
      v15[9] = v16;
      memmove((char *)v15 + (unsigned int)(v11 + 50), v12[1], *(unsigned __int16 *)v12);
      *(_WORD *)((char *)v15 + 2 * ((unsigned __int64)*(unsigned __int16 *)v12 >> 1) + (unsigned int)(v11 + 50)) = 0;
    }
    DWORD2(v18) = 2;
    *(_QWORD *)&InputBuffer = v15;
    *((_QWORD *)&InputBuffer + 1) = (unsigned int)(v6 + v11 + 50);
    NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
    ExFreePoolWithTag(v15, 'KpnP');
  }
}

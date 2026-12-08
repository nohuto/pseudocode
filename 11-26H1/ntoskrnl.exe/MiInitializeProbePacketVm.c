/*
 * XREFs of MiInitializeProbePacketVm
 * Callers:
 *     MiProbeAndLockPrepare
 * Callees:
 *     MiGetMultiplexedVm
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 */

__int64 __fastcall MiInitializeProbePacketVm(__int64 a1)
{
  unsigned __int64 v1; // rsi
  int v3; // ebx
  unsigned int v4; // eax
  _KPROCESS *v5; // rcx
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( v1 >= 0xFFFF800000000000uLL )
  {
    v3 = (unsigned __int8)byte_140E37E30[((v1 >> 39) & 0x1FF) - 256];
  }
  else
  {
    v3 = 0;
    if ( v1 < 0x7FFFFFFF0000LL )
    {
      v4 = *(_DWORD *)(a1 + 104) & 0xFFFFFFE1 | 2;
      v5 = (_KPROCESS *)(*(_QWORD *)(a1 + 88) + 1024LL);
      goto LABEL_4;
    }
  }
  switch ( v3 )
  {
    case 5:
      v5 = (_KPROCESS *)&unk_140E37440;
      v4 = *(_DWORD *)(a1 + 104) & 0xFFFFFFE1 | 6;
      break;
    case 7:
      v5 = (_KPROCESS *)&unk_140E3D8C0;
      v4 = *(_DWORD *)(a1 + 104) & 0xFFFFFFE1 | 4;
      break;
    case 4:
    case 14:
      v5 = (_KPROCESS *)&unk_140E37800;
      v4 = *(_DWORD *)(a1 + 104) & 0xFFFFFFE1 | 8;
      break;
    case 17:
      v5 = (_KPROCESS *)&unk_140E37300;
      v4 = *(_DWORD *)(a1 + 104) & 0xFFFFFFE1 | 0xE;
      break;
    case 11:
      v5 = (_KPROCESS *)&unk_140E371C0;
      v4 = *(_DWORD *)(a1 + 104) & 0xFFFFFFE1 | 0xC;
      break;
    case 13:
      v5 = (_KPROCESS *)&unk_140E376C0;
      v4 = *(_DWORD *)(a1 + 104) & 0xFFFFFFE1 | 0x10;
      break;
    case 18:
    case 15:
      return 3221225477LL;
    default:
      v5 = (_KPROCESS *)&unk_140E37580;
      v4 = *(_DWORD *)(a1 + 104) & 0xFFFFFFE1 | 0xA;
      break;
  }
LABEL_4:
  *(_QWORD *)(a1 + 112) = v5;
  *(_DWORD *)(a1 + 104) = v4 & 0xFFFFFFFE;
  if ( KeGetCurrentIrql() == 2 )
  {
    *(_BYTE *)(a1 + 72) = 17;
    MiLockWorkingSetSharedAtDpc((__int64)v5);
  }
  else
  {
    *(_BYTE *)(a1 + 72) = MiLockWorkingSetShared(v5);
  }
  if ( v3 == 7 )
  {
    *(_QWORD *)(a1 + 112) = MiGetMultiplexedVm(v6, v1);
  }
  return 0LL;
}

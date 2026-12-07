/*
 * XREFs of MiAllocateAweInfo
 * Callers:
 *     MiCreatePagingFileControlArea
 *     MiCreateProcessDefaultAweInfo
 * Callees:
 *     ExAllocatePoolMm
 *     ExInitializeAutoExpandPushLock
 *     MiCreateAweInfoBitMap
 *     MiDeleteAweInfo
 *     MiWriteControlAreaFlags2
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiAllocateAweInfo(__int64 a1, int a2, char a3, _QWORD *a4)
{
  char v6; // bp
  int AweInfoBitMap; // edi
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rbx
  __int64 v11; // rax
  int v12; // eax

  *a4 = 0LL;
  v6 = a2;
  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    return (unsigned int)-1073741585;
  }
  else
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
    PoolMm = ExAllocatePoolMm(72LL, 128LL, 2000776525LL, CurrentProcessorColor | 0x80000000);
    if ( PoolMm )
    {
      if ( (a3 & 2) != 0 )
      {
        v11 = 512LL;
      }
      else if ( (a3 & 4) != 0 )
      {
        v11 = 0x40000LL;
      }
      else
      {
        v11 = (a3 & 1) != 0 ? 16LL : 1LL;
      }
      PoolMm[2] = v11;
      v12 = *((_DWORD *)PoolMm + 2);
      if ( (a3 & 0x20) != 0 )
      {
        v12 |= 4u;
        *((_DWORD *)PoolMm + 2) = v12;
      }
      *PoolMm = 399680LL;
      if ( (v6 & 1) != 0 )
      {
        v12 |= 1u;
        *((_DWORD *)PoolMm + 2) = v12;
      }
      if ( (v12 & 4) == 0 )
      {
        *((_DWORD *)PoolMm + 2) = v12 | 8;
      }
      if ( (a3 & 0x10) != 0 )
      {
        *((_DWORD *)PoolMm + 13) = 0;
      }
      else
      {
        *((_DWORD *)PoolMm + 13) = ((a3 & 8) != 0) + 1;
      }
      PoolMm[5] = a1;
      AweInfoBitMap = MiCreateAweInfoBitMap((__int64)PoolMm);
      if ( AweInfoBitMap < 0 )
      {
        MiDeleteAweInfo(PoolMm, (ULONG_PTR)KeGetCurrentThread()->ApcState.Process);
      }
      else
      {
        ExInitializeAutoExpandPushLock(PoolMm + 8, 1);
        *((_DWORD *)PoolMm + 2) |= 2u;
        if ( a1 )
        {
          *(_QWORD *)(a1 + 8) = PoolMm;
          MiWriteControlAreaFlags2(a1, 0x20000, 0x20000, 0);
        }
        *a4 = PoolMm;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)AweInfoBitMap;
}

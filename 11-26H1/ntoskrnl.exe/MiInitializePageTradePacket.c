/*
 * XREFs of MiInitializePageTradePacket
 * Callers:
 *     MiTradePageMarkedActive
 * Callees:
 *     memset_0
 *     MiGetLeafVa
 *     MiHyperSpaceSize
 *     MiLockStealSystemVm
 *     MiLockStealUserVm
 *     MiUnlockStealVm
 */

__int64 __fastcall MiInitializePageTradePacket(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r14
  __int64 v9; // r12
  unsigned __int8 v10; // r15
  __int64 *v11; // rdi
  int v12; // r13d
  int v13; // eax
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // rcx
  ULONG_PTR v16; // r10
  unsigned __int64 v17; // r11
  unsigned __int64 v18; // rax
  unsigned int v19; // r8d
  __int64 result; // rax
  int v21; // eax
  __int64 v22; // rdx
  char v23; // cl

  _InterlockedIncrement(&MiCont);
  *(_QWORD *)a1 = 0LL;
  memset_0((void *)(a1 + 12), 0, 0x74uLL);
  memset_0((void *)(a1 + 157), 0, 0x83uLL);
  v8 = *a2;
  v9 = 48 * *a2;
  v10 = *((_BYTE *)a2 + 8);
  v11 = (__int64 *)(a1 + 8);
  v12 = *(_DWORD *)(a3 + 24);
  *(_QWORD *)(a1 + 136) = *(_QWORD *)(a3 + 8);
  v13 = *(_DWORD *)(a3 + 28);
  *(_DWORD *)(a1 + 8) = v12;
  *(_DWORD *)(a1 + 152) = v13;
  *(_QWORD *)(a1 + 144) = a4;
  *(_BYTE *)(a1 + 156) = v10;
  *(_QWORD *)(a1 + 128) = -1LL;
  v14 = *(_QWORD *)(v9 - 0x220000000000LL + 8) | 0x8000000000000000uLL;
  *(_QWORD *)(a1 + 192) = v14;
  v15 = (__int64)(v14 << 25) >> 16;
  *(_QWORD *)(a1 + 176) = v15;
  *(_QWORD *)(a1 + 184) = MiGetLeafVa(v15);
  if ( v17 < 0xFFFFF68000000000uLL || v17 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    *(_DWORD *)(a1 + 16) |= 1u;
  }
  else
  {
    *(_DWORD *)(a1 + 16) |= 8u;
  }
  *(_QWORD *)(a1 + 240) = v8;
  *(_QWORD *)(a1 + 256) = v16;
  *(_QWORD *)(a1 + 248) = -1LL;
  v18 = *(_QWORD *)(a1 + 184);
  *(_QWORD *)(a1 + 216) = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v16 + 40) >> 43) & 0x3FFLL));
  if ( v18 < 0xFFFF800000000000uLL )
  {
    goto LABEL_4;
  }
  if ( v18 <= qword_140E2E210 && v18 >= qword_140E2E200 )
  {
    v21 = *(_DWORD *)(a1 + 16);
    if ( (v21 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 16) = v21 | 0xA;
      if ( *(_QWORD *)(a1 + 176) >= (unsigned __int64)qword_140E2E208
        && *(_QWORD *)(a1 + 176) < (unsigned __int64)(qword_140E2E208 + MiHyperSpaceSize()) )
      {
        *(_DWORD *)(a1 + 16) |= 0x80u;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 16) = v21 | 0xC;
    }
LABEL_4:
    *(_DWORD *)(a1 + 16) |= 0x800u;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x800) != 0 )
  {
    v19 = MiLockStealUserVm(*(_QWORD *)(a1 + 216), v16, v10, *(_QWORD *)(a1 + 192), v11);
    if ( !v19 )
    {
      *(_QWORD *)(a1 + 224) = KeGetCurrentThread()->ApcState.Process;
      *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 32);
      *(_DWORD *)(a1 + 208) = 0;
      return 0LL;
    }
  }
  else
  {
    v19 = MiLockStealSystemVm(v16, v10, *(_QWORD **)(a1 + 192), v11);
    if ( !v19 )
    {
      v22 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 200) = v22;
      *(_DWORD *)(a1 + 208) = 1;
      v23 = *(_DWORD *)(v22 + 184) & 0xF;
      if ( v23 == 7 )
      {
        if ( (v12 & 0x10000000) != 0 )
        {
          _InterlockedIncrement(&dword_140EF95FC);
          MiUnlockStealVm((__int64)v11);
          return 1LL;
        }
      }
      else if ( v23 == 2 || *(_DWORD *)(a1 + 56) != 1 )
      {
        return 0LL;
      }
      *(_DWORD *)(a1 + 208) = 2;
      return 0LL;
    }
  }
  _InterlockedIncrement(&dword_140EF9588);
  result = v19;
  _InterlockedExchange64(&qword_140EF9590, v9 / 48);
  return result;
}

/*
 * XREFs of IppFillInterfaceData @ 0x1C00673D0
 * Callers:
 *     IpGetAllInterfaceParameters @ 0x1C0066F20 (IpGetAllInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C00670B0 (IpEnumerateAllInterfaces.c)
 * Callees:
 *     <none>
 */

void __fastcall IppFillInterfaceData(_DWORD **a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v6; // rbp
  KIRQL v10; // r15
  int v11; // ebp
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  int v21; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v6 = (volatile signed __int32 *)(a1 + 47);
  v10 = KfRaiseIrql(2u);
  _InterlockedIncrement(v6 + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v6) )
  {
    _InterlockedDecrement(v6 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
    _InterlockedIncrement(v6 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a2 )
    *a2 = a1[2];
  v11 = 0;
  if ( a3 )
  {
    *(_BYTE *)a3 = ((_BYTE)a1[49] & 2) != 0;
    *(_BYTE *)(a3 + 1) = ((_BYTE)a1[49] & 0x10) != 0;
    *(_BYTE *)(a3 + 2) = (*((_BYTE *)a1 + 394) & 8) != 0;
    *(_BYTE *)(a3 + 3) = ((_BYTE)a1[49] & 0x20) != 0;
    *(_BYTE *)(a3 + 4) = ((_BYTE)a1[49] & 0x40) != 0;
    *(_BYTE *)(a3 + 5) = *((_BYTE *)a1 + 392) >> 7;
    *(_BYTE *)(a3 + 6) = (*((_BYTE *)a1 + 393) & 0x20) != 0;
    *(_BYTE *)(a3 + 7) = *((_BYTE *)a1 + 393) >> 7;
    *(_BYTE *)(a3 + 8) = (*((_BYTE *)a1 + 393) & 0x40) != 0;
    *(_BYTE *)(a3 + 9) = (*((_BYTE *)a1 + 393) & 0x10) != 0;
    *(_BYTE *)(a3 + 10) = *((_BYTE *)a1 + 393) & 1;
    *(_BYTE *)(a3 + 11) = (*((_BYTE *)a1 + 393) & 2) != 0;
    *(_BYTE *)(a3 + 12) = ((_BYTE)a1[49] & 8) != 0;
    v12 = *((_DWORD *)a1 + 12);
    if ( v12 == 3 )
    {
      *(_DWORD *)(a3 + 16) = 2;
    }
    else if ( v12 == 1 )
    {
      *(_DWORD *)(a3 + 16) = 0;
    }
    else
    {
      v13 = -1;
      if ( v12 == 2 )
        v13 = 1;
      *(_DWORD *)(a3 + 16) = v13;
    }
    *(_DWORD *)(a3 + 168) = *((_DWORD *)a1 + 226);
    *(_DWORD *)(a3 + 188) = *((_DWORD *)a1 + 227);
    *(_OWORD *)(a3 + 192) = *(_OWORD *)(a1 + 111);
    *(_DWORD *)(a3 + 20) = *((_DWORD *)a1 + 102);
    *(_DWORD *)(a3 + 24) = (2 * (*((_BYTE *)a1 + 394) & 1)) | (*((unsigned __int8 *)a1 + 394) >> 1) & 1;
    v14 = -1;
    *(_DWORD *)(a3 + 28) = *((_DWORD *)a1 + 100);
    *(_DWORD *)(a3 + 32) = *((_DWORD *)a1 + 108);
    *(_DWORD *)(a3 + 36) = 500 * *((_DWORD *)a1 + 110);
    v15 = *((_DWORD *)a1 + 111);
    if ( v15 == -1 )
      *(_DWORD *)(a3 + 40) = -1;
    else
      *(_DWORD *)(a3 + 40) = 500 * v15;
    *(_DWORD *)(a3 + 44) = *((_DWORD *)a1 + 121);
    *(_DWORD *)(a3 + 216) = 500 * *((_DWORD *)a1 + 123);
    *(_DWORD *)(a3 + 48) = *((_DWORD *)a1 + 132);
    *(_DWORD *)(a3 + 52) = 500 * *((_DWORD *)a1 + 133);
    *(_DWORD *)(a3 + 120) = *((_DWORD *)a1 + 92);
    *(_DWORD *)(a3 + 124) = *((unsigned __int8 *)a1 + 450);
    *(_DWORD *)(a3 + 128) = *((unsigned __int8 *)a1 + 449);
    *(_DWORD *)(a3 + 132) = *((unsigned __int8 *)a1 + 448);
    *(_BYTE *)(a3 + 152) = *((_BYTE *)a1 + 395) & 1;
    *(_BYTE *)(a3 + 165) = (*((_BYTE *)a1 + 395) & 0x10) != 0;
    *(_BYTE *)(a3 + 221) = (*((_BYTE *)a1 + 396) & 4) != 0;
    v16 = *((_DWORD *)a1 + 191);
    if ( v16 != -1 )
      v14 = v16 >> 1;
    *(_DWORD *)(a3 + 156) = v14;
    v17 = 0LL;
    *(_BYTE *)(a3 + 160) = (*((_BYTE *)a1 + 395) & 2) != 0;
    *(_OWORD *)(a3 + 136) = *(_OWORD *)((char *)a1 + 540);
    *(_BYTE *)(a3 + 161) = (*((_BYTE *)a1 + 395) & 8) != 0;
    *(_QWORD *)(a3 + 176) = a1[9];
    *(_BYTE *)(a3 + 162) = (*((_BYTE *)a1 + 412) & 8) != 0;
    *(_BYTE *)(a3 + 163) = (*((_BYTE *)a1 + 412) & 2) != 0;
    *(_DWORD *)(a3 + 184) = (*((unsigned __int8 *)a1 + 395) >> 5) & 3;
    *(_DWORD *)(a3 + 208) = *((_DWORD *)a1 + 101);
    *(_BYTE *)(a3 + 212) = *((_BYTE *)a1 + 395) >> 7;
    *(_DWORD *)(a3 + 224) = *((_DWORD *)a1 + 244);
    do
    {
      if ( v17 == 14 )
      {
        *(_DWORD *)(a3 + 112) = 0;
      }
      else
      {
        if ( v17 > 1 )
        {
          if ( v17 < 14 )
            v18 = *((_DWORD *)a1 + v17 + 190) & 0xFFFFFFF;
          else
            v18 = **a1;
        }
        else
        {
          v18 = *((_DWORD *)a1 + 2);
        }
        *(_DWORD *)(a3 + 4 * v17 + 56) = v18;
      }
      ++v17;
    }
    while ( v17 < 16 );
  }
  if ( a4 )
  {
    *(_DWORD *)a4 = *((_DWORD *)a1 + 2);
    *(_DWORD *)(a4 + 4) = **a1;
    if ( ExGetPreviousMode() == 1 )
      *(_QWORD *)(a4 + 24) = 0LL;
    else
      *(_QWORD *)(a4 + 24) = *((_QWORD *)a1[5] + 7);
    *(_BYTE *)(a4 + 8) = (a1[5][10] & 0x400) != 0;
    *(_DWORD *)(a4 + 12) = 500 * *((_DWORD *)a1 + 109);
    *(_DWORD *)(a4 + 16) = *((_DWORD *)a1 + 8);
    v19 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v20 = (v19 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v19) >> 1)) >> 8;
    v21 = *((_DWORD *)a1 + 188) - v20;
    if ( v21 )
      v11 = 500 * (v21 - v20);
    *(_DWORD *)(a4 + 20) = v11;
    *(_BYTE *)(a4 + 32) = *((_BYTE *)a1 + 120);
    *(_BYTE *)(a4 + 33) = *((_BYTE *)a1 + 121);
    *(_OWORD *)(a4 + 40) = *((_OWORD *)a1 + 57);
    *(_OWORD *)(a4 + 56) = *((_OWORD *)a1 + 58);
    *(_OWORD *)(a4 + 72) = *((_OWORD *)a1 + 59);
  }
  if ( a5 )
  {
    *(_BYTE *)a5 = (a1[5][10] & 0x10) != 0;
    *(_BYTE *)(a5 + 1) = (a1[5][10] & 0x20) != 0;
    *(_BYTE *)(a5 + 2) = (a1[5][10] & 2) != 0;
    *(_DWORD *)(a5 + 4) = a1[5][5];
    *(_DWORD *)(a5 + 8) = a1[5][6];
    *(_QWORD *)(a5 + 16) = *((_QWORD *)a1[5] + 8);
    *(_DWORD *)(a5 + 24) = *((_DWORD *)a1 + 243);
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 96);
  KeLowerIrql(v10);
}

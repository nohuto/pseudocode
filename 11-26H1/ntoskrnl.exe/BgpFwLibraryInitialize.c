/*
 * XREFs of BgpFwLibraryInitialize
 * Callers:
 *     BgLibraryInitialize
 * Callees:
 *     AnFwConfigureProgressResources
 *     AnFwProgressIndicatorTransition
 *     BgpBcInitializeCriticalMode
 *     BgpFoInitialize
 *     BgpFwAcquireLock
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpFwInitializeLock
 *     BgpFwInitializeReservePool
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryEnable
 *     BgpFwReleaseLock
 *     BgpFwReservePoolSwap
 *     BgpGxProcessQrCodeBitmap
 *     DbgPrintEx
 *     LogFwInitialize
 *     memmove
 *     memset_0
 *     MmGetPhysicalAddress
 *     ResFwConfigureDisplayStringResources
 *     wcscpy_s
 */

__int64 __fastcall BgpFwLibraryInitialize(__int64 a1, int a2)
{
  __int64 result; // rax
  int v5; // ebp
  unsigned int *v6; // r9
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 Memory; // rax
  int v12; // ebx
  int v13; // r12d
  int v14; // edx
  unsigned int v15; // edi
  int v16; // r8d
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // r14d
  unsigned int v20; // r13d
  __int64 v21; // rax
  __int64 v22; // r15
  __int64 v23; // rdx
  int v24; // ebp
  _OWORD *v25; // rcx
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  unsigned int *v28; // r8
  int v29; // eax
  __int64 v30; // rdi
  void *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rcx
  const wchar_t *v36; // r8
  void *v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // [rsp+20h] [rbp-58h]
  unsigned int v48; // [rsp+80h] [rbp+8h]
  unsigned int v50; // [rsp+90h] [rbp+18h]
  __int64 v51; // [rsp+98h] [rbp+20h]

  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 116) < 5u )
    {
      return 3221225561LL;
    }
    v5 = *(_DWORD *)(a1 + 120);
    if ( (dword_140EF4910 & 1) == 0 || (dword_140EF4910 & 4) != 0 || (v5 & 0x100000) != 0 )
    {
      if ( (v5 & 0x100000) != 0 )
      {
        BgpFwAcquireLock();
        if ( a2 == -1 )
        {
          qword_140EF48C0 = 0LL;
          dword_140EF4910 = dword_140EF4910 & 0xFFEFE7FD | 0x101800;
          BgInternal = 0LL;
          xmmword_140EF48B0 = 0LL;
          result = BgpFwLibraryEnable(a1 + 32);
          if ( (int)result < 0 )
          {
            return result;
          }
          dword_140EF4910 &= ~0x2000u;
          v6 = *(unsigned int **)(a1 + 16);
          if ( v6 )
          {
            BgpFwReservePoolSwap(0, *(_QWORD *)(a1 + 240), *(_DWORD *)(a1 + 248), v6);
            qword_140EF49D8 = ResFwConfigureDisplayStringResources(*(_QWORD *)(a1 + 256));
            qword_140EF49D0 = AnFwConfigureProgressResources(*(_QWORD *)(a1 + 264));
          }
          else
          {
            qword_140EF49D8 = 0LL;
            qword_140EF49D0 = 0LL;
          }
          LogFwInitialize();
        }
        else
        {
          dword_140EF4910 &= ~0x1000u;
          AnFwProgressIndicatorTransition();
        }
        BgpFwReleaseLock();
        goto LABEL_85;
      }
      if ( a2 == -1 )
      {
        BgpFwInitializeLock();
        dword_140EF4910 = v7 | 0xC04;
        qword_140EF49E8 = (__int64)&qword_140EF49E0;
        qword_140EF49E0 = (__int64)&qword_140EF49E0;
        v9 = *(_QWORD *)(v8 + 240);
        if ( !v9 || !*(_DWORD *)(a1 + 248) )
        {
          return 3221225626LL;
        }
        BgpFwInitializeReservePool(v9, 0x4000u, dword_140E64A10);
        v10 = BgpFwLibraryEnable(a1 + 32);
        if ( v10 < 0 )
        {
          goto LABEL_44;
        }
        xmmword_140EF4948 = *(_OWORD *)(a1 + 100);
        if ( !*(_QWORD *)(a1 + 88) )
        {
LABEL_23:
          if ( *(_DWORD *)(a1 + 116) >= 3u )
          {
            qword_140EF4A90 = *(_QWORD *)(a1 + 404);
            dword_140EF4A98 = *(_DWORD *)(a1 + 412);
          }
          dword_140EF4A78 = *(_DWORD *)(a1 + 400);
          v10 = BgpBcInitializeCriticalMode(a1, -1);
          if ( v10 < 0 )
          {
            goto LABEL_44;
          }
LABEL_85:
          dword_140EF4910 |= 1u;
          return 0;
        }
        Memory = BgpFwAllocateMemory(0x18uLL);
        if ( Memory )
        {
          *(_QWORD *)Memory = *(_QWORD *)(a1 + 88);
          *(_DWORD *)(Memory + 8) = *(_DWORD *)(a1 + 96);
          *(_QWORD *)(Memory + 16) = *(_QWORD *)(a1 + 88);
          *(_DWORD *)(Memory + 12) = 1;
          qword_140EF49B8 = Memory;
          v10 = BgpFoInitialize(Memory, 0);
          if ( v10 >= 0 )
          {
            goto LABEL_23;
          }
LABEL_44:
          BgpFwLibraryDestroy();
          return (unsigned int)v10;
        }
LABEL_43:
        v10 = -1073741801;
        goto LABEL_44;
      }
      BgpFwAcquireLock();
      v10 = BgpFwLibraryEnable(a1 + 32);
      if ( v10 < 0 )
      {
        BgpFwReleaseLock();
        goto LABEL_44;
      }
      *(PHYSICAL_ADDRESS *)&xmmword_140EF48F0 = MmGetPhysicalAddress(qword_140EF48C0);
      DWORD2(xmmword_140EF48F0) = DWORD2(BgInternal);
      HIDWORD(xmmword_140EF48F0) = DWORD1(BgInternal);
      LODWORD(xmmword_140EF4900) = HIDWORD(BgInternal);
      if ( (_DWORD)xmmword_140EF48B0 == 4 )
      {
        DWORD2(xmmword_140EF4900) = 3;
      }
      else if ( (_DWORD)xmmword_140EF48B0 == 5 )
      {
        DWORD2(xmmword_140EF4900) = 4;
      }
      else
      {
        DWORD2(xmmword_140EF4900) = 0;
      }
      v12 = 32;
      xmmword_140EF49F0 = *(_OWORD *)(a1 + 272);
      xmmword_140EF4A00 = *(_OWORD *)(a1 + 288);
      xmmword_140EF4A10 = *(_OWORD *)(a1 + 304);
      xmmword_140EF4A20 = *(_OWORD *)(a1 + 320);
      xmmword_140EF4A30 = *(_OWORD *)(a1 + 336);
      xmmword_140EF4A40 = *(_OWORD *)(a1 + 352);
      xmmword_140EF4A50 = *(_OWORD *)(a1 + 368);
      xmmword_140EF4A60 = *(_OWORD *)(a1 + 384);
      if ( *(_QWORD *)(a1 + 72) )
      {
        v13 = 464;
        v14 = *(_DWORD *)(a1 + 84);
        v15 = (*(_DWORD *)(a1 + 80) + 15) & 0xFFFFFFF0;
        v51 = 464LL;
        v16 = 32;
        v17 = v15 + 464;
        v18 = v15 + 496;
      }
      else
      {
        v17 = 432;
        v15 = 0;
        v16 = 0;
        v51 = 432LL;
        v14 = 0;
        v13 = 432;
        v18 = 464;
      }
      if ( *(_QWORD *)(a1 + 128) )
      {
        v47 = 32LL;
        v19 = (*(_DWORD *)(a1 + 136) + 15) & 0xFFFFFFF0;
        v17 = v19 + v18;
      }
      else
      {
        v19 = 0;
        v47 = 0LL;
        v12 = 0;
      }
      v50 = v14 + v17 - v15 - v12 - v19 - v16 + 16064;
      v20 = ((v50 >> 3) + 15) & 0xFFFFFFF0;
      v48 = v14 + v17 + v20 + 16496;
      v21 = BgpFwAllocateMemory(v48);
      qword_140EF4940 = v21;
      v22 = v21;
      if ( !v21 )
      {
        BgpFwReleaseLock();
        goto LABEL_43;
      }
      v23 = 3LL;
      v24 = v5 & 0x16FF0000;
      v25 = (_OWORD *)v21;
      v26 = (_OWORD *)a1;
      do
      {
        *v25 = *v26;
        v25[1] = v26[1];
        v25[2] = v26[2];
        v25[3] = v26[3];
        v25[4] = v26[4];
        v25[5] = v26[5];
        v25[6] = v26[6];
        v27 = v26[7];
        v26 += 8;
        v25[7] = v27;
        v25 += 8;
        --v23;
      }
      while ( v23 );
      *v25 = *v26;
      v28 = (unsigned int *)(v22 + v13 + v19 + v15 + v12);
      v25[1] = v26[1];
      *((_QWORD *)v25 + 4) = *((_QWORD *)v26 + 4);
      *(_DWORD *)v22 = v48;
      *(_DWORD *)(v22 + 120) |= 0x100000u;
      *(_QWORD *)(v22 + 240) = 0LL;
      *(_DWORD *)(v22 + 248) = 0;
      *(_QWORD *)(v22 + 264) = 0LL;
      *(_QWORD *)(v22 + 256) = 0LL;
      BgpFwInitializeReservePool((__int64)v28 + v20, v50, v28);
      qword_140EF49C0 = 0LL;
      if ( !v15 )
      {
        goto LABEL_51;
      }
      memmove((void *)(v22 + v51), *(const void **)(a1 + 72), *(unsigned int *)(a1 + 80));
      *(_QWORD *)(v22 + 432) = v22 + v51;
      *(_DWORD *)(v22 + 444) = 1;
      *(_DWORD *)(v22 + 440) = *(_DWORD *)(a1 + 80);
      *(_QWORD *)(v22 + 448) = v22 + v51;
      dword_140EF4910 |= 0x800u;
      v29 = BgpFoInitialize(v22 + 432, 1);
      dword_140EF4910 &= ~0x800u;
      if ( v29 >= 0 )
      {
        qword_140EF49C0 = v22 + 432;
      }
      if ( !qword_140EF49C0 )
      {
LABEL_51:
        DbgPrintEx(0x65u, 0, "BGFX system font initialization failure!\n");
      }
      qword_140EF49C8 = 0LL;
      if ( v19 )
      {
        v30 = v22 + v13 + v15;
        memmove((void *)(v30 + v47), *(const void **)(a1 + 128), *(unsigned int *)(a1 + 136));
        *(_DWORD *)(v30 + 12) = 1;
        *(_QWORD *)v30 = v30 + v47;
        *(_DWORD *)(v30 + 8) = *(_DWORD *)(a1 + 136);
        *(_QWORD *)(v30 + 16) = v30 + v47;
        qword_140EF49C8 = v30;
      }
      memset_0(&qword_140EF4958, 0, 0x58uLL);
      if ( *(_QWORD *)(a1 + 144) )
      {
        v31 = (void *)BgpFwAllocateMemory(*(unsigned int *)(a1 + 160));
        qword_140EF4958 = v31;
        if ( v31 )
        {
          memmove(v31, *(const void **)(a1 + 144), *(unsigned int *)(a1 + 160));
          LODWORD(Size) = *(_DWORD *)(a1 + 160);
          qword_140EF496C = *(_QWORD *)(a1 + 164);
        }
      }
      v32 = *(_QWORD *)(a1 + 184);
      if ( v32 && (int)BgpGxProcessQrCodeBitmap(v32, &qword_140EF4998) < 0 )
      {
        qword_140EF4998 = 0LL;
      }
      v33 = *(_QWORD *)(a1 + 216);
      if ( v33 )
      {
        v34 = -1LL;
        v35 = -1LL;
        do
        {
          ++v35;
        }
        while ( *(_WORD *)(v33 + 2 * v35) );
        Dst = (wchar_t *)BgpFwAllocateMemory(2 * v35 + 2);
        if ( Dst )
        {
          v36 = *(const wchar_t **)(a1 + 216);
          do
          {
            ++v34;
          }
          while ( v36[v34] );
          wcscpy_s(Dst, v34 + 1, v36);
        }
      }
      qword_140EF49B8 = 0LL;
      if ( *(_QWORD *)(a1 + 88) )
      {
        v37 = (void *)BgpFwAllocateMemory(*(unsigned int *)(a1 + 96));
        v38 = (__int64)v37;
        if ( v37 )
        {
          memmove(v37, *(const void **)(a1 + 88), *(unsigned int *)(a1 + 96));
          v39 = BgpFwAllocateMemory(0x18uLL);
          v40 = v39;
          if ( !v39 )
          {
            v41 = v38;
LABEL_74:
            BgpFwFreeMemory(v41);
            goto LABEL_75;
          }
          *(_DWORD *)(v39 + 12) = 0;
          *(_QWORD *)v39 = v38;
          *(_DWORD *)(v39 + 8) = *(_DWORD *)(a1 + 96);
          *(_QWORD *)(v39 + 16) = v38;
          if ( (int)BgpFoInitialize(v39, 0) < 0 )
          {
            BgpFwFreeMemory(v38);
            v41 = v40;
            goto LABEL_74;
          }
          qword_140EF49B8 = v40;
        }
      }
LABEL_75:
      if ( *(_DWORD *)(a1 + 116) >= 3u )
      {
        qword_140EF4A90 = *(_QWORD *)(a1 + 404);
        dword_140EF4A98 = *(_DWORD *)(a1 + 412);
      }
      dword_140EF4A78 = *(_DWORD *)(a1 + 400);
      if ( *(_DWORD *)(a1 + 116) >= 5u )
      {
        dword_140EF4A9C = *(_DWORD *)(a1 + 416);
      }
      dword_140EF4910 |= 0x8000u;
      BgpBcInitializeCriticalMode(a1, a2);
      dword_140EF4910 = dword_140EF4910 & 0xFFFF77FF | 0x800;
      v42 = BgpFwAllocateMemory(0x48uLL);
      dword_140EF4910 &= ~0x800u;
      v43 = v42;
      if ( v42 )
      {
        v44 = *(_QWORD *)(a1 + 256);
        if ( v44 )
        {
          *(_OWORD *)v43 = *(_OWORD *)v44;
          *(_OWORD *)(v43 + 16) = *(_OWORD *)(v44 + 16);
          *(_DWORD *)(v43 + 32) = *(_DWORD *)(v44 + 32);
          *(_QWORD *)(v22 + 256) = v43;
          v43 += 36LL;
        }
        v45 = *(_QWORD *)(a1 + 264);
        if ( v45 )
        {
          *(_OWORD *)v43 = *(_OWORD *)v45;
          *(_OWORD *)(v43 + 16) = *(_OWORD *)(v45 + 16);
          *(_DWORD *)(v43 + 32) = *(_DWORD *)(v45 + 32);
          *(_QWORD *)(v22 + 264) = v43;
        }
      }
      qword_140EF49D8 = ResFwConfigureDisplayStringResources(*(_QWORD *)(a1 + 256));
      qword_140EF49D0 = AnFwConfigureProgressResources(*(_QWORD *)(a1 + 264));
      v46 = *(_DWORD *)(a1 + 124);
      dword_140EF4910 |= v24 | 0x80;
      dword_140EF4914 = v46;
      BgpFwReleaseLock();
      qword_140EF49B0 = *(_QWORD *)(a1 + 232);
      goto LABEL_85;
    }
  }
  return 3221225485LL;
}

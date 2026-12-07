/*
 * XREFs of EtwpCCSwapTrace
 * Callers:
 *     EtwpLogContextSwapEvent
 * Callees:
 *     EtwpCCSwapFlush
 *     memmove
 *     memset_0
 */

struct _KPRCB *__fastcall EtwpCCSwapTrace(__int64 a1, __int64 a2, unsigned int a3, struct _KPRCB **a4)
{
  struct _KPRCB *result; // rax
  __int64 v6; // r13
  __int64 v8; // r8
  _QWORD *EtwSupport; // r15
  unsigned int *v10; // rbx
  struct _KPRCB *v11; // r9
  __int64 v12; // r9
  unsigned int v13; // edi
  __int64 v14; // rax
  int v15; // edi
  size_t v16; // r8
  unsigned int v17; // r10d
  int v18; // r11d
  unsigned int v19; // r8d
  int v20; // r8d
  int v21; // r8d
  struct _KPRCB *v22; // rcx
  unsigned int v23; // ecx
  int v24; // edx
  int v25; // edx
  __int64 Src; // [rsp+20h] [rbp-38h] BYREF

  result = KeGetCurrentPrcb();
  v6 = a3;
  v8 = a2;
  Src = 0LL;
  EtwSupport = result->EtwSupport;
  v10 = (unsigned int *)EtwSupport[v6 + 51];
  if ( v10 )
  {
    v11 = *a4;
    if ( *v10 )
    {
      v12 = (__int64)v11 - *((_QWORD *)v10 + 1);
    }
    else
    {
      v10[1] = SharedUserData.TickCount.LowPart;
      *((_QWORD *)v10 + 1) = v11;
      *v10 = 104;
      *((_QWORD *)v10 + 2) = v11;
      memset_0(v10 + 6, 0, 0x40uLL);
      v8 = a2;
      v12 = 0LL;
    }
    v13 = *(_DWORD *)(a1 + 1296);
    v14 = 0LL;
    if ( v13 )
    {
      while ( (unsigned int)v14 < 0x10 )
      {
        v23 = v10[v14 + 6];
        if ( v23 == v13 )
        {
          break;
        }
        if ( !v23 )
        {
          v10[v14 + 6] = v13;
          *((_BYTE *)v10 + v14 + 88) = *(_BYTE *)(a1 + 563);
          break;
        }
        v14 = (unsigned int)(v14 + 1);
      }
    }
    if ( SharedUserData.TickCount.LowPart - v10[1] > 0x1F4
      || (_DWORD)v14 == 16
      || (unsigned __int64)*v10 + 8 > 0x400
      || v12 > 0x40000000
      || *((_BYTE *)EtwSupport + v6 + 400) )
    {
      EtwpCCSwapFlush(v10, v6);
      v22 = *a4;
      *((_QWORD *)v10 + 1) = *a4;
      *((_QWORD *)v10 + 2) = v22;
      v10[1] = SharedUserData.TickCount.LowPart;
      *v10 = 104;
      memset_0(v10 + 6, 0, 0x40uLL);
      v8 = a2;
      v12 = 0LL;
      *((_BYTE *)EtwSupport + v6 + 400) = 0;
      v14 = 0LL;
      v10[6] = v13;
    }
    if ( v13 )
    {
      if ( *(_DWORD *)(v8 + 1296) )
      {
        v17 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v8 + 436);
      }
      else
      {
        v17 = 0;
      }
      v18 = *(char *)(a1 + 195);
      if ( v17 > 1 || v12 >= 0x20000 || (v19 = v18 - *((char *)v10 + v14 + 88), v19 > 7) )
      {
        v24 = 0x1FFFF;
        LODWORD(Src) = (4 * v12) | 3;
        if ( v17 < 0x1FFFF )
        {
          v24 = v17;
        }
        v25 = ((v18 & 0x1F) << 10) | v14 & 0xF | WORD2(Src) & 0x3F0 | (v24 << 15);
        if ( *(_BYTE *)(a1 + 388) == 5 )
        {
          HIDWORD(Src) = v25 ^ ((unsigned __int16)(16 * *(unsigned __int8 *)(a1 + 643)) ^ (unsigned __int16)v25) & 0x3F0;
        }
        else
        {
          HIDWORD(Src) = v25 ^ ((unsigned __int16)(16 * *(unsigned __int8 *)(a1 + 388) - 321) ^ (unsigned __int16)v25) & 0x3F0;
        }
        v16 = 8LL;
      }
      else
      {
        v20 = ((_DWORD)v12 << 15) | (4 * (v14 & 0xF | (16 * (v19 & 7))));
        if ( *(_BYTE *)(a1 + 388) == 5 )
        {
          v21 = ((*(_BYTE *)(a1 + 643) & 0x3F) << 9) | v20;
        }
        else
        {
          v21 = ((*(unsigned __int8 *)(a1 + 388) << 9) - 10241) & 0x7E00 | v20;
        }
        LODWORD(Src) = v21 | 2;
        v16 = 4LL;
      }
    }
    else
    {
      if ( v12 < 0x4000 )
      {
        v15 = 2;
        LOWORD(Src) = 4 * v12;
        v16 = 2LL;
LABEL_22:
        memmove((char *)v10 + *v10, &Src, v16);
        *v10 += v15;
        result = *a4;
        *((_QWORD *)v10 + 1) = *a4;
        return result;
      }
      v16 = 4LL;
      LODWORD(Src) = (4 * v12) | 1;
    }
    v15 = v16;
    goto LABEL_22;
  }
  return result;
}

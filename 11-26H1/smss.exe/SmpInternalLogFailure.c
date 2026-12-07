/*
 * XREFs of SmpInternalLogFailure
 * Callers:
 *     SmLogFailureInt
 *     SmpAllocateControlBlock
 *     SmpExecPgm
 *     SmpExecuteCommand
 *     SmpExecuteImage
 *     SmpHandleConnectionRequest
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpStartCsr
 *     SmscMain
 * Callees:
 *     <none>
 */

void *__fastcall SmpInternalLogFailure(_BYTE *a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _BYTE *v6; // rax
  __int64 v7; // rcx
  void *result; // rax

  *(_DWORD *)(a4 + 192) = a3;
  *(_DWORD *)(a4 + 216) = a2;
  if ( a1 )
  {
    v4 = 64LL;
    v5 = 2147483646LL;
    v6 = (_BYTE *)a4;
    while ( v5 )
    {
      if ( *a1 )
      {
        *v6++ = *a1++;
        --v5;
        if ( --v4 )
        {
          continue;
        }
      }
      if ( !v4 )
      {
        *(v6 - 1) = 0;
        goto LABEL_9;
      }
      break;
    }
    *v6 = 0;
  }
LABEL_9:
  v7 = 224LL * (_InterlockedIncrement(dword_14002FE94) % 16);
  result = &SmpBlackboxBuffer;
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 8) = *(_OWORD *)a4;
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 24) = *(_OWORD *)(a4 + 16);
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 40) = *(_OWORD *)(a4 + 32);
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 56) = *(_OWORD *)(a4 + 48);
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 72) = *(_OWORD *)(a4 + 64);
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 88) = *(_OWORD *)(a4 + 80);
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 104) = *(_OWORD *)(a4 + 96);
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 120) = *(_OWORD *)(a4 + 112);
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 136) = *(_OWORD *)(a4 + 128);
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 152) = *(_OWORD *)(a4 + 144);
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 168) = *(_OWORD *)(a4 + 160);
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 184) = *(_OWORD *)(a4 + 176);
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 200) = *(_OWORD *)(a4 + 192);
  *(_OWORD *)((char *)&SmpBlackboxBuffer + v7 + 216) = *(_OWORD *)(a4 + 208);
  return result;
}

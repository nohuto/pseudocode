/*
 * XREFs of HvlDmaMapDeviceSparsePages
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvcallInitiateHypercall
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     KeDisableInterrupts
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HvlDmaMapDeviceSparsePages(__int64 a1, int a2, __int64 a3, unsigned __int64 *a4)
{
  bool v4; // zf
  int v6; // r11d
  _DWORD *v7; // r13
  __int64 v8; // rsi
  __int64 result; // rax
  unsigned __int64 v10; // r12
  unsigned int v11; // r15d
  int v12; // r14d
  unsigned __int64 v13; // rcx
  __int64 *HypercallCachedPages; // r8
  unsigned int v15; // r9d
  struct _KPRCB *CurrentPrcb; // rbx
  bool v17; // cf
  char v18; // r10
  int v19; // eax
  __int64 v20; // r11
  __int64 v21; // r13
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int16 v25; // bx
  __int64 v26; // rax
  __int64 v27; // rdx
  bool v28; // al
  __int64 v30; // [rsp+38h] [rbp-C8h]
  __int64 v31; // [rsp+40h] [rbp-C0h]
  __int128 v32; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v33; // [rsp+58h] [rbp-A8h]
  __int64 v34; // [rsp+68h] [rbp-98h]
  _DWORD *v35; // [rsp+70h] [rbp-90h]
  __int64 v36[14]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *(_BYTE *)(a1 + 4) == 0;
  v32 = 0LL;
  v34 = a3;
  v33 = 0LL;
  v6 = a2;
  v7 = (_DWORD *)a1;
  v35 = (_DWORD *)a1;
  if ( v4 )
  {
    v8 = *((_QWORD *)&v33 + 1);
    result = 0LL;
    v10 = 0LL;
    v11 = 0;
    v12 = 199;
    while ( 1 )
    {
      v13 = *a4;
      if ( !*a4 )
      {
LABEL_26:
        *a4 = v10;
        return result;
      }
      if ( v13 > 5 )
      {
        break;
      }
      HypercallCachedPages = v36;
      if ( v13 < 5 )
      {
        v15 = *(_DWORD *)a4;
      }
      else
      {
        v15 = 5;
      }
      v18 = 1;
      v12 |= 0x10000u;
LABEL_15:
      HypercallCachedPages[1] = 0LL;
      HypercallCachedPages[2] = 0LL;
      HypercallCachedPages[3] = 0LL;
      *((_DWORD *)HypercallCachedPages + 4) &= 0xFFFFFFF0;
      *HypercallCachedPages = -1LL;
      *((_DWORD *)HypercallCachedPages + 5) = *v7;
      v19 = 0x10000;
      if ( v6 )
      {
        v19 = v6;
      }
      LODWORD(v30) = v12;
      v20 = 0LL;
      *((_DWORD *)HypercallCachedPages + 7) = v19;
      if ( v15 )
      {
        v21 = v34;
        do
        {
          v22 = 8 * v10 + 8 * v20;
          v23 = 2LL * (unsigned int)v20;
          v20 = (unsigned int)(v20 + 1);
          HypercallCachedPages[v23 + 4] = *(_QWORD *)(v22 + v21) << 12;
          HypercallCachedPages[v23 + 5] = *(_QWORD *)(v22 + v21);
        }
        while ( (unsigned int)v20 < v15 );
        v7 = v35;
      }
      v11 = v15 & 0xFFF | v11 & 0xFFFFF000;
      HIDWORD(v30) = v11;
      if ( v18 )
      {
        v24 = HvcallFastExtended(v30, v36, 16 * (v15 + 2), 0LL, 0);
        v25 = v24;
        WORD2(v31) = WORD2(v24);
      }
      else
      {
        v31 = HvcallInitiateHypercall(v30, v8, 0LL);
        v25 = v31;
        HvlpReleaseHypercallPage((unsigned int *)&v32, v27);
      }
      v26 = WORD2(v31) & 0xFFF;
      *a4 -= v26;
      v10 += v26;
      if ( HvlpHvStatusIsInsufficientMemory(v25) )
      {
        result = HvlpHandleInsufficientMemory(v25);
      }
      else
      {
        result = HvlpHvToNtStatus(v25);
      }
      v6 = a2;
      if ( (int)result < 0 )
      {
        goto LABEL_26;
      }
    }
    if ( (HvlpFlags & 8) != 0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      HypercallCachedPages = (__int64 *)RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList);
      if ( HypercallCachedPages )
      {
        v6 = a2;
        *(_WORD *)((char *)&v32 + 9) = (unsigned int)CurrentPrcb >> 8;
        BYTE11(v32) = BYTE3(CurrentPrcb);
        HIDWORD(v32) = HIDWORD(CurrentPrcb);
        LODWORD(v32) = 1;
        BYTE8(v32) = (_BYTE)CurrentPrcb;
        *(_QWORD *)&v33 = HypercallCachedPages;
LABEL_10:
        v17 = *a4 < 0xFE;
        v8 = HypercallCachedPages[2];
        *((_QWORD *)&v33 + 1) = v8;
        if ( v17 )
        {
          v15 = *(_DWORD *)a4;
        }
        else
        {
          v15 = 254;
        }
        v18 = 0;
        v12 &= ~0x10000u;
        goto LABEL_15;
      }
      LODWORD(v32) = 4;
      v28 = KeDisableInterrupts();
      v6 = a2;
    }
    else
    {
      LODWORD(v32) = 4;
      v28 = KeDisableInterrupts();
    }
    BYTE8(v32) = v28;
    HIDWORD(v32) = 1;
    HypercallCachedPages = (__int64 *)KeGetCurrentPrcb()->HypercallCachedPages;
    goto LABEL_10;
  }
  return 3221225659LL;
}

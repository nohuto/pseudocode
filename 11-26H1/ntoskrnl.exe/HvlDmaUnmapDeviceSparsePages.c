/*
 * XREFs of HvlDmaUnmapDeviceSparsePages
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvcallInitiateHypercall
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     KeDisableInterrupts
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HvlDmaUnmapDeviceSparsePages(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  bool v3; // zf
  __int64 v5; // rbx
  __int64 v7; // rsi
  __int64 result; // rax
  unsigned __int64 v9; // r12
  unsigned int v10; // r15d
  int v11; // r14d
  unsigned __int64 v12; // rcx
  __int64 *HypercallCachedPages; // r8
  unsigned int v14; // r9d
  char v15; // r11
  __int64 v16; // r10
  __int64 v17; // rdx
  unsigned __int16 v18; // bx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  struct _KPRCB *CurrentPrcb; // rbx
  bool v23; // cf
  bool v24; // al
  __int64 v25; // [rsp+30h] [rbp-A9h]
  __int64 v26; // [rsp+38h] [rbp-A1h]
  int v27; // [rsp+3Ch] [rbp-9Dh]
  __int128 v28; // [rsp+40h] [rbp-99h] BYREF
  __int128 v29; // [rsp+50h] [rbp-89h]
  __int64 v30; // [rsp+60h] [rbp-79h]
  __int64 v31[14]; // [rsp+70h] [rbp-69h] BYREF

  v3 = *(_BYTE *)(a1 + 4) == 0;
  v28 = 0LL;
  v5 = a2;
  v29 = 0LL;
  v30 = a2;
  if ( v3 )
  {
    v7 = *((_QWORD *)&v29 + 1);
    result = 0LL;
    v9 = 0LL;
    v10 = 0;
    v11 = 200;
    while ( 1 )
    {
      v12 = *a3;
      if ( !*a3 )
      {
LABEL_13:
        *a3 = v9;
        return result;
      }
      if ( v12 > 0xB )
      {
        break;
      }
      HypercallCachedPages = v31;
      if ( v12 >= 0xB )
      {
        v14 = 11;
      }
      else
      {
        v14 = *a3;
      }
      v15 = 1;
      v11 |= 0x10000u;
LABEL_8:
      HypercallCachedPages[1] = 0LL;
      v16 = 0LL;
      HypercallCachedPages[2] = 0LL;
      *((_DWORD *)HypercallCachedPages + 4) &= 0xFFFFFFF0;
      *HypercallCachedPages = -1LL;
      LODWORD(v25) = v11;
      *((_DWORD *)HypercallCachedPages + 5) = *(_DWORD *)a1;
      if ( v14 )
      {
        do
        {
          v17 = v16;
          v16 = (unsigned int)(v16 + 1);
          HypercallCachedPages[v17 + 3] = *(_QWORD *)(v5 + v17 * 8 + 8 * v9) << 12;
        }
        while ( (unsigned int)v16 < v14 );
      }
      v10 = v14 & 0xFFF | v10 & 0xFFFFF000;
      HIDWORD(v25) = v10;
      if ( v15 )
      {
        v21 = HvcallFastExtended(v25, v31, 8 * v14 + 24, 0LL, 0);
        v18 = v21;
        WORD2(v26) = WORD2(v21);
      }
      else
      {
        v26 = HvcallInitiateHypercall(v25, v7, 0LL);
        v18 = v26;
        HvlpReleaseHypercallPage((unsigned int *)&v28, v19);
      }
      v20 = WORD2(v26) & 0xFFF;
      *a3 -= v20;
      v9 += v20;
      result = HvlpHvToNtStatus(v18);
      v5 = v30;
      if ( (int)result < 0 )
      {
        goto LABEL_13;
      }
    }
    if ( (HvlpFlags & 8) != 0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v27 = HIDWORD(CurrentPrcb);
      HypercallCachedPages = (__int64 *)RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList);
      if ( HypercallCachedPages )
      {
        *(_WORD *)((char *)&v28 + 9) = (unsigned int)CurrentPrcb >> 8;
        BYTE11(v28) = BYTE3(CurrentPrcb);
        BYTE8(v28) = (_BYTE)CurrentPrcb;
        v5 = v30;
        HIDWORD(v28) = v27;
        LODWORD(v28) = 1;
        *(_QWORD *)&v29 = HypercallCachedPages;
LABEL_18:
        v23 = *a3 < 0x1FD;
        v7 = HypercallCachedPages[2];
        *((_QWORD *)&v29 + 1) = v7;
        if ( v23 )
        {
          v14 = *(_DWORD *)a3;
        }
        else
        {
          v14 = 509;
        }
        v15 = 0;
        v11 &= ~0x10000u;
        goto LABEL_8;
      }
      LODWORD(v28) = 4;
      v24 = KeDisableInterrupts();
      v5 = v30;
    }
    else
    {
      LODWORD(v28) = 4;
      v24 = KeDisableInterrupts();
    }
    BYTE8(v28) = v24;
    HIDWORD(v28) = 1;
    HypercallCachedPages = (__int64 *)KeGetCurrentPrcb()->HypercallCachedPages;
    goto LABEL_18;
  }
  return 3221225659LL;
}

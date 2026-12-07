/*
 * XREFs of HvlDmaMapDeviceLogicalRange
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

__int64 __fastcall HvlDmaMapDeviceLogicalRange(
        __int64 a1,
        int a2,
        __int64 a3,
        _QWORD *a4,
        unsigned __int64 *a5,
        char a6)
{
  bool v6; // zf
  unsigned __int64 *v7; // rdi
  _DWORD *v9; // r8
  __int64 v10; // rsi
  __int64 result; // rax
  unsigned int v12; // r12d
  unsigned int v13; // r10d
  int v14; // r14d
  unsigned __int64 v15; // r15
  char v16; // r11
  int v17; // ebx
  unsigned __int64 v18; // rcx
  __int64 *HypercallCachedPages; // rdx
  unsigned int v20; // r9d
  int v21; // eax
  int v22; // eax
  __int64 v23; // r10
  _QWORD *v24; // rdi
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  __int16 v28; // bx
  __int64 v29; // rax
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v31; // rdx
  bool v32; // al
  int v33; // r11d
  unsigned int v34; // [rsp+30h] [rbp-D0h]
  int v35; // [rsp+34h] [rbp-CCh]
  __int64 v36; // [rsp+38h] [rbp-C8h]
  __int64 v37; // [rsp+40h] [rbp-C0h]
  __int128 v39; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v40; // [rsp+60h] [rbp-A0h]
  int v41; // [rsp+70h] [rbp-90h]
  __int64 v42; // [rsp+78h] [rbp-88h]
  _QWORD *v43; // [rsp+80h] [rbp-80h]
  __int64 v44; // [rsp+88h] [rbp-78h]
  __int64 v45[14]; // [rsp+90h] [rbp-70h] BYREF

  v6 = *(_BYTE *)(a1 + 4) == 0;
  v7 = a5;
  v42 = a3;
  v9 = (_DWORD *)a1;
  v44 = (__int64)a5;
  v39 = 0LL;
  v43 = a4;
  v40 = 0LL;
  if ( v6 )
  {
    v10 = *((_QWORD *)&v40 + 1);
    result = 0LL;
    v12 = 0;
    v13 = 0;
    v14 = 179;
    v15 = 0LL;
    v16 = 1;
    v17 = a2 & 1;
    v35 = v17;
    v41 = a2 & 2;
LABEL_3:
    v34 = v13;
    while ( 1 )
    {
      v18 = *v7;
      if ( !*v7 )
      {
LABEL_8:
        *v7 = v15;
        return result;
      }
      if ( v18 > 9 )
      {
        break;
      }
      HypercallCachedPages = v45;
      if ( v18 < 9 )
      {
        v20 = *(_DWORD *)v7;
      }
      else
      {
        v20 = 9;
      }
      v14 |= 0x10000u;
LABEL_11:
      HypercallCachedPages[1] = 0LL;
      HypercallCachedPages[2] = 0LL;
      HypercallCachedPages[3] = 0LL;
      HypercallCachedPages[4] = 0LL;
      *((_DWORD *)HypercallCachedPages + 4) &= 0xFFFFFFF0;
      *HypercallCachedPages = -1LL;
      *((_DWORD *)HypercallCachedPages + 5) = *v9;
      HypercallCachedPages[4] = v42;
      LODWORD(v36) = v14;
      if ( a2 )
      {
        v21 = v17 != 0;
        if ( v41 )
        {
          v21 |= 2u;
        }
        v22 = v13 | v21;
      }
      else
      {
        v22 = 0x10000;
      }
      v23 = 0LL;
      *((_DWORD *)HypercallCachedPages + 7) = v22;
      if ( v20 )
      {
        v24 = v43;
        do
        {
          v25 = v23;
          if ( a2 )
          {
            if ( a6 )
            {
              v26 = v15 + *v24 + (unsigned int)v23;
            }
            else
            {
              v26 = v24[v15 + v25];
            }
            HypercallCachedPages[v25 + 5] = v26;
          }
          else
          {
            HypercallCachedPages[v25 + 5] = 0LL;
          }
          v23 = (unsigned int)(v23 + 1);
        }
        while ( (unsigned int)v23 < v20 );
        v7 = (unsigned __int64 *)v44;
      }
      v12 = v20 & 0xFFF | v12 & 0xFFFFF000;
      HIDWORD(v36) = v12;
      if ( v16 )
      {
        v27 = HvcallFastExtended(v36, v45, 8 * v20 + 40, 0LL, 0);
        v28 = v27;
        WORD2(v37) = WORD2(v27);
      }
      else
      {
        v37 = HvcallInitiateHypercall(v36, v10, 0LL);
        v28 = v37;
        HvlpReleaseHypercallPage((unsigned int *)&v39, v31);
      }
      v29 = WORD2(v37) & 0xFFF;
      *v7 -= v29;
      v15 += v29;
      v42 += (unsigned __int16)(WORD2(v37) & 0xFFF) << 12;
      if ( HvlpHvStatusIsInsufficientMemory(v28) )
      {
        result = HvlpHandleInsufficientMemory(v28);
        v9 = (_DWORD *)a1;
        v16 = 1;
        v13 = v34;
        v17 = v35;
        if ( (int)result < 0 )
        {
          if ( v34 == 0x80000000 )
          {
            goto LABEL_8;
          }
          v13 = 0x80000000;
          result = 0LL;
          goto LABEL_3;
        }
      }
      else
      {
        result = HvlpHvToNtStatus(v28);
        if ( (int)result < 0 )
        {
          goto LABEL_8;
        }
        v9 = (_DWORD *)a1;
        v16 = 1;
        v13 = v34;
        v17 = v35;
      }
    }
    if ( (HvlpFlags & 8) != 0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      HypercallCachedPages = (__int64 *)RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList);
      if ( HypercallCachedPages )
      {
        v9 = (_DWORD *)a1;
        v13 = v34;
        *(_WORD *)((char *)&v39 + 9) = (unsigned int)CurrentPrcb >> 8;
        BYTE11(v39) = BYTE3(CurrentPrcb);
        BYTE8(v39) = (_BYTE)CurrentPrcb;
        v17 = v35;
        HIDWORD(v39) = HIDWORD(CurrentPrcb);
        LODWORD(v39) = 1;
        *(_QWORD *)&v40 = HypercallCachedPages;
LABEL_31:
        v10 = HypercallCachedPages[2];
        *((_QWORD *)&v40 + 1) = v10;
        if ( *v7 >= 0x1FB )
        {
          v20 = 507;
        }
        else
        {
          v20 = *(_DWORD *)v7;
        }
        v16 = 0;
        v14 &= ~0x10000u;
        goto LABEL_11;
      }
      LODWORD(v39) = 4;
      v32 = KeDisableInterrupts();
      v9 = (_DWORD *)a1;
      v13 = v34;
      v17 = v35;
      HIDWORD(v39) = 1;
    }
    else
    {
      LODWORD(v39) = 4;
      v32 = KeDisableInterrupts();
      HIDWORD(v39) = v33;
    }
    BYTE8(v39) = v32;
    HypercallCachedPages = (__int64 *)KeGetCurrentPrcb()->HypercallCachedPages;
    goto LABEL_31;
  }
  return 3221225659LL;
}

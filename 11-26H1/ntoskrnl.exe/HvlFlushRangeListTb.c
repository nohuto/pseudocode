/*
 * XREFs of HvlFlushRangeListTb
 * Callers:
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 *     MiFlushTbList
 * Callees:
 *     __security_check_cookie
 *     EtwpGetHostPerfCounter
 *     EtwpGetPerfCounter
 *     EtwTraceTimedEvent
 *     HvcallInitiateHypercall
 *     HvcallpExtendedFastHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpCopyFlushVaList
 *     HvlpFlushRangeListTbEx
 *     HvlpReleaseHypercallPage
 *     HvlpSecureFlushLargeRangeList
 *     KeDisableInterrupts
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmGetPhysicalAddress
 *     RtlGetSystemTimePrecise
 *     RtlpInterlockedPopEntrySList
 *     VslFastFlushSecureRangeList
 *     VslFlushSecureAddressSpace
 *     VslSlowFlushSecureRangeList
 */

__int64 __fastcall HvlFlushRangeListTb(
        __int64 a1,
        volatile _KAFFINITY_EX *a2,
        char a3,
        unsigned int a4,
        unsigned __int8 a5,
        unsigned int a6,
        char *a7)
{
  char *v7; // r10
  __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned int v11; // ecx
  unsigned __int64 v12; // rdx
  __int64 v13; // r14
  unsigned int v14; // esi
  struct _KPRCB *CurrentPrcb; // rdi
  PSLIST_ENTRY v16; // rax
  __int64 v17; // rdx
  _QWORD *p_Next; // rcx
  char v19; // r9
  PHYSICAL_ADDRESS Next; // rdi
  char *v21; // r10
  char v22; // al
  unsigned __int64 v23; // r8
  char *i; // r11
  char v26; // r14
  unsigned int v27; // eax
  int v28; // edi
  bool m; // zf
  unsigned int v30; // edx
  __int64 v31; // r8
  char v32; // al
  unsigned int v33; // r13d
  unsigned int v34; // r8d
  __int64 v35; // rdx
  int v36; // esi
  _QWORD *v37; // rax
  unsigned int k; // r9d
  unsigned __int64 v39; // rax
  __int64 v40; // rdi
  unsigned int v41; // edx
  __int64 v42; // rsi
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  unsigned int v45; // r11d
  _BYTE *v46; // rdi
  unsigned __int8 CurrentIrql; // cl
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  unsigned int j; // r8d
  unsigned int v50; // eax
  char v51[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v52; // [rsp+48h] [rbp-B8h] BYREF
  struct _KPRCB *v53; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v54; // [rsp+58h] [rbp-A8h]
  char *v55; // [rsp+60h] [rbp-A0h]
  __int64 v56; // [rsp+68h] [rbp-98h]
  _OWORD v57[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v58; // [rsp+90h] [rbp-70h] BYREF
  __int64 v59; // [rsp+98h] [rbp-68h]
  unsigned __int64 v60; // [rsp+A0h] [rbp-60h]
  _QWORD v61[11]; // [rsp+A8h] [rbp-58h]
  _BYTE v62[7]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v63[25]; // [rsp+117h] [rbp+17h] BYREF

  v7 = a7;
  v55 = a7;
  v9 = a1;
  v56 = a1;
  if ( a2 && (HvlpFlags & 0x80) != 0 && (unsigned __int16)KiActiveGroups > 1u )
  {
    HvlpFlushRangeListTbEx(a1, (__int64)a2, a3, a4, a5, a6, a7);
    return a5;
  }
  v10 = 0LL;
  if ( a5 )
  {
    v11 = 4;
    if ( a3 )
    {
      v11 = 0;
    }
    if ( !v9 )
    {
      v11 = 6;
      if ( a3 )
      {
        v11 = 2;
      }
    }
    if ( a2 )
    {
      v12 = a2->Bitmap[0];
      v54 = v12;
      if ( !HvlpVirtualProcessorsIdentityMapped )
      {
        v23 = 0LL;
        for ( i = HvlpVirtualProcessorMapping; ; i += 4 )
        {
          if ( (v12 & 1) != 0 )
          {
            v23 |= 1LL << i[1];
          }
          if ( v12 < 2 )
          {
            break;
          }
          if ( (v12 & 2) != 0 )
          {
            v23 |= 1LL << i[3];
          }
          if ( v12 < 4 )
          {
            break;
          }
          v12 >>= 2;
        }
        v12 = v23;
        v54 = v23;
      }
    }
    else
    {
      v11 |= 1u;
      v54 = 0LL;
      v12 = 0LL;
    }
    v13 = v11;
  }
  else
  {
    v9 = 0LL;
    v56 = 0LL;
    v12 = 0LL;
    v54 = 0LL;
    v13 = 0LL;
  }
  if ( (HvlpFlags & 0x2000) != 0 )
  {
    v14 = 0;
    for ( j = 0; j < a6; v14 = v50 + 1 )
    {
      v50 = v14 + (*(_QWORD *)&a7[8 * j] & 0x3FF);
      if ( (*(_QWORD *)&a7[8 * j] & 0xC00LL) == 0 )
      {
        v50 = v14;
      }
      ++j;
    }
  }
  else
  {
    v14 = a6;
  }
  if ( v14 <= 0xB && (HvlEnlightenments & 0x80u) != 0 )
  {
    if ( a4 )
    {
      if ( a6 + 1 > 0xC )
      {
        goto LABEL_17;
      }
      v51[0] = 0;
      VslFastFlushSecureRangeList(a4, a7, a6, v51);
      if ( v51[0] )
      {
        return a5;
      }
      v12 = v54;
      v7 = v55;
    }
    if ( !a5 )
    {
      return a5;
    }
    v33 = 8 * v14 + 24;
    LODWORD(v52) = 3;
    v34 = 0;
    HIDWORD(v52) = v14 & 0xFFF;
    v58 = v9;
    v59 = v13;
    v60 = v12;
    if ( (HvlpFlags & 0x2000) != 0 )
    {
      for ( k = 0; k < a6; v34 = v45 + 1 )
      {
        v39 = *(_QWORD *)&v7[8 * k];
        if ( (v39 & 0xC00) != 0 && (v39 & 0x3FF) != 0 )
        {
          v40 = *(_QWORD *)&v7[8 * k] & 0x3FFLL;
          v41 = 0;
          v42 = 4096LL << (9 * ((unsigned __int8)(v39 >> 10) & 3u));
          v43 = v39 & 0xFFFFFFFFFFFFF000uLL;
          do
          {
            v44 = v34;
            v45 = v34++;
            ++v41;
            v61[v44] = v43;
            v43 += v42;
          }
          while ( v41 <= (unsigned int)v40 );
        }
        else
        {
          v45 = v34;
          v61[v34] = v39 & 0xFFFFFFFFFFFFF3FFuLL;
        }
        ++k;
      }
    }
    else
    {
      v59 = v13 | 8;
      if ( a6 )
      {
        do
        {
          v35 = v34++;
          v61[v35] = *(_QWORD *)&v7[8 * v35] & 0x800LL | (*(_QWORD *)&v7[8 * v35] + (*(_QWORD *)&v7[8 * v35] & 0xC00LL));
        }
        while ( v34 < a6 );
      }
    }
    v36 = v52 | 0x10000;
    LODWORD(v52) = v52 | 0x10000;
    memset(v57, 0, sizeof(v57));
    if ( (BYTE4(xmmword_140FC1C10) & 0x10) == 0 )
    {
      v26 = 0;
      goto LABEL_52;
    }
    v26 = 1;
    if ( qword_140FCAC80 )
    {
      v27 = *(_DWORD *)(qword_140FCAC80 + 4520);
      v28 = 0;
      for ( m = !_BitScanForward(&v30, v27); !m; m = !_BitScanForward(&v30, v27) )
      {
        v27 &= v27 - 1;
        v31 = 32LL * v30;
        if ( v31 + qword_140FCAC80 + 4556 && (*(_DWORD *)(qword_140FCAC80 + v31 + 4576) & 0x10) != 0 )
        {
          v28 |= 1 << *(_BYTE *)(qword_140FCAC80 + 2LL * v30 + 4505);
        }
      }
      if ( (v28 & 2) == 0 )
      {
        *(_QWORD *)&v57[0] = 0LL;
LABEL_46:
        if ( (v28 & 4) != 0 )
        {
          *((_QWORD *)&v57[0] + 1) = RtlGetSystemTimePrecise();
        }
        else
        {
          *((_QWORD *)&v57[0] + 1) = 0LL;
        }
        if ( (v28 & 8) != 0 )
        {
          *(_QWORD *)&v57[1] = __rdtsc();
        }
        else
        {
          *(_QWORD *)&v57[1] = 0LL;
        }
        if ( (v28 & 0x10) != 0 )
        {
          *((_QWORD *)&v57[1] + 1) = EtwpGetHostPerfCounter();
        }
        else
        {
          *((_QWORD *)&v57[1] + 1) = 0LL;
        }
LABEL_52:
        HvcallpExtendedFastHypercall(v52, &v58, v33);
        if ( v26 )
        {
          HIBYTE(v52) = 0;
          LODWORD(v52) = (unsigned __int16)v36;
          BYTE4(v52) = BYTE2(v36) & 1;
          *(_WORD *)((char *)&v52 + 5) = v36 < 0;
          EtwTraceTimedEvent(3954, 0xA0000010, (__int64)&v52, 8, 5246466, (__int64)v57);
        }
        return a5;
      }
    }
    else
    {
      LOBYTE(v28) = 30;
    }
    *(_QWORD *)&v57[0] = EtwpGetPerfCounter();
    goto LABEL_46;
  }
LABEL_17:
  memset(v57, 0, 28);
  if ( (HvlpFlags & 8) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v53 = CurrentPrcb;
    v16 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList);
    v52 = (__int64)v16;
    p_Next = &v16->Next;
    if ( v16 )
    {
      v19 = 1;
      *(_WORD *)((char *)v57 + 9) = *(_WORD *)((char *)&v53 + 1);
      BYTE8(v57[0]) = (_BYTE)CurrentPrcb;
      Next = (PHYSICAL_ADDRESS)v16[1].Next;
      BYTE11(v57[0]) = BYTE3(v53);
      HIDWORD(v57[0]) = HIDWORD(v53);
      LODWORD(v57[0]) = 1;
      *(_QWORD *)&v57[1] = v16;
      *((PHYSICAL_ADDRESS *)&v57[1] + 1) = Next;
    }
    else
    {
      v46 = (_BYTE *)((unsigned __int64)v63 & 0xFFFFFFFFFFFFF000uLL);
      if ( (unsigned __int64)v62 >> 12 == (unsigned __int64)v63 >> 12 )
      {
        v46 = v62;
      }
      LODWORD(v53) = 2;
      LODWORD(v57[0]) = 2;
      v52 = (__int64)v46;
      BYTE8(v57[0]) = KeGetCurrentIrql();
      if ( BYTE8(v57[0]) < 2u )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
      }
      PhysicalAddress = MmGetPhysicalAddress(v46);
      v19 = (char)v53;
      Next = PhysicalAddress;
      p_Next = (_QWORD *)v52;
      *((PHYSICAL_ADDRESS *)&v57[1] + 1) = PhysicalAddress;
    }
    v21 = v55;
  }
  else
  {
    LODWORD(v57[0]) = 4;
    BYTE8(v57[0]) = KeDisableInterrupts();
    HIDWORD(v57[0]) = 1;
    p_Next = KeGetCurrentPrcb()->HypercallCachedPages;
    v52 = (__int64)p_Next;
    Next = (PHYSICAL_ADDRESS)p_Next[2];
    *((PHYSICAL_ADDRESS *)&v57[1] + 1) = Next;
  }
  if ( v14 > 0x1FD || (v19 & 2) != 0 )
  {
    if ( a4 == 2 && (v19 & 2) == 0 )
    {
      HvlpReleaseHypercallPage((unsigned int *)v57, v17);
      v37 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)v57, 9, (__int64)v62, 24LL);
      Next = *(PHYSICAL_ADDRESS *)((char *)&v57[1] + 8);
      p_Next = v37;
    }
    if ( a5 )
    {
      v10 = 2LL;
      *p_Next = v56;
      p_Next[2] = v54;
      p_Next[1] = v13;
    }
    v22 = 1;
  }
  else
  {
    HvlpCopyFlushVaList(a6, (__int64)v21, (HvlpFlags & 0x2000) != 0, (__int64)(p_Next + 3));
    p_Next = (_QWORD *)v52;
    if ( a5 )
    {
      LODWORD(v53) = 3;
      *(_QWORD *)(v52 + 8) = v13;
      HIDWORD(v53) = v14 & 0xFFF;
      v10 = (__int64)v53;
      *p_Next = v56;
      p_Next[2] = v54;
      if ( (HvlpFlags & 0x2000) == 0 )
      {
        p_Next[1] = v13 | 8;
      }
    }
    v22 = 0;
  }
  if ( !a4 )
  {
    goto LABEL_28;
  }
  v51[0] = 0;
  if ( v22 )
  {
    if ( a4 != 2 )
    {
      VslFlushSecureAddressSpace();
LABEL_28:
      if ( a5 )
      {
        HvcallInitiateHypercall(v10, Next.QuadPart, 0LL);
      }
      goto LABEL_61;
    }
    v32 = HvlpSecureFlushLargeRangeList(2, a6, v55);
  }
  else
  {
    VslSlowFlushSecureRangeList(Next.QuadPart, (__int64)p_Next, a4, v14, 0x18u, v51);
    v32 = v51[0];
  }
  if ( !v32 )
  {
    goto LABEL_28;
  }
LABEL_61:
  HvlpReleaseHypercallPage((unsigned int *)v57, v17);
  return a5;
}

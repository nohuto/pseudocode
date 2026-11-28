/*
 * XREFs of FlpAddLocalPortWolPattern @ 0x1401AAFEC
 * Callers:
 *     FlpEnableWakeup @ 0x1401AB348 (FlpEnableWakeup.c)
 *     FlpSetLocalPortWakePattern @ 0x1401ABCA4 (FlpSetLocalPortWakePattern.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x140108990 (FlpAddEthernetHeaderPatternAndMask.c)
 *     FlpInitializeWolPattern @ 0x140126640 (FlpInitializeWolPattern.c)
 *     FlpUpdateWakeSlotStatisticWatermarks @ 0x1401378EC (FlpUpdateWakeSlotStatisticWatermarks.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall FlpAddLocalPortWolPattern(
        __int64 a1,
        __int64 a2,
        char a3,
        __int16 a4,
        int a5,
        void *Src,
        size_t Size,
        char a8,
        int *a9)
{
  __int64 v9; // rax
  ULONG v10; // r12d
  unsigned int v11; // esi
  __int16 v13; // r13
  unsigned int v14; // r14d
  int v15; // edi
  int v16; // ecx
  int v17; // edi
  int v18; // edx
  int v19; // r8d
  int v20; // ecx
  unsigned int v21; // edx
  ULONG *Memory; // rax
  __int64 v23; // r15
  const void *v24; // rdx
  size_t v25; // r8
  __int64 v26; // r9
  _BYTE *v27; // rdi
  __int16 v28; // r8
  __int64 v29; // r13
  _WORD *v30; // rdi
  unsigned int v31; // ecx
  unsigned int v32; // eax
  __int16 v33; // ax
  int v35; // [rsp+40h] [rbp-20h]
  unsigned int v36; // [rsp+44h] [rbp-1Ch]
  __int64 v37; // [rsp+48h] [rbp-18h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-10h] BYREF
  int v39; // [rsp+A0h] [rbp+40h] BYREF
  char v40; // [rsp+B0h] [rbp+50h]
  __int16 v41; // [rsp+B8h] [rbp+58h]

  v41 = a4;
  v40 = a3;
  v9 = *(_QWORD *)(a1 + 32);
  v10 = 0;
  v11 = a2;
  v37 = 0LL;
  v13 = *(_WORD *)(v9 + 92);
  v14 = 16;
  v39 = 0;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  if ( (*(_DWORD *)(a1 + 804) & 0x10) != 0 )
  {
    if ( (_DWORD)a2 == 6 && *(_DWORD *)(a1 + 928) || (_DWORD)a2 == 17 && *(_DWORD *)(a1 + 932) )
    {
      v15 = 0;
      v16 = -1;
    }
    else
    {
      v15 = -1073741637;
      v16 = 0;
    }
    *a9 = v16;
    goto LABEL_35;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) )
  {
    v17 = 20;
    if ( v11 != 6 )
      v17 = 8;
    v18 = 51;
    v19 = *(unsigned __int8 *)(a1 + 1160) + (unsigned __int8)byte_14022CD52[18 * (v13 & 1)];
    v35 = v19;
    if ( v11 != 6 )
      v18 = 39;
    v20 = 216;
    v21 = ((unsigned int)(v19 + v18) >> 3) & 0x1FFFFFFC;
    if ( v11 != 6 )
      v20 = 204;
    v36 = v20 + v19 + v21;
    Memory = (ULONG *)FlpAllocateMemory(v36);
    v23 = (__int64)Memory;
    if ( Memory )
    {
      FlpInitializeWolPattern(Memory, v17 + v35, &BitMapHeader, &v37);
      v24 = Src;
      v25 = (unsigned int)Size;
      *(_WORD *)(v23 + 16) = Size;
      memmove((void *)(v23 + 18), v24, v25);
      v27 = (_BYTE *)v37;
      if ( !*(_DWORD *)(a1 + 312) )
      {
        v28 = 2048;
        if ( v13 != 2 )
          v28 = -31011;
        v10 = FlpAddEthernetHeaderPatternAndMask(
                0,
                *(unsigned __int8 *)(a1 + 1160),
                v28,
                v26,
                a1 + 1464,
                &BitMapHeader,
                v37);
        v27 += v10;
      }
      if ( v13 == 2 )
      {
        *v27 = 69;
        RtlSetBits(&BitMapHeader, v10, 1u);
        v27[9] = v11;
        RtlSetBits(&BitMapHeader, v10 + 9, 1u);
        v29 = 22LL;
      }
      else
      {
        *(_DWORD *)v27 = 96;
        RtlSetBits(&BitMapHeader, v10, 1u);
        v27[6] = v11;
        RtlSetBits(&BitMapHeader, v10 + 6, 1u);
        v29 = 42LL;
      }
      v30 = &v27[v29];
      if ( v40 )
      {
        v14 = 0;
        NetioNcmQueryRtcPortRange(&v39, v11);
        v31 = HIWORD(v39);
        if ( HIWORD(v39) )
        {
          do
          {
            v32 = v31;
            ++v14;
            v31 >>= 1;
          }
          while ( v32 >= 2 );
        }
        v33 = v39;
      }
      else
      {
        v33 = v41;
      }
      *v30 = v33;
      RtlSetBits(&BitMapHeader, v10 + v29, v14 >> 3);
      *(_DWORD *)(v23 + 8) = a5;
      v15 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v23, v36, 0LL);
      if ( v15 < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 1020));
      }
      else
      {
        *a9 = *(_DWORD *)(v23 + 148);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 1024));
        FlpUpdateWakeSlotStatisticWatermarks((unsigned int *)a1);
      }
      ExFreePoolWithTag((PVOID)v23, 0);
LABEL_35:
      if ( v15 >= 0 )
        return (unsigned int)v15;
      goto LABEL_36;
    }
    v15 = -1073741670;
  }
  else
  {
    v15 = -1073741823;
  }
LABEL_36:
  if ( byte_14023682E < 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_PATTERN_ADD_FAILURE,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 1096),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      a8,
      v15);
  return (unsigned int)v15;
}

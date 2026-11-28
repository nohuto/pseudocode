/*
 * XREFs of PciFpbpAllocateBusNumber @ 0x1400819CC
 * Callers:
 *     PciFpbpRequestBusNumbers @ 0x140082064 (PciFpbpRequestBusNumbers.c)
 * Callees:
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x140025A74 (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 *     PciFpbResourceDescriptorMaximumIndex @ 0x140033C1C (PciFpbResourceDescriptorMaximumIndex.c)
 *     PciFpbpChangeBusNumberRange @ 0x140081C54 (PciFpbpChangeBusNumberRange.c)
 */

__int64 __fastcall PciFpbpAllocateBusNumber(
        __int64 a1,
        unsigned int *a2,
        char a3,
        unsigned int a4,
        _DWORD *a5,
        char a6)
{
  char v6; // di
  _DWORD *v7; // r14
  __int64 v8; // rbx
  unsigned __int64 v12; // rax
  unsigned int NextConsecutiveRange; // eax
  unsigned int v14; // r8d
  unsigned __int64 v15; // rdx
  __int64 v16; // r9
  unsigned __int64 v17; // rdx
  unsigned __int64 v19; // [rsp+40h] [rbp+8h] BYREF

  v6 = a6;
  v7 = (_DWORD *)(a1 + 32);
  v8 = a4;
  if ( a6 )
    v12 = PciFpbResourceDescriptorMaximumIndex((_DWORD *)(a1 + 32));
  else
    v12 = 0LL;
  v19 = v12;
  if ( a2 )
  {
    v12 = *a2;
    v19 = v12;
  }
  NextConsecutiveRange = PciFpbResourceDescriptorFindNextConsecutiveRange(v7, v12, &v19, v6);
  v14 = NextConsecutiveRange;
  if ( !NextConsecutiveRange || a3 && NextConsecutiveRange < (unsigned int)v8 )
    return 3221225473LL;
  while ( 1 )
  {
    v15 = v19;
    if ( v14 < (unsigned int)v8 )
    {
      if ( !v6 )
        goto LABEL_20;
    }
    else
    {
      if ( !a3 )
        goto LABEL_23;
      v16 = *a2;
      if ( !v6 )
      {
        if ( v19 == v16 )
          goto LABEL_25;
LABEL_20:
        v17 = v14 + v19;
        goto LABEL_17;
      }
      if ( v19 + v14 - 1LL == v16 )
        goto LABEL_24;
    }
    if ( !v19 )
      break;
    v17 = v19 - 1;
LABEL_17:
    v19 = v17;
    v14 = PciFpbResourceDescriptorFindNextConsecutiveRange(v7, v17, &v19, v6);
    if ( !v14 )
    {
      v15 = v19;
      goto LABEL_22;
    }
  }
  v14 = 0;
LABEL_22:
  if ( (_DWORD)v8 )
    return 3221225473LL;
LABEL_23:
  if ( !v6 )
    goto LABEL_25;
LABEL_24:
  v15 += v14 - v8;
LABEL_25:
  if ( a5 )
    *a5 = v15;
  return PciFpbpChangeBusNumberRange(a1, v15, (unsigned int)(v15 + v8 - 1), 0LL);
}

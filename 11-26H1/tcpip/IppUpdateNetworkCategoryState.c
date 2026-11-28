/*
 * XREFs of IppUpdateNetworkCategoryState @ 0x140117FF8
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x14011826C (IppDeferNetworkStateUpdateProcessing.c)
 *     IppSetAoAcWolStateHelper @ 0x140118430 (IppSetAoAcWolStateHelper.c)
 *     McTemplateK0qqqqqqj_EtwWriteTransfer @ 0x14018A6D8 (McTemplateK0qqqqqqj_EtwWriteTransfer.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

void __fastcall IppUpdateNetworkCategoryState(__int64 a1, int a2, int a3, int a4, _QWORD *Buf1, char a6, _BYTE *a7)
{
  unsigned int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // r9
  char v16; // r15
  int v17; // esi
  char v18; // al
  bool v19; // zf
  char v20; // al
  bool v21; // zf
  char v22; // cl
  __int128 Buf2; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v24[2]; // [rsp+60h] [rbp-21h] BYREF
  int v25; // [rsp+70h] [rbp-11h]
  int v26; // [rsp+74h] [rbp-Dh]

  *a7 = 0;
  Buf2 = 0LL;
  if ( a2 == -1 && a3 == -1 && a4 == -1 && !a6 )
    return;
  v24[0] = 0LL;
  v11 = 0;
  v24[1] = 0LL;
  v25 = 0;
  v26 = 16;
  if ( a2 != -1 )
  {
    v11 = 1;
    v16 = NetioNcmFastCheckIsAoAcCapable(a1, 0LL);
    IppSetAoAcWolStateHelper(a1, a7);
    if ( a2 )
    {
      v17 = a2 - 1;
      if ( !v17 )
      {
        *(_DWORD *)(a1 + 56) = 2;
        if ( v16 )
          goto LABEL_6;
        v18 = *(_BYTE *)(a1 + 412);
        if ( (v18 & 4) == 0 )
        {
          v18 |= 4u;
          *a7 |= 1u;
          *(_BYTE *)(a1 + 412) = v18;
        }
        v19 = (v18 & 1) == 0;
        goto LABEL_29;
      }
      if ( v17 != 1 )
        goto LABEL_6;
      *(_DWORD *)(a1 + 56) = 3;
      if ( v16 )
        goto LABEL_6;
      v18 = *(_BYTE *)(a1 + 412);
      if ( (v18 & 4) == 0 )
      {
        v18 |= 4u;
        *a7 |= 1u;
        *(_BYTE *)(a1 + 412) = v18;
      }
      v22 = v18 & 1;
      if ( (v18 & 8) != 0 )
      {
        v19 = v22 == 0;
LABEL_29:
        if ( !v19 )
          goto LABEL_6;
        v20 = v18 | 1;
LABEL_31:
        *a7 |= 2u;
        *(_BYTE *)(a1 + 412) = v20;
        goto LABEL_6;
      }
      v21 = v22 == 0;
    }
    else
    {
      *(_DWORD *)(a1 + 56) = 1;
      if ( v16 )
        goto LABEL_6;
      v18 = *(_BYTE *)(a1 + 412);
      if ( (v18 & 4) != 0 )
      {
        v18 &= ~4u;
        *a7 |= 1u;
        *(_BYTE *)(a1 + 412) = v18;
      }
      v21 = (v18 & 1) == 0;
    }
    if ( v21 )
      goto LABEL_6;
    v20 = v18 & 0xFE;
    goto LABEL_31;
  }
LABEL_6:
  if ( a3 != -1 )
  {
    v26 = 168;
    ++v11;
    *(_DWORD *)(a1 + 936) = a3;
  }
  if ( a4 != -1 )
  {
    v26 = 188;
    ++v11;
    *(_DWORD *)(a1 + 940) = a4;
  }
  if ( a6 )
  {
    v12 = *(_QWORD *)(a1 + 920);
    v26 = 192;
    v13 = v12 - *Buf1;
    if ( !v13 )
      v13 = *(_QWORD *)(a1 + 928) - Buf1[1];
    if ( v13 )
    {
      if ( memcmp(Buf1, &Buf2, 0x10uLL) )
      {
        v14 = *(unsigned int *)(a1 + 56);
        Buf2 = *(_OWORD *)Buf1;
        IppDeferNetworkStateUpdateProcessing(&Buf2, v14, a1, 0LL);
      }
      *(_OWORD *)(a1 + 920) = *(_OWORD *)Buf1;
    }
    ++v11;
  }
  if ( (byte_14023682B & 8) != 0 )
    McTemplateK0qqqqqqj_EtwWriteTransfer(
      a1 + 920,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_QWORD *)a1,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_DWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 936),
      *(_DWORD *)(a1 + 940),
      a1 + 920);
  v15 = v24;
  if ( v11 > 1 )
    v15 = 0LL;
  IppNotifyInterfaceChange(a1, 0, 0, (__int64)v15, 8);
}

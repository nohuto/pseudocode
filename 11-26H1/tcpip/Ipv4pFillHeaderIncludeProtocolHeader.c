/*
 * XREFs of Ipv4pFillHeaderIncludeProtocolHeader @ 0x1400FCC90
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pGenerateMultipleFragmentIds @ 0x140112718 (Ipv4pGenerateMultipleFragmentIds.c)
 */

__int64 __fastcall Ipv4pFillHeaderIncludeProtocolHeader(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v6; // r11
  unsigned __int8 v8; // dl
  int v9; // r8d
  char v10; // dl
  __int64 result; // rax
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rcx
  __int64 v14; // rcx
  int v15; // r8d
  __int16 MultipleFragmentIds; // ax

  v6 = a2;
  if ( (*(_BYTE *)(a1 + 89) & 2) != 0 )
    *(_BYTE *)(a2 + 9) = a5;
  if ( *(_QWORD *)(a1 + 64) && (*(_BYTE *)(a1 + 185) & 0x40) != 0 && *(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) )
  {
    *(_WORD *)(a2 + 2) = 0;
    v14 = *(_QWORD *)(a1 + 8);
    v15 = *(_DWORD *)(v14 + 320) ^ (*(_DWORD *)(v14 + 320) ^ (*(_DWORD *)(a1 + 44) << 20)) & 0x3FF00000;
    *(_DWORD *)(v14 + 320) = v15;
    if ( !*(_WORD *)(a2 + 4) && (*(_BYTE *)(a1 + 186) & 0x40) == 0 )
    {
      MultipleFragmentIds = Ipv4pGenerateMultipleFragmentIds(
                              *(_QWORD *)(a1 + 208),
                              *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
                              ((v15 & 0xFFFFFu) + *(_DWORD *)(a3 + 24) - *(_DWORD *)(a1 + 44) - 9) / (v15 & 0xFFFFFu),
                              0LL);
      *(_WORD *)(v6 + 4) = MultipleFragmentIds;
    }
  }
  else
  {
    *(_WORD *)(a2 + 2) = __ROR2__(*(_WORD *)(a3 + 24), 8);
    if ( (!*(_QWORD *)(a1 + 64) || !*(_WORD *)(a2 + 4)) && (*(_BYTE *)(a1 + 186) & 0x40) == 0 )
    {
      v12 = *(_QWORD *)(a1 + 208);
      if ( v12 )
        v13 = (volatile signed __int32 *)(v12 + 128);
      else
        v13 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
      *(_WORD *)(a2 + 4) = __ROR2__(_InterlockedExchangeAdd(v13, 1u), 8);
    }
  }
  v8 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL);
  if ( (v8 & 0x60) == 0 )
  {
LABEL_19:
    v10 = 0;
    goto LABEL_11;
  }
  v9 = *(_DWORD *)(a3 + 92);
  if ( (v8 & 0x60) != 0x60 && (v9 & 3) == 0 )
  {
    if ( (v9 & 4) == 0 )
    {
      v10 = (v8 >> 5) & 3;
      goto LABEL_11;
    }
    goto LABEL_19;
  }
  v10 = v9 & 3;
LABEL_11:
  *(_BYTE *)(v6 + 1) = v10 | *(_BYTE *)(v6 + 1) & 0xFC;
  result = v6 + 12;
  *(_QWORD *)(a1 + 280) = v6;
  *(_QWORD *)(a1 + 248) = v6 + 16;
  *(_QWORD *)(a1 + 264) = v6 + 12;
  return result;
}

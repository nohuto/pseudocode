/*
 * XREFs of Ipv4pUpdateProtocolHeader @ 0x140100A60
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pGenerateMultipleFragmentIds @ 0x140112718 (Ipv4pGenerateMultipleFragmentIds.c)
 */

__int64 __fastcall Ipv4pUpdateProtocolHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r11
  unsigned __int8 v6; // dl
  int v7; // r8d
  char v8; // dl
  __int64 result; // rax
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rcx
  __int16 MultipleFragmentIds; // ax
  __int64 v13; // rcx
  int v14; // r8d

  v4 = a2;
  if ( *(_QWORD *)(a1 + 64) && (*(_BYTE *)(a1 + 185) & 0x40) != 0 && *(_DWORD *)(*(_QWORD *)(a1 + 8) + 320LL) )
  {
    *(_WORD *)(a2 + 2) = 0;
    v13 = *(_QWORD *)(a1 + 8);
    v14 = *(_DWORD *)(v13 + 320) ^ (*(_DWORD *)(v13 + 320) ^ (*(_DWORD *)(a1 + 44) << 20)) & 0x3FF00000;
    *(_DWORD *)(v13 + 320) = v14;
    if ( !*(_WORD *)(a2 + 4) && (*(_BYTE *)(a1 + 186) & 0x40) == 0 )
    {
      MultipleFragmentIds = Ipv4pGenerateMultipleFragmentIds(
                              *(_QWORD *)(a1 + 208),
                              *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
                              ((v14 & 0xFFFFFu) + *(_DWORD *)(a3 + 24) - *(_DWORD *)(a1 + 44) - 9) / (v14 & 0xFFFFFu),
                              0LL);
LABEL_14:
      *(_WORD *)(v4 + 4) = MultipleFragmentIds;
    }
  }
  else
  {
    *(_WORD *)(a2 + 2) = __ROR2__(*(_WORD *)(a3 + 24), 8);
    if ( (!*(_QWORD *)(a1 + 64) || !*(_WORD *)(a2 + 4)) && (*(_BYTE *)(a1 + 186) & 0x40) == 0 )
    {
      v10 = *(_QWORD *)(a1 + 208);
      if ( v10 )
        v11 = (volatile signed __int32 *)(v10 + 128);
      else
        v11 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 1000LL);
      MultipleFragmentIds = __ROR2__(_InterlockedExchangeAdd(v11, 1u), 8);
      goto LABEL_14;
    }
  }
  v6 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 395LL);
  if ( (v6 & 0x60) == 0 )
  {
LABEL_18:
    v8 = 0;
    goto LABEL_9;
  }
  v7 = *(_DWORD *)(a3 + 92);
  if ( (v6 & 0x60) != 0x60 && (v7 & 3) == 0 )
  {
    if ( (v7 & 4) == 0 )
    {
      v8 = (v6 >> 5) & 3;
      goto LABEL_9;
    }
    goto LABEL_18;
  }
  v8 = v7 & 3;
LABEL_9:
  result = *(unsigned __int8 *)(v4 + 1);
  LOBYTE(result) = v8 | result & 0xFC;
  *(_BYTE *)(v4 + 1) = result;
  return result;
}

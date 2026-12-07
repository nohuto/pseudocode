/*
 * XREFs of FlFlsProviderCloneNbl
 * Callers:
 *     <none>
 * Callees:
 *     FlpCloneNbl
 *     FlpFreeCloneNbls
 *     McTemplateK0qqqzqqqqqqq_EtwWriteTransfer
 */

__int64 __fastcall FlFlsProviderCloneNbl(
        __int64 a1,
        __int64 a2,
        _NET_BUFFER_LIST *a3,
        char a4,
        unsigned int a5,
        int a6,
        __int64 *a7)
{
  __int64 *v7; // r14
  int v11; // esi
  ULONG v12; // esi
  char v13; // r10
  _DWORD *v14; // r8
  unsigned int v16; // [rsp+20h] [rbp-78h]
  int v17; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+70h] [rbp-28h] BYREF
  ULONG Count; // [rsp+A0h] [rbp+8h] BYREF
  int v20; // [rsp+A8h] [rbp+10h] BYREF

  v7 = a7;
  v20 = 0;
  Count = 0;
  v17 = a6;
  v16 = a5;
  v18 = 0LL;
  *a7 = 0LL;
  v11 = FlpCloneNbl(a1, a2, a3, a4, v16, v17, &v20, &Count, (PNET_BUFFER_LIST *)&v18);
  if ( v11 < 0 )
  {
    v13 = v20;
  }
  else
  {
    if ( a1 )
    {
      v12 = Count;
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), Count) )
      {
        ++*(_DWORD *)(a2 + 412);
        *(_DWORD *)(a2 + 416) += v12 - 1;
        v11 = 0;
        *v7 = v18;
        return (unsigned int)v11;
      }
    }
    v11 = -2147483631;
    v13 = 10;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 272LL)
                                                    + (((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7) | 0x10)));
  if ( (unk_140236830 & 0x10) != 0 )
  {
    v14 = *(_DWORD **)(a2 + 8);
    McTemplateK0qqqzqqqqqqq_EtwWriteTransfer(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 92LL),
      (*(_BYTE *)(a2 + 16) & 4) != 0,
      (__int64)v14,
      2,
      *(_WORD *)(*(_QWORD *)(a1 + 56) + 92LL),
      (*(_BYTE *)(a2 + 16) & 4) != 0,
      (const wchar_t *)(a1 + 20),
      v14[26],
      v14[24],
      v14[25],
      a4,
      v13,
      v11,
      0);
  }
  FlpFreeCloneNbls(a1, v18, 0, 0);
  return (unsigned int)v11;
}

/*
 * XREFs of IppAllocateAndFillIcmpHeader
 * Callers:
 *     IppSendControl
 * Callees:
 *     <none>
 */

__int64 __fastcall IppAllocateAndFillIcmpHeader(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 **v6; // rdi
  __int16 v7; // si
  __int64 *v8; // rcx
  _BYTE *v9; // rax
  __int64 v10; // rdx

  v2 = *(_QWORD *)a2;
  result = NetioRetreatNetBufferList(*(_QWORD *)a2, 8LL, *(unsigned __int16 *)(a1 + 40));
  if ( (int)result >= 0 )
  {
    v6 = *(__int64 ***)(v2 + 8);
    v7 = 1;
    while ( v6 )
    {
      v8 = v6[1];
      if ( (*((_BYTE *)v8 + 10) & 5) != 0 )
      {
        v9 = (_BYTE *)v8[3];
      }
      else
      {
        v9 = MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v10 = *((unsigned int *)v6 + 4);
      v9[v10] = *(_BYTE *)(a2 + 208);
      v9[v10 + 1] = *(_BYTE *)(a2 + 209);
      *(_WORD *)&v9[v10 + 2] = 0;
      *(_DWORD *)&v9[v10 + 4] = *(_DWORD *)(a2 + 212);
      v6 = (__int64 **)*v6;
    }
    *(_WORD *)(a2 + 48) = 2;
    *(_DWORD *)(a2 + 52) = 0;
    if ( (int *)a1 != &Ipv4Global )
    {
      v7 = 58;
    }
    result = 0LL;
    *(_WORD *)(a2 + 56) = v7;
  }
  return result;
}
